# Run original and reconstruction sequentially on the same private ports, capture startup logs.
param([string]$Seconds = '6')

function Clear-Logs([string]$dir) {
    Get-ChildItem -Path (Join-Path $dir 'log') -File -ErrorAction SilentlyContinue | ForEach-Object { Remove-Item -LiteralPath $_.FullName -Force }
}
function Run-One([string]$exe, [string]$dir) {
    Clear-Logs $dir
    $p = Start-Process -FilePath $exe -ArgumentList '--text', "--conf=$dir" -WorkingDirectory $dir -WindowStyle Hidden -PassThru
    Start-Sleep -Seconds ([int]$Seconds)
    $ports = Get-NetTCPConnection -State Listen -ErrorAction SilentlyContinue | Where-Object { $_.OwningProcess -eq $p.Id } | ForEach-Object { $_.LocalPort }
    if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force }
    "$exe pid=$($p.Id) listening=$($ports -join ',')"
}

$orig = 'C:\serverside_re\lobbygate\tests\orig_run'
$ours = 'C:\serverside_re\lobbygate\tests\ours_run'
Run-One "$orig\bin\LobbyGate.exe" $orig
Run-One "$ours\LobbyGate.exe" $ours
$o = Get-ChildItem (Join-Path $orig 'log') -File | Select-Object -First 1
$n = Get-ChildItem (Join-Path $ours 'log') -File | Select-Object -First 1
Copy-Item $o.FullName 'C:\serverside_re\lobbygate\analysis\orig_startup.log' -Force
Copy-Item $n.FullName 'C:\serverside_re\lobbygate\analysis\our_startup.log' -Force
"copied $($o.Name) and $($n.Name)"
