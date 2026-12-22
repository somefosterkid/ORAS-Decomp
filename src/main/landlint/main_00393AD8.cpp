//! 0x00393AD8 sub_main_00393AD8
#include "types.h"
extern "C" s32 sub_main_00315B5C(s32, float, float, float, float);
extern "C" s32 sub_main_004B975C(s32, float *, int, float *, float *);

extern s32 data_005A55FC;
extern s32 data_006173F0;

extern "C" void sub_main_00393AD8(s32 arg0, f32 arg_s0) {
    float a, x, y;
    if (arg0 == 0) {
        for (;;) {
            if (*(s32 (**)(s32 *))((s8 *)&data_006173F0 + 0x6C) != 0)
                (*(s32 (**)(s32 *))((s8 *)&data_006173F0 + 0x6C))(&data_005A55FC);
        }
    }
    sub_main_004B975C(arg0, &a, 0, &x, &y);
    sub_main_00315B5C(arg0, a, arg_s0, x, y);
}
