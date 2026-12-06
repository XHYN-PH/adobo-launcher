# Castle Crashers: host runtime + recompiled code from port/runtime and port/gen.
get_filename_component(PORT ${CMAKE_CURRENT_SOURCE_DIR}/../../../.. ABSOLUTE)
file(GLOB GEN_SRC ${PORT}/gen/*.c)
file(GLOB RT_SRC ${PORT}/runtime/*.c)
file(GLOB RT_CXX ${PORT}/runtime/*.cpp)

add_library(ccgen OBJECT ${GEN_SRC})
set_property(TARGET ccgen PROPERTY JOB_POOL_COMPILE gen)
target_include_directories(ccgen PRIVATE ${PORT}/runtime ${PORT}/gen)
target_compile_definitions(ccgen PRIVATE GAME_CASTLE)
target_compile_options(ccgen PRIVATE -std=gnu11 -O2 -g0 -fno-strict-aliasing -fwrapv -fsigned-char -w -fPIC)

add_library(main SHARED ${RT_SRC} ${RT_CXX} $<TARGET_OBJECTS:ccgen>)
target_include_directories(main PRIVATE ${PORT}/runtime ${PORT}/gen ../sdlinc
    ../dxvk/include/native/directx ../dxvk/include/native/windows ../dxvk/include/native)
target_compile_definitions(main PRIVATE DXVK_NATIVE GAME_CASTLE)
target_compile_options(main PRIVATE -O2 -fno-strict-aliasing -fwrapv -fsigned-char -Wno-everything
    $<$<COMPILE_LANGUAGE:C>:-std=gnu11>)
target_link_libraries(main PRIVATE SDL2 dxvk_d3d9 m $<$<BOOL:${ANDROID}>:log> $<$<BOOL:${ANDROID}>:android>)
