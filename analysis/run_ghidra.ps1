# Ghidra headless for LobbyGate.exe (recovered from a read-only memory dump of a private copy).
$an = "C:\serverside_re\lobbygate\analysis"
$env:JAVA_HOME = "C:\serverside_re\_tools\jdk25\jdk-25.0.5.1+2"
$gh = "C:\serverside_re\_tools\ghidra\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat"
$File = "$an\mem\LobbyGate.exe.mem.exe"
$progName = [IO.Path]::GetFileName($File)
$proj = "$an\ghidra_proj"
$tsv = "$an\functions.tsv"
$out = "$an\decomp"
$common = @("$proj", "proj", "-scriptPath", "$an\ghidra", "-max-cpu", "8")
& $gh @common -import $File -overwrite -postScript ApplyNames.java $tsv -postScript ExportDecomp.java $out $tsv 2>&1 | ForEach-Object { "$_" }