# Differential client-port frame test: original vs reconstruction on the same private ports.
function Clear-Logs([string]$dir) {
    Get-ChildItem -Path (Join-Path $dir 'log') -File -ErrorAction SilentlyContinue | ForEach-Object { Remove-Item -LiteralPath $_.FullName -Force }
}
function Run-Case([string]$exe, [string]$dir, [string]$outlog) {
    Clear-Logs $dir
    $p = Start-Process -FilePath $exe -ArgumentList '--text', "--conf=$dir" -WorkingDirectory $dir -WindowStyle Hidden -PassThru
    Start-Sleep -Seconds 3
    $env:PYTHONIOENCODING = 'utf-8'
    python C:\serverside_re\lobbygate\tests\probe_handshake.py 13900 | Out-File -Encoding utf8 "$dir\client_probe.txt"
    Start-Sleep -Seconds 1
    if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force }
    $f = Get-ChildItem (Join-Path $dir 'log') -File | Select-Object -First 1
    Copy-Item $f.FullName $outlog -Force
}
$orig = 'C:\serverside_re\lobbygate\tests\orig_run'
$ours = 'C:\serverside_re\lobbygate\tests\ours_run'
Run-Case "$orig\bin\LobbyGate.exe" $orig 'C:\serverside_re\lobbygate\analysis\client_orig.log'
Run-Case "$ours\LobbyGate.exe" $ours 'C:\serverside_re\lobbygate\analysis\client_ours.log'
python C:\serverside_re\lobbygate\tests\normalize_logs.py C:\serverside_re\lobbygate\analysis\client_orig.log C:\serverside_re\lobbygate\analysis\client_ours.log | Out-File -Encoding utf8 C:\serverside_re\lobbygate\analysis\client_norm.txt
