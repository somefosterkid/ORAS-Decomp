//! 0x003BE2A4 sub_main_003BE2A4
#include "main/Unk_main_003AEB00.h"

extern "C" void sub_main_00164584(f32 *s, f32 *c, f32 index);

extern "C" void sub_main_003BE2A4(s32 unused, Unk_Mtx34 *m, f32 angle) {
    Unk_SinCosPair r;
    sub_main_00164584(&r.s, &r.c, angle * 40.743664f);
    sub_main_003A8C88(m, r.s, r.c);
}
