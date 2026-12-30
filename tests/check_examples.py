"""Compile and run the additional exercises independently with assertions enabled."""
import os
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
PREFIXES = ("12_", "13_", "14_", "15_", "16_", "17_")
sources = sorted(
    source
    for folder in ROOT.iterdir()
    if folder.is_dir() and folder.name.startswith(PREFIXES)
    for source in folder.glob("*.cpp")
)
if not sources:
    raise SystemExit("No additional C++ exercises found")

compiler = os.environ.get("CXX", "g++")
with tempfile.TemporaryDirectory() as temp:
    work = Path(temp)
    fixture = work / "input.txt"
    fixture.write_text("First line\nSecond line\n", encoding="utf-8")
    for index, source in enumerate(sources):
        executable = work / f"demo_{index}.exe"
        subprocess.run(
            [compiler, "-std=c++17", "-Wall", "-Wextra", "-Wpedantic",
             "-Werror", str(source), "-o", str(executable)],
            check=True, timeout=60
        )
        command = [str(executable)]
        if source.stem == "05_File_Read_Write":
            command.append(str(work / "new-output.txt"))
        elif source.stem == "06_File_Error_Handling":
            command.append(str(fixture))
        result = subprocess.run(command, check=True, capture_output=True, text=True, timeout=10)
        if source.stem == "05_File_Read_Write":
            assert result.stdout.strip() == "101 Asha"
            assert (work / "new-output.txt").read_text().strip() == "101 Asha"
            repeat = subprocess.run(command, capture_output=True, text=True, timeout=10)
            assert repeat.returncode == 1
        elif source.stem == "06_File_Error_Handling":
            assert result.stdout.strip() == "Lines: 2"
            missing = subprocess.run([str(executable), str(work / "missing.txt")], capture_output=True, text=True, timeout=10)
            assert missing.returncode == 1
        print(f"PASS {source.relative_to(ROOT)}")
print(f"Compiled and ran {len(sources)} exercises successfully.")
