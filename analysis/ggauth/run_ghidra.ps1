$an = "C:\serverside_re\lobbygate\analysis"
$env:JAVA_HOME = "C:\serverside_re\_tools\jdk25\jdk-25.0.5.1+2"
$gh = "C:\serverside_re\_tools\ghidra\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat"
$File = "$an\ggauth\ggauth64_53.dll"
$proj = "$an\ggauth_proj"
$out = "$an\ggauth\decomp"
New-Item -ItemType Directory -Force -Path $proj,$out | Out-Null
& $gh "$proj" "gg" -scriptPath "$an\ghidra" -max-cpu 4 -import $File -overwrite -postScript ExportDecomp.java $out "$an\ggauth\functions.tsv" 2>&1 | ForEach-Object { "$_" }