#include <SDL3/SDL.h>
#include <fstream>
#include <cassert>
int main(){assert(SDL_Init(SDL_INIT_VIDEO));std::ifstream maps("/proc/self/maps");std::ofstream output("/home/xhyn/.gemini/antigravity/scratch/l4d2-android/artifacts/native-device-objects-2026-11-30/sdl-init-diagnostic/maps.txt");output<<maps.rdbuf();output.close();SDL_Quit();}
