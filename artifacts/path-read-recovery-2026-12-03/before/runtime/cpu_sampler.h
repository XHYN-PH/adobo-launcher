#pragma once
/* Explicit private diagnostic; inert without debug logging and cpu-profile.conf. */
void rt_cpu_sampler_start(const char *private_dir, const char *save_dir);
void rt_cpu_sampler_stop(void);
