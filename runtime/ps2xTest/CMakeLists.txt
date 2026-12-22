cmake_minimum_required(VERSION 3.21)

project(ps2xTest LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Only the offline tools the port uses (upstream's unit tests and studio function table are left out, see
# runtime/README.md): vu1_recomp (VU1 microcode AOT into generated/vu1) and vu0_audit.

set(PS2X_VU0_AUDIT_CORPUS "" CACHE FILEPATH "Generated VU0 macro corpus for the vu0_audit tool")
if(PS2X_VU0_AUDIT_CORPUS)
    add_executable(vu0_audit tools/vu0_audit.cpp)
    target_link_libraries(vu0_audit PRIVATE ps2_runtime)
    target_compile_definitions(vu0_audit PRIVATE "VU0_CORPUS=\"${PS2X_VU0_AUDIT_CORPUS}\"")
endif()

add_executable(vu1_recomp tools/vu1_recomp.cpp)
target_link_libraries(vu1_recomp PRIVATE ps2_runtime)
target_include_directories(vu1_recomp PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../ps2xRuntime/src/lib/vu)
