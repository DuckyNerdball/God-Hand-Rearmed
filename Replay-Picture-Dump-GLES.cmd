@echo off
rem The picture dump with run 1 on OpenGL ES (the swap's step 5; the tech deck's swap-plan.md "Step 5: GLES"): ANGLE when
rem libEGL.dll and libGLESv2.dll are next to GHR.exe, run 2 on Vulkan, as Replay-Picture-Dump.cmd does them (cases\picdump.txt,
rem cases\gpudump.txt). Double-click it after a build; Claude reads cases\picdump (run 1's in run1\).
cd /d "%~dp0"
if not exist libEGL.dll echo No libEGL.dll next to GHR.exe: OpenGL ES will be the graphics driver's own, not ANGLE.
set "PD_DRIVER1=gles"
set "PD_DRIVER2=vulkan"
call "%~dp0Replay-Picture-Dump.cmd"
