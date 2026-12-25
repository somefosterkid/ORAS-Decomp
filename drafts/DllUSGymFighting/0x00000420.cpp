//@flags: fpregO2
//! DllUSGymFighting:0x00000420 sub_DllUSGymFighting_00000420
#include "types.h"
struct GymState { u32 w; f32 a; f32 b; };
struct GymObj { void **vt; };
extern "C" u16 *sub_DllUSGymFighting_000001A0(void *table, s32 id);
extern "C" s32 sub_DllUSGymFighting_00000918(u8 *);

extern "C" void sub_DllUSGymFighting_00000420(u8 *arg0) {
    GymState *p = *(GymState **)(arg0 + 0x10);
    GymState s = *p;
    switch ((u8)s.w) {
    case 2:
        sub_DllUSGymFighting_00000918(arg0);
    case 0:
        if (arg0[0x134] == 4) {
            s.w = (s.w & ~0xFF) | 1;
            **(GymState **)(arg0 + 0x10) = s;
        }
        return;
    case 1:
        if (*sub_DllUSGymFighting_000001A0((void *)(**(s32 **)(*(u8 **)(*(u8 **)(arg0 + 8) + 0x60) + 0x1C) + 0x13140), 0x40B3) != 0) {
            for (u32 i = 0; i < 4; i++) {
                GymObj *o = *(GymObj **)(arg0 + 0x124 + i * 4);
                ((void (*)(GymObj *, s32, f32))o->vt[0xCC / 4])(o, 0, 1.0f);
                o = *(GymObj **)(arg0 + 0x114 + i * 4);
                ((void (*)(GymObj *, s32, f32))o->vt[0xCC / 4])(o, 0, 5.0f);
            }
            s.w = (s.w & ~0xFF) | 3;
            **(GymState **)(arg0 + 0x10) = s;
        }
        break;
    }
}
