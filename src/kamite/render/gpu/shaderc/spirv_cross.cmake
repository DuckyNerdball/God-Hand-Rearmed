# SPIRV-Cross for gpu_shaderc (the swap's step 3 part 3, D3D12: the shaders' SPIR-V -> HLSL shader model 5.1, then DXBC by
# D3DCompile on Windows). Tag vulkan-sdk-1.4.363.0; only its core, GLSL and HLSL libraries, static, nothing installed.
# Pinned here and in nix/deps.nix (KAMITE_SPIRV_CROSS) together. Licence: Apache-2.0.
include(FetchContent)
FetchContent_Declare(kamite_spirv_cross
    URL "https://github.com/KhronosGroup/SPIRV-Cross/archive/f11ba9f0b21ba8fc15153d50a2a1ae31ab1cf8f7.zip"
    URL_HASH SHA256=a60bc3c8166d5c48f667af9a9f35ba9a332f2a33a115ed82ceee6a7398de45cf
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE)
foreach(option SPIRV_CROSS_STATIC SPIRV_CROSS_ENABLE_GLSL SPIRV_CROSS_ENABLE_HLSL SPIRV_CROSS_SKIP_INSTALL)
    set(${option} ON CACHE BOOL "" FORCE)
endforeach()
foreach(option SPIRV_CROSS_SHARED SPIRV_CROSS_CLI SPIRV_CROSS_ENABLE_TESTS SPIRV_CROSS_ENABLE_MSL SPIRV_CROSS_ENABLE_CPP
        SPIRV_CROSS_ENABLE_REFLECT SPIRV_CROSS_ENABLE_C_API SPIRV_CROSS_ENABLE_UTIL SPIRV_CROSS_EXCEPTIONS_TO_ASSERTIONS
        SPIRV_CROSS_WERROR)
    set(${option} OFF CACHE BOOL "" FORCE)
endforeach()
FetchContent_MakeAvailable(kamite_spirv_cross)

# gpu_shaderc's libraries: SPIRV-Cross's HLSL compiler, and on Windows D3DCompile (the Windows SDK's d3dcompiler, as pcsx2gs's DX11 links it)
function(kamite_gpu_shaderc_link target)
    target_link_libraries(${target} PRIVATE shaderc spirv-cross-hlsl)
    if(WIN32)
        target_link_libraries(${target} PRIVATE d3dcompiler)
    endif()
endfunction()
