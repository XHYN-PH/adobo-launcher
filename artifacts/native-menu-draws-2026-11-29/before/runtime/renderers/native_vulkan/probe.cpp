#include "context.h"
#include "pattern.h"
#include <atomic>
#include <exception>
#include <stdexcept>
#include <string>
extern "C" {
#include "rt.h"
}

namespace {
struct Lifecycle {
    std::atomic<bool> paused{false};
    std::atomic<unsigned> background{0}, foreground{0};
};
bool SDLCALL lifecycle_event(void *userdata, SDL_Event *event) {
    auto &state = *static_cast<Lifecycle *>(userdata);
    // SDL3 lifecycle events are watcher-only. Watchers can run on another
    // thread: publish flags here, keep all Vulkan ownership on the probe loop.
    if (event->type == SDL_EVENT_WILL_ENTER_BACKGROUND) {
        state.paused = true; ++state.background;
    }
    if (event->type == SDL_EVENT_DID_ENTER_FOREGROUND) {
        state.paused = false; ++state.foreground;
    }
    return true;
}
struct EventWatch {
    Lifecycle state;
    bool installed = SDL_AddEventWatch(lifecycle_event, &state);
    ~EventWatch() { if (installed) SDL_RemoveEventWatch(lifecycle_event, &state); }
};
}

int rt_native_vulkan_probe(void *window) {
    native_vk::DiagnosticLog diagnostic_log;
    native_vk::Context context;
    EventWatch watch;
    try {
        if (!watch.installed) throw std::runtime_error("SDL_AddEventWatch failed");
        SDL_SetEventEnabled(SDL_EVENT_WILL_ENTER_BACKGROUND, true);
        SDL_SetEventEnabled(SDL_EVENT_DID_ENTER_FOREGROUND, true);
        context.initialize(static_cast<SDL_Window *>(window));
        bool quit = false, resize = false;
        uint64_t surface_wait_start = 0;
        while (!quit) {
            SDL_Event event;
            while (SDL_PollEvent(&event)) {
                if (event.type == SDL_EVENT_QUIT ||
                    (event.type == SDL_EVENT_KEY_DOWN &&
                     (event.key.scancode == SDL_SCANCODE_ESCAPE || event.key.scancode == SDL_SCANCODE_AC_BACK))) quit = true;
                if (event.type == SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED) resize = true;
                if (event.type == SDL_EVENT_FINGER_DOWN) {
                    ++context.input_events; context.tap = !context.tap;
                    auto box = native_vk::content_rect(context.extent.width, context.extent.height);
                    const float x = event.tfinger.x * context.extent.width - box.x;
                    const float y = event.tfinger.y * context.extent.height - box.y;
                    native_vk::diagnostic("[NATIVE-VK] input tap=%llu content_x=%.3f content_y=%.3f in_content=%d",
                        (unsigned long long)context.input_events, box.w ? x / box.w : 0, box.h ? y / box.h : 0,
                        x >= 0 && y >= 0 && x < box.w && y < box.h);
                }
            }
            if (quit) break;
            const auto background = watch.state.background.exchange(0);
            if (background) {
                context.background_events += background;
                context.release_surface();
                context.report("background");
            }
            const auto foreground = watch.state.foreground.exchange(0);
            if (foreground) {
                context.foreground_events += foreground;
                resize = true;
            }
            if (watch.state.paused) { surface_wait_start = 0; SDL_Delay(20); continue; }
            if (!context.surface) {
                if (!context.try_create_surface()) {
                    if (!surface_wait_start) {
                        surface_wait_start = SDL_GetTicks();
                        native_vk::diagnostic("[NATIVE-VK] surface unavailable; waiting for Android window: %s", SDL_GetError());
                    }
                    if ((SDL_GetWindowFlags(context.window) & SDL_WINDOW_INPUT_FOCUS) &&
                        SDL_GetTicks() - surface_wait_start > 5000)
                        throw std::runtime_error(std::string("surface restore timed out: ") + SDL_GetError());
                    SDL_Delay(20);
                    continue;
                }
                surface_wait_start = 0;
                resize = true;
            }
            if (resize) { context.rebuild("SDL-resize-or-resume"); resize = false; }
            if (!context.draw()) SDL_Delay(1);
        }
        context.report("probe-complete");
        return 0;
    } catch (const std::exception &error) {
        native_vk::diagnostic("[NATIVE-VK] probe FAILED: %s; no DXVK frame substituted", error.what());
        context.report("probe-failed");
        return 1;
    } catch (...) {
        native_vk::diagnostic("[NATIVE-VK] probe FAILED: unknown exception; no DXVK frame substituted");
        return 1;
    }
}
