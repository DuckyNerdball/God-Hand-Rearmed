@echo off
rem Rung 5's picture dump (dev builds; claude/rung5-map.md "The picture dump"): replays each case named in
rem cases\picdump.txt twice at 30 and 60 FPS, in cases\picdump\ (a copy of the case: the case's own replay files in
rem cases\ stay as they are), and saves the frames listed there as <case>.<rate>.pic.<frame>.png: run 1's in
rem cases\picdump\run1\, run 2's in cases\picdump\. Double-click it after a build; Claude writes cases\picdump.txt
rem (lines "<case file>.<rate>: 566,600-610") and reads the results.
rem cases\gpudump.txt (one line of frames, "0,25-28,100"; the SDL_GPU swap's step 3, the tech deck's claude/swap-plan.md):
rem the new renderer draws beside the GS in both runs, run 1 on Direct3D 12, run 2 on Vulkan, and saves those frames of its
rem own as <case>.<rate>.gpupic.<frame>.pam, beside the GS's pictures (run 1's in run1\ too).
rem Step 4 E's probe (strip-list.md): cases\gpudxbc.txt present: a third run on Direct3D 12 with the DXBC compiled without IEEE
rem strictness (KAMITE_GPU_DXBC=relaxed), its files in run3\. cases\gpupixel.txt (lines "30=<frame>,<x>,<y>", "60=..."): every
rem run traces that pixel of the new renderer's picture (KAMITE_GPU_PIXEL; its gpu_draw_* inputs moved beside the pictures).
rem Each run's log: cases\picdump\run<n>.log.
setlocal enabledelayedexpansion
cd /d "%~dp0"
if not exist cases\picdump.txt (
    echo No cases\picdump.txt: nothing to dump.
    goto :end
)
if not exist cases\picdump mkdir cases\picdump
if not exist cases\picdump\run1 mkdir cases\picdump\run1
if not exist cases\picdump\run3 mkdir cases\picdump\run3
del /q cases\picdump\*.* cases\picdump\run1\*.* cases\picdump\run3\*.* 2>nul
set "DUMPRUNS=1 2"
rem run 3 before run 2: run 2 (Vulkan) leaves its files where the next run writes, so it goes last (Dec 14: run 3 overwrote them)
if exist cases\gpudxbc.txt set "DUMPRUNS=1 3 2"
set "PIX30="
set "PIX60="
if exist cases\gpupixel.txt for /f "usebackq eol=# tokens=1,2 delims==" %%a in ("cases\gpupixel.txt") do set "PIX%%a=%%b"
set "KAMITE_PIC_DUMP=cases\picdump.txt"
set "KAMITE_GPU_DUMP="
if exist cases\gpudump.txt for /f "usebackq delims=" %%g in ("cases\gpudump.txt") do set "KAMITE_GPU_DUMP=%%g"
if defined KAMITE_GPU_DUMP set "KAMITE_GPU_CHECK=1"
for /f "usebackq eol=# tokens=1 delims=:" %%l in ("cases\picdump.txt") do (
    rem the line's case file without its rate: "electricity_check.case.30" -> "electricity_check.case"
    set "CASE=%%~nl"
    if not exist "cases\picdump\!CASE!" if exist "cases\!CASE!" (
        copy /y "cases\!CASE!" "cases\picdump\!CASE!" >nul
        for %%n in (%DUMPRUNS%) do (
            if defined KAMITE_GPU_DUMP if %%n==2 (set "KAMITE_GPU_DRIVER=vulkan") else (set "KAMITE_GPU_DRIVER=direct3d12")
            if %%n==3 (set "KAMITE_GPU_DXBC=relaxed") else (set "KAMITE_GPU_DXBC=")
            set "KAMITE_LOG_FILE=%~dp0cases\picdump\run%%n.log"
            for %%r in (0 1) do (
                if %%r==0 (set "RATE=30") else (set "RATE=60")
                set "KAMITE_GPU_PIXEL="
                if !RATE!==30 if defined PIX30 set "KAMITE_GPU_PIXEL=!PIX30!"
                if !RATE!==60 if defined PIX60 set "KAMITE_GPU_PIXEL=!PIX60!"
                echo Replaying !CASE! at !RATE! FPS ^(run %%n: !KAMITE_GPU_DRIVER! !KAMITE_GPU_DXBC!^)...
                GHR.exe --headless --replay-case "cases\picdump\!CASE!" --fps60 %%r
                if not "!errorlevel!"=="0" echo   the replay stopped early ^(exit code !errorlevel!^)
            )
            set "RUNDIR=cases\picdump"
            if %%n==1 set "RUNDIR=cases\picdump\run1"
            if %%n==3 set "RUNDIR=cases\picdump\run3"
            if not %%n==2 (
                move /y "cases\picdump\!CASE!.*.png" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.pic.bin" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.pam" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.gpupic.bin" "!RUNDIR!\" >nul 2>nul
            )
            move /y gpu_draw_* "!RUNDIR!\" >nul 2>nul
        )
        set "KAMITE_GPU_DXBC="
        set "KAMITE_LOG_FILE="
    )
)
echo Done. Tell Claude: the pictures are in cases\picdump.
:end
pause
