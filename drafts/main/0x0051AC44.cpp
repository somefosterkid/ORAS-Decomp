//! 0x0051AC44 sub_main_0051AC44
#include "types.h"

#include "main/Unk_0051AC44.h"

extern "C" s32 sub_main_001CAD04(u32 *param_1, u32 param_2, u32 param_3, u8 *param_4);
extern "C" void sub_main_001CBF00(u8 *param_1, u32 param_2);
extern "C" s32 sub_main_001CF648(u32 *param_1, s32 param_2, u32 param_3, s32 param_4);
extern "C" s32 sub_main_001CF688(u32 *param_1, s32 param_2, u32 param_3, s32 param_4, s32 param_5);

extern "C" s32 sub_main_0051AC44(u8 *param_1, s32 param_2, s32 param_3, u32 *param_4) {
    Unk_0051AC44_Arg0 *self = (Unk_0051AC44_Arg0 *)param_1;
    Unk_0051AC44_Arg0 *obj = (Unk_0051AC44_Arg0 *)self->m_c;
    u32 buf[2];
    s32 r6;
    s32 sb;
    s32 result;
    s32 i;

    if (param_2 != 1) {
        if (param_2 != 0x21) {
            return 0;
        }
        if (param_3 < 0x10) {
            return 0;
        }
        r6 = param_3 - 0x10;
        obj->m_8 = 0;
        if (obj->m_14 > r6) {
            if (obj->m_18 <= r6) {
                obj->m_18 = r6 + 1;
            }
        } else {
            sb = r6 + 3;
            if (obj->m_14 == 0) {
                result = sub_main_001CF648(&buf[1], sb * 24, self->m_8, 0x100);
                if (result != 0) {
                    return result;
                }
            } else {
                buf[0] = 0x100;
                buf[1] = obj->m_1c;
                result = sub_main_001CF688(&buf[1], sb * 24, self->m_8, obj->m_14 * 24, 0x100);
                if (result != 0) {
                    return result;
                }
            }
            for (i = obj->m_14; i < sb; i++) {
                sub_main_001CBF00((u8 *)buf[1] + i * 24, self->m_8);
            }
            obj->m_14 = sb;
            obj->m_18 = r6 + 1;
            obj->m_1c = buf[1];
        }
        return sub_main_001CAD04((u32 *)((u8 *)obj->m_1c + r6 * 24), param_4[0], param_4[1], &obj->m_28[0]);
    } else {
        if (param_3 == 3) {
            obj->m_180 = (u32)param_4;
        } else if (param_3 == 4) {
            obj->m_8 = 0;
            obj->m_17c = (u32)param_4;
        } else if (param_3 == 5) {
            obj->m_184 = 0;
        } else if (param_3 == 6) {
            obj->m_184 = 0xE8910006;
        }
        return 0;
    }
}
