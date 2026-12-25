//! 0x00413FD0 sub_main_00413FD0
#include "types.h"
extern "C" __softfp s32 sub_main_00102868(u16 *buf, u32 len, const u16 *fmt, s32 v, f32 f);
extern u16 data_005B0888[];
extern f32 data_0062C1F0;
extern f32 data_0062C1F8;
static __forceinline void Put(u16 *buf, u32 len, const u16 *num, bool wide) { const f32 &f = wide ? data_0062C1F8 : data_0062C1F0; s32 n = *num + 0x64; sub_main_00102868(buf, len, data_005B0888, n, f); }
extern "C" void sub_main_00413FD0(u16 *buf, u32 len, const u16 *num, bool wide) {
    Put(buf, len, num, wide);
}
