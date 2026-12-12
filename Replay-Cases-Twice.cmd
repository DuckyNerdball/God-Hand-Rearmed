@echo off
rem Replays every test case twice with this build, even the ones Replay-Cases.cmd already replayed with it, to check
rem that a replay repeats exactly (claude/test-mode.md). Double-click it. In cases\fingerprints.txt each case then has a
rem "run 1" and a "run 2" line that should match, and a snapshot line: "N words that change on their own" is how many
rem RAM words differed between the two runs (a few is normal), "DIFFERS from the previous build" compares with the
rem replay before this one. The new renderer draws beside the GS in both runs (GPUCHECK: run 1 on Direct3D 12, run 2 on
rem Vulkan; cases\verdict.txt's "gpu" lines; the tech deck's claude/swap-plan.md, step 3 part 3).
setlocal
cd /d "%~dp0"
del /q cases\*.case.build 2>nul
set RUNS=2
set GPUCHECK=1
call "%~dp0Replay-Cases.cmd" twice
pause
