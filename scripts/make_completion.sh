#!/usr/bin/env bash

_make_repo_completion_snippet() {
    cat <<'EOF'
_c_ds_algos_make_complete() {
    local cur="${COMP_WORDS[COMP_CWORD]}"
    [ -f Makefile ] || return 0
    local targets
    targets=$(grep -E '^[a-zA-Z0-9_-]+:([^=]|$)' Makefile | cut -d: -f1 | sort -u)
    COMPREPLY=( $(compgen -W "$targets" -- "$cur") )
}
if [ -n "${ZSH_VERSION:-}" ]; then
    autoload -Uz bashcompinit && bashcompinit
fi
complete -F _c_ds_algos_make_complete make
EOF
}

if [ "${1:-}" = "--install" ]; then
    START_MARKER="# >>> C-DS-Algos make completion >>>"
    END_MARKER="# <<< C-DS-Algos make completion <<<"

    RC_FILES=()
    case "${SHELL:-}" in
        *zsh*) [ -n "$HOME" ] && RC_FILES+=("$HOME/.zshrc") ;;
        *)     [ -n "$HOME" ] && RC_FILES+=("$HOME/.bashrc") ;;
    esac

    if [ -f "$HOME/.zshrc" ] && [ "${RC_FILES[0]}" != "$HOME/.zshrc" ]; then
        RC_FILES+=("$HOME/.zshrc")
    fi

    BLOCK_FILE=$(mktemp)
    {
        printf '%s\n' "$START_MARKER"
        _make_repo_completion_snippet
        printf '%s\n' "$END_MARKER"
    } > "$BLOCK_FILE"

    for RC in "${RC_FILES[@]}"; do
        touch "$RC"
        if grep -qF "$START_MARKER" "$RC"; then
            TMP_RC=$(mktemp)
            awk -v start="$START_MARKER" -v end="$END_MARKER" -v bfile="$BLOCK_FILE" '
                $0 == start {
                    while ((getline line < bfile) > 0) print line
                    close(bfile)
                    skip = 1
                    next
                }
                $0 == end { skip = 0; next }
                !skip { print }
            ' "$RC" > "$TMP_RC" && mv "$TMP_RC" "$RC"
        else
            printf '\n' >> "$RC"
            cat "$BLOCK_FILE" >> "$RC"
        fi
        echo "Installed shell make completion in: $RC"
    done

    rm -f "$BLOCK_FILE"
    echo "Restart your shell or run 'source ${RC_FILES[0]}' to activate tab completion."
else
    eval "$(_make_repo_completion_snippet)"
fi
