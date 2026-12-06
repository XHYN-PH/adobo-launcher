#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
extern char g_save_dir[1024];
void rt_fatal(const char*, ...) __attribute__((noreturn));
#define LOG(...) ((void)0)
