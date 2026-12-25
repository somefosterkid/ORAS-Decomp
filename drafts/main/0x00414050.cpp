//@flags: fpreg
//! 0x00414050 sub_main_00414050
#include "types.h"
extern "C" __softfp s32 sub_main_00102868(u16 *buf, u32 len, const u16 *fmt, s32 v, s32 f);
extern "C" void sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" s32 sub_main_00414F90(u16 *buf, u32 len, s32 kind, s32 wide);
extern u16 data_005B0888[];
extern u16 data_005B0898[];
extern s32 data_0062C1F0;
extern s32 data_0062C1F8;
static __forceinline s32 Put(u16 *buf, u32 len, const u16 *num, bool wide) { const s32 &f = wide ? data_0062C1F8 : data_0062C1F0; s32 n = *num + 0x64; return sub_main_00102868(buf, len, data_005B0888, n, f); }
extern "C" s32 sub_main_00414050(u16 *buf, u32 len, s32 kind, const u16 *num, bool wide) {
    s32 n = sub_main_00414F90(buf, len, kind, wide);
    sub_main_001003CC(buf + n, data_005B0898);
    n++;
    return Put(buf + n, len - n, num, wide) + n;
}
