param(
    [switch]$Install
)

$CompleterBlock = @'
Register-ArgumentCompleter -Native -CommandName make -ScriptBlock {
    param($wordToComplete, $commandAst, $cursorPosition)

    $makefile = Join-Path (Get-Location) 'Makefile'
    if (-not (Test-Path $makefile)) { return }

    Get-Content $makefile |
        Where-Object { $_ -match '^([a-zA-Z0-9_-]+):(?!=)(?:\s|$)(?:.*##\s*(.+))?' } |
        ForEach-Object {
            $name = $Matches[1]
            $desc = if ($Matches[2]) { $Matches[2].Trim() } else { $name }
            if ($name -like "$wordToComplete*") {
                [System.Management.Automation.CompletionResult]::new($name, $name, 'ParameterValue', $desc)
            }
        } |
        Sort-Object CompletionText -Unique
}
'@

if (-not $Install) {
    Invoke-Expression $CompleterBlock
    return
}

$startMarker = '# >>> C-DS-Algos make completion >>>'
$endMarker   = '# <<< C-DS-Algos make completion <<<'
$managedBlock = "$startMarker`r`n$CompleterBlock`r`n$endMarker"

$profileTargets = New-Object System.Collections.Generic.List[string]
if ($PROFILE) {
    $profileTargets.Add($PROFILE)
    if ($PROFILE -match '\\WindowsPowerShell\\') {
        $pwshProfile = $PROFILE -replace '\\WindowsPowerShell\\', '\PowerShell\'
        if ((Get-Command pwsh -ErrorAction SilentlyContinue) -or (Test-Path (Split-Path $pwshProfile -Parent))) {
            $profileTargets.Add($pwshProfile)
        }
    } elseif ($PROFILE -match '\\PowerShell\\') {
        $winPsProfile = $PROFILE -replace '\\PowerShell\\', '\WindowsPowerShell\'
        if (Test-Path (Split-Path $winPsProfile -Parent)) {
            $profileTargets.Add($winPsProfile)
        }
    }
}

$pattern = "(?s)$([regex]::Escape($startMarker)).*?$([regex]::Escape($endMarker))"

foreach ($targetProfile in ($profileTargets | Select-Object -Unique)) {
    $parentDir = Split-Path $targetProfile -Parent
    if (-not (Test-Path $parentDir)) {
        New-Item -ItemType Directory -Path $parentDir -Force | Out-Null
    }

    if (Test-Path $targetProfile) {
        $existing = [System.IO.File]::ReadAllText($targetProfile)
        if ($existing -match $pattern) {
            $updated = [regex]::Replace($existing, $pattern, { param($m) $managedBlock })
        } else {
            $sep = if ($existing.Length -gt 0 -and -not $existing.EndsWith("`n")) { "`r`n`r`n" } elseif ($existing.Length -gt 0) { "`r`n" } else { '' }
            $updated = $existing + $sep + $managedBlock + "`r`n"
        }
    } else {
        $updated = $managedBlock + "`r`n"
    }

    [System.IO.File]::WriteAllText($targetProfile, $updated, [System.Text.UTF8Encoding]::new($false))
    Write-Output "Installed PowerShell make completion in: $targetProfile"
}

if ($env:MSYSTEM -and (Get-Command bash -ErrorAction SilentlyContinue)) {
    $shScript = Join-Path $PSScriptRoot 'make_completion.sh'
    & bash $shScript --install
}

Write-Output "Restart your shell or run '. `$PROFILE' to activate tab completion."
