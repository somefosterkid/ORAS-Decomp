//@flags: fpregO2
//! DllUSGymFighting:0x00000420 sub_DllUSGymFighting_00000420
#include "types.h"
struct GymState { u32 w; f32 a; f32 b; };
struct GymObj { void **vt; };
extern "C" u16 *sub_DllUSGymFighting_000001A0(void *table, s32 id);
extern "C" s32 sub_DllUSGymFighting_00000918(u8 *);

extern "C" void sub_DllUSGymFighting_00000420(u8 *arg0) {
    s32 h2 = 3;
    GymState *p = *(GymState **)(arg0 + 0x10);
    GymState s = *p;
    u32 h0_0 = (s16)s.w;
    switch ((u8)s.w) {
    case 2:
        sub_DllUSGymFighting_00000918(arg0);
    case 0:
        s = s;
        if (arg0[0x134] == 4) {
            s.w = (h0_0 & ~0xFF) | 1;
            GymState h3 = s;
            **(GymState **)(arg0 + 0x10) = h3;
        }
        return;
    case 1:
        s = s;
        GymState h0 = s;
        if (*sub_DllUSGymFighting_000001A0((void *)(**(s32 **)(*(u8 **)(*(u8 **)(arg0 + 8) + 0x60) + 0x1C) + 0x13140), 0x40B3) != 0) {
            for (u32 i = 0; i < 4; i++) {
                GymObj *o = *(GymObj **)(arg0 + 0x124 + i * 4);
                ((void (*)(GymObj *, s32, f32))o->vt[0xCC / 4])(o, 0, 1.0f);
                o = *(GymObj **)(arg0 + 0x114 + i * 4);
                GymObj * h1 = o;
                ((void (*)(GymObj *, s32, f32))h1->vt[0xCC / 4])(h1, 0, 5.0f);
            }
            h0.w = (h0.w & ~0xFF) | h2;
            **(GymState **)(arg0 + 0x10) = h0;
        }
        break;
    }
}
