@echo off
rem Rung 5's picture dump (dev builds; claude/rung5-map.md "The picture dump"): replays each case named in
rem cases\picdump.txt twice at 30 and 60 FPS, in cases\picdump\ (a copy of the case: the case's own replay files in
rem cases\ stay as they are), and saves the frames listed there as <case>.<rate>.pic.<frame>.png: run 1's in
rem cases\picdump\run1\, run 2's in cases\picdump\. Double-click it after a build; Claude writes cases\picdump.txt
rem (lines "<case file>.<rate>: 566,600-610") and reads the results.
rem cases\gpudump.txt (one line of frames, "0,25-28,100"; the SDL_GPU swap's step 3, the tech deck's claude/swap-plan.md):
rem the new renderer draws beside the GS in both runs, run 1 on Direct3D 12, run 2 on Vulkan, and saves those frames of its
rem own as <case>.<rate>.gpupic.<frame>.pam, beside the GS's pictures (run 1's in run1\ too).
rem Step 5: also the post pictures (after Shade Boost / FXAA) as <case>.<rate>.gpupostpic.<frame>.pam, and the second
rem digests (<case>.<rate>.gpupostpic.bin) beside them: D3D12's post difference against Vulkan's.
rem Step 4 E: cases\gpupixel.txt (lines "30=<frame>,<x>,<y>", "60=..."): every run traces that pixel of the new renderer's picture (KAMITE_GPU_PIXEL; its gpu_draw_* inputs moved beside the pictures).
rem Each run's log: cases\picdump\run<n>.log.
setlocal enabledelayedexpansion
cd /d "%~dp0"
if not exist cases\picdump.txt (
    echo No cases\picdump.txt: nothing to dump.
    goto :end
)
if not exist cases\picdump mkdir cases\picdump
if not exist cases\picdump\run1 mkdir cases\picdump\run1
del /q cases\picdump\*.* cases\picdump\run1\*.* 2>nul
set "PIX30="
set "PIX60="
if exist cases\gpupixel.txt for /f "usebackq eol=# tokens=1,2 delims==" %%a in ("cases\gpupixel.txt") do set "PIX%%a=%%b"
rem Run 1's and run 2's drivers (Direct3D 12, Vulkan), unless a wrapper sets PD_DRIVER1 / PD_DRIVER2 (step 5:
rem Replay-Picture-Dump-GLES.cmd runs 1 on OpenGL ES, ANGLE when its DLLs are next to GHR.exe).
if not defined PD_DRIVER1 set "PD_DRIVER1=direct3d12"
if not defined PD_DRIVER2 set "PD_DRIVER2=vulkan"
set "KAMITE_PIC_DUMP=cases\picdump.txt"
set "KAMITE_GPU_DUMP="
if exist cases\gpudump.txt for /f "usebackq delims=" %%g in ("cases\gpudump.txt") do set "KAMITE_GPU_DUMP=%%g"
if defined KAMITE_GPU_DUMP set "KAMITE_GPU_CHECK=1"
for /f "usebackq eol=# tokens=1 delims=:" %%l in ("cases\picdump.txt") do (
    rem the line's case file without its rate: "electricity_check.case.30" -> "electricity_check.case"
    set "CASE=%%~nl"
    if not exist "cases\picdump\!CASE!" if exist "cases\!CASE!" (
        copy /y "cases\!CASE!" "cases\picdump\!CASE!" >nul
        for %%n in (1 2) do (
            if defined KAMITE_GPU_DUMP if %%n==2 (set "KAMITE_GPU_DRIVER=!PD_DRIVER2!") else (set "KAMITE_GPU_DRIVER=!PD_DRIVER1!")
            set "KAMITE_LOG_FILE=%~dp0cases\picdump\run%%n.log"
            for %%r in (0 1) do (
                if %%r==0 (set "RATE=30") else (set "RATE=60")
                set "KAMITE_GPU_PIXEL="
                if !RATE!==30 if defined PIX30 set "KAMITE_GPU_PIXEL=!PIX30!"
                if !RATE!==60 if defined PIX60 set "KAMITE_GPU_PIXEL=!PIX60!"
                echo Replaying !CASE! at !RATE! FPS ^(run %%n: !KAMITE_GPU_DRIVER!^)...
                GHR.exe --headless --replay-case "cases\picdump\!CASE!" --fps60 %%r
                if not "!errorlevel!"=="0" echo   the replay stopped early ^(exit code !errorlevel!^)
            )
            set "RUNDIR=cases\picdump"
            if %%n==1 set "RUNDIR=cases\picdump\run1"
            if %%n==1 (
                move /y "cases\picdump\!CASE!.*.png" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.pic.bin" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.pam" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.gpupic.bin" "!RUNDIR!\" >nul 2>nul
                move /y "cases\picdump\!CASE!.*.gpupostpic.bin" "!RUNDIR!\" >nul 2>nul
            )
            move /y gpu_draw_* "!RUNDIR!\" >nul 2>nul
        )
        set "KAMITE_LOG_FILE="
    )
)
echo Done. Tell Claude: the pictures are in cases\picdump.
:end
pause
