# ANGLE (OpenGL ES on Direct3D 11) for the new renderer's OpenGL ES fallback on Windows (the tech deck's swap-plan.md "Step 5:
# the GLES map"; src/kamite/render/gpu/gpu_gles.h): vcpkg's angle port at a pinned vcpkg commit, its C runtime and zlib linked
# in (tools/win/vcpkg-triplets), so the DLLs need nothing GHR.exe doesn't. Puts libEGL.dll, libGLESv2.dll and LICENSE-ANGLE.txt
# in .\angle; configure with -DKAMITE_ANGLE_DIR=<that folder> and the build copies them next to GHR.exe (the zip ships them).
# About 18 minutes on a CI runner: CI keeps the folder in its cache under this file's and the triplet's hash (ci.yml).
# After GT3 Revisited's packaging/angle.ps1 + vcpkg-triplets (github.com/matt-pulsipher/GT3-revisited 532985e, MIT,
# (c) 2026 Matthew Pulsipher and the GT3 Revisited contributors; docs/licenses/gt3-revisited-MIT.txt).
#   pwsh tools/win/angle.ps1
$ErrorActionPreference = "Stop"
$vc = Join-Path ($env:RUNNER_TEMP ?? $env:TEMP) vcpkg
if (-not (Test-Path "$vc\.git")) { git clone --quiet https://github.com/microsoft/vcpkg $vc }
git -C $vc checkout --quiet 9a5dfef5d1a0438a7d24856a85bd60f309d355e9
if ($LASTEXITCODE) { exit 1 }
& "$vc\bootstrap-vcpkg.bat" -disableMetrics
& "$vc\vcpkg.exe" install angle:x64-windows-angle --overlay-triplets=tools/win/vcpkg-triplets --disable-metrics
if ($LASTEXITCODE) { exit 1 }
$inst = "$vc\installed\x64-windows-angle"
New-Item -Force -ItemType Directory angle | Out-Null
Copy-Item -Force "$inst\bin\libEGL.dll", "$inst\bin\libGLESv2.dll" angle
Copy-Item -Force "$inst\share\angle\copyright" angle\LICENSE-ANGLE.txt
