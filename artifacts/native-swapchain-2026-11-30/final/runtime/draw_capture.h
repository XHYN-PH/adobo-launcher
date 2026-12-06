#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void rt_draw_capture_configure(void);
void rt_draw_capture_frame(void);
int rt_draw_replay_run(void *window);
#ifdef __cplusplus
}
#include "draw_fixture.h"
extern int rt_draw_capture_enabled;
void draw_capture_before(IDirect3DDevice9 *, const draw_fixture::Draw &);
HRESULT draw_capture_query_issue(IDirect3DQuery9 *, DWORD);
void draw_capture_forget(void *);
void draw_capture_reset(IDirect3DDevice9 *);
const char *draw_capture_directory();
void draw_capture_log(const char *, ...) __attribute__((format(printf, 1, 2)));
std::vector<uint8_t> draw_fixture_reference(IDirect3DDevice9 *, const draw_fixture::Packet &,
                                            IDirect3DStateBlock9 *);
std::vector<uint8_t> draw_fixture_execute(IDirect3DDevice9 *, const draw_fixture::Packet &);
std::vector<uint8_t> draw_fixture_read(const std::string &);
#endif
