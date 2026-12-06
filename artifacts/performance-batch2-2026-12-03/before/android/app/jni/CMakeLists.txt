cmake_minimum_required(VERSION 3.22)
project(l4d2_recomp C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_C_STANDARD 11)

# Cap parallel compile jobs for generated C shards to prevent RAM exhaustion
set(L4D2_GEN_JOBS 4 CACHE STRING "Parallel compiles of lifted code")
set_property(GLOBAL APPEND PROPERTY JOB_POOLS gen=${L4D2_GEN_JOBS})

# Project root paths
get_filename_component(PORT_ROOT ${CMAKE_CURRENT_SOURCE_DIR}/../../.. ABSOLUTE)

# Discover all generated C shards, runtime sources, and shims
file(GLOB GEN_SOURCES CONFIGURE_DEPENDS ${PORT_ROOT}/gen/*.c)
file(GLOB GEN_CXX CONFIGURE_DEPENDS ${PORT_ROOT}/gen/*.cpp)
file(GLOB RUNTIME_C CONFIGURE_DEPENDS ${PORT_ROOT}/runtime/*.c ${PORT_ROOT}/runtime/shims/*.c)
file(GLOB RUNTIME_CXX CONFIGURE_DEPENDS ${PORT_ROOT}/runtime/*.cpp ${PORT_ROOT}/runtime/shims/*.cpp)

# Include directories
set(INC_DIRS
    ${PORT_ROOT}/runtime
    ${PORT_ROOT}/gen
    ${CMAKE_CURRENT_SOURCE_DIR}/sdlinc
    ${CMAKE_CURRENT_SOURCE_DIR}/sdlinc/SDL2
    ${CMAKE_CURRENT_SOURCE_DIR}/dxvk_include/native/directx
    ${CMAKE_CURRENT_SOURCE_DIR}/dxvk_include/native/windows
    ${CMAKE_CURRENT_SOURCE_DIR}/dxvk_include/native
    ${CMAKE_CURRENT_SOURCE_DIR}/dxvk_include
)

# 1. Compile lifted C shards as an object library
add_library(l4d2_shards OBJECT ${GEN_SOURCES})
set_property(TARGET l4d2_shards PROPERTY JOB_POOL_COMPILE gen)
target_include_directories(l4d2_shards PRIVATE ${INC_DIRS})
target_compile_definitions(l4d2_shards PRIVATE ANDROID L4D2_RECOMP __ANDROID__)
target_compile_options(l4d2_shards PRIVATE -O3 -fno-strict-aliasing -fwrapv -fsigned-char -fvisibility=hidden -fno-plt -w -fPIC)

# 2. Main shared library
add_library(main SHARED ${RUNTIME_C} ${RUNTIME_CXX} ${GEN_CXX}
    ${PORT_ROOT}/runtime/renderers/dxvk/adapter.cpp
    $<TARGET_OBJECTS:l4d2_shards>)
# Like PGO, keep this out of AGP arguments so toggling the development module
# reuses unchanged generated game objects instead of creating another cache.
set(NATIVE_RENDERER_CONFIG ${CMAKE_CURRENT_SOURCE_DIR}/native-renderer.cmake)
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${NATIVE_RENDERER_CONFIG})
if(EXISTS ${NATIVE_RENDERER_CONFIG})
    include(${NATIVE_RENDERER_CONFIG})
endif()
option(L4D2_NATIVE_VULKAN_PROBE "Build the development-only native presentation probe" OFF)
if(L4D2_NATIVE_VULKAN_PROBE)
    target_sources(main PRIVATE
        ${PORT_ROOT}/runtime/renderers/native_vulkan/context.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/presentation.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/probe.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/fixture.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/fixture_present.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/texture_resources.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/texture_upload.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/ui_state.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/texture_bindings.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/ui_renderer.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/device_state.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/object_resources.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/buffer_upload.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/render_targets.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/device.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/shader_compiler.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/media_renderer.cpp
        ${PORT_ROOT}/runtime/renderers/native_vulkan/media_playback.cpp)
    target_compile_definitions(main PRIVATE L4D2_NATIVE_VULKAN_PROBE=1)
    set(NATIVE_COMPILER_ROOT ${PORT_ROOT}/reference/vkd3d-compiler/android-arm64)
    if(NOT EXISTS ${NATIVE_COMPILER_ROOT}/lib/libvkd3d-shader.so)
        message(FATAL_ERROR "Run python3 tools/build_native_shader_compiler.py --output reference/vkd3d-compiler/android-arm64")
    endif()
    add_library(native_vkd3d_shader SHARED IMPORTED)
    set_target_properties(native_vkd3d_shader PROPERTIES IMPORTED_LOCATION ${NATIVE_COMPILER_ROOT}/lib/libvkd3d-shader.so)
    target_include_directories(main PRIVATE ${NATIVE_COMPILER_ROOT}/include)
    target_link_libraries(main PRIVATE native_vkd3d_shader)
endif()
set_property(TARGET main PROPERTY JOB_POOL_COMPILE gen)
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${PORT_ROOT}/runtime/mobile.cfg)
file(READ ${PORT_ROOT}/runtime/mobile.cfg L4D2_MOBILE_CONFIG)
configure_file(${PORT_ROOT}/runtime/mobile_config.h.in ${CMAKE_CURRENT_BINARY_DIR}/mobile_config_data.h @ONLY)
target_include_directories(main PRIVATE ${CMAKE_CURRENT_BINARY_DIR})
target_include_directories(main PRIVATE ${INC_DIRS})
target_include_directories(main BEFORE PRIVATE
    ${PORT_ROOT}/reference/dxvk-gplall/include/vulkan/include
    ${PORT_ROOT}/reference/renderer/android-arm64/include
    ${PORT_ROOT}/reference/dxvk-gplall/include/native/directx
    ${PORT_ROOT}/reference/dxvk-gplall/include/native/windows
    ${PORT_ROOT}/reference/dxvk-gplall/include/native
    ${PORT_ROOT}/reference/dxvk-gplall/include)
target_compile_definitions(main PRIVATE ANDROID L4D2_RECOMP __ANDROID__)
target_compile_options(main PRIVATE -O3 -fno-strict-aliasing -fwrapv -fsigned-char -fvisibility=hidden -fno-plt -Wno-everything)

# Native Bink video/audio decoder; build once with tools/build_media.py.
set(MEDIA_ROOT ${PORT_ROOT}/reference/ffmpeg/android-arm64)
if(NOT EXISTS ${MEDIA_ROOT}/lib/libavcodec.a)
    message(FATAL_ERROR "Run python3 tools/build_media.py before building the APK")
endif()
target_include_directories(main PRIVATE ${MEDIA_ROOT}/include)
foreach(component avformat avcodec swresample avutil)
    add_library(media_${component} STATIC IMPORTED)
    set_target_properties(media_${component} PROPERTIES IMPORTED_LOCATION ${MEDIA_ROOT}/lib/lib${component}.a)
endforeach()
target_link_libraries(main PRIVATE media_avformat media_avcodec media_swresample media_avutil)
target_link_options(main PRIVATE "-Wl,--exclude-libs,ALL")

# The custom HAL is loaded through Android's Vulkan loader in an AdrenoTools
# namespace. SDL3 and DXVK share the same proxy entry point and instance ABI.
add_subdirectory(${PORT_ROOT}/reference/libadrenotools ${CMAKE_CURRENT_BINARY_DIR}/adrenotools)
add_library(l4d2_vulkan SHARED ${CMAKE_CURRENT_SOURCE_DIR}/vulkan_proxy.c)
target_include_directories(l4d2_vulkan PRIVATE
    ${PORT_ROOT}/reference/dxvk-gplall/include/vulkan/include)
target_link_libraries(l4d2_vulkan PRIVATE log)
add_library(l4d2_vkcheck SHARED ${CMAKE_CURRENT_SOURCE_DIR}/vulkan_check.c)
target_include_directories(l4d2_vkcheck PRIVATE
    ${PORT_ROOT}/reference/dxvk-gplall/include/vulkan/include
    ${PORT_ROOT}/reference/libadrenotools/include)
target_link_libraries(l4d2_vkcheck PRIVATE adrenotools log)
add_library(l4d2_touchpreview SHARED ${CMAKE_CURRENT_SOURCE_DIR}/touch_preview_jni.cpp)
target_include_directories(l4d2_touchpreview PRIVATE ${INC_DIRS} ${PORT_ROOT}/runtime/shims)
target_compile_definitions(l4d2_touchpreview PRIVATE ANDROID __ANDROID__)
target_link_libraries(l4d2_touchpreview PRIVATE log)
foreach(target l4d2_vulkan l4d2_vkcheck l4d2_touchpreview main_hook hook_impl file_redirect_hook gsl_alloc_hook)
    target_link_options(${target} PRIVATE "-Wl,-z,max-page-size=16384" "-Wl,-z,common-page-size=16384")
endforeach()
target_link_libraries(main PRIVATE adrenotools)
add_dependencies(main l4d2_vulkan main_hook hook_impl file_redirect_hook gsl_alloc_hook)

# SDL3 and native D3D9 are source-built by tools/build_renderer.py.
# Vulkan uses DD-Turnip on supported Adreno devices, otherwise the system driver.
set(RENDERER_ROOT ${PORT_ROOT}/reference/renderer/android-arm64)
add_library(SDL3 SHARED IMPORTED)
set_target_properties(SDL3 PROPERTIES IMPORTED_LOCATION ${RENDERER_ROOT}/lib/libSDL3.so)

add_library(dxvk_d3d9 SHARED IMPORTED)
set_target_properties(dxvk_d3d9 PROPERTIES IMPORTED_LOCATION ${RENDERER_ROOT}/lib/libdxvk_d3d9.so)

# Link against Android platform libraries
target_link_options(main PRIVATE "-Wl,-z,max-page-size=16384" "-Wl,-z,common-page-size=16384")
target_link_libraries(main PRIVATE
    SDL3
    dxvk_d3d9
    log
    android
    m
)

# Optional sampled CPU optimization, prepared and validated by build_android.py.
# Keeping this outside AGP arguments allows reuse of unchanged native objects.
set(CPU_PROFILE_CONFIG ${CMAKE_CURRENT_SOURCE_DIR}/cpu-profile.cmake)
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${CPU_PROFILE_CONFIG})
if(EXISTS ${CPU_PROFILE_CONFIG})
    include(${CPU_PROFILE_CONFIG})
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${L4D2_CPU_INPUTS})
    foreach(input expected IN ZIP_LISTS L4D2_CPU_INPUTS L4D2_CPU_HASHES)
        file(SHA256 ${input} actual)
        if(NOT actual STREQUAL expected)
            message(FATAL_ERROR "Stale CPU profile input: ${input}; retrain or build without --cpu-profile")
        endif()
    endforeach()
    foreach(unit IN LISTS L4D2_CPU_UNITS)
        set_property(SOURCE ${unit} APPEND PROPERTY COMPILE_OPTIONS
            "-fprofile-sample-use=${L4D2_CPU_PROFILE}" "-fsample-profile-use-profi")
        set_property(SOURCE ${unit} APPEND PROPERTY OBJECT_DEPENDS ${L4D2_CPU_PROFILE})
    endforeach()
    target_link_options(main PRIVATE "-Wl,--symbol-ordering-file=${L4D2_CPU_ORDER}")
    set_property(TARGET main APPEND PROPERTY LINK_DEPENDS ${L4D2_CPU_ORDER})
endif()
