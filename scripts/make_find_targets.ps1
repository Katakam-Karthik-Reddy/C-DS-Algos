Get-Content Makefile |
    Where-Object { $_ -match '^[a-zA-Z0-9_-]+:.*## ' } |
    ForEach-Object {
        $parts = $_ -split '## ', 2
        $name  = ($parts[0] -split ':')[0].Trim()
        $desc  = $parts[1].Trim()
        '{0,-35} {1}' -f $name, $desc
    } |
    Sort-Object