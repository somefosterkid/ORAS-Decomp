//! DllBag:0x00004964 sub_DllBag_00004964
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_Object58.h"

extern "C" u32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" void sub_DllBag_000002D0(void *a, u32 b, f32 *out);
extern "C" u16 *sub_DllBag_00000528(void *a, u32 b, u32 c);
extern "C" s32 sub_DllBag_00000530(void *a, u32 b, u32 c);

extern "C" s32 sub_DllBag_00004964(Unk_DllBag_vtable_00015C68 *self, s16 arg1, s32 arg2, u32 arg3) {
    s16 x = arg1 - 0xA0;
    if (x >= 5 && x < 0x9B) {
        Unk_DllBag_MainSystemEnv &env = self->m_8;
        Unk_DllBag_MainSystemWork *&work = env.m_0;
        f32 top;
        sub_DllBag_000002D0(self->m_58->m_14, 0, &top);
        if (arg2 < 0xF) {
            u16 *entry = sub_DllBag_00000528(work->m_30, env.m_34, (u32)top);
            if (entry == 0) {
                sub_DllBag_00000218(0, 0, 0);
                return 0xFF;
            }
            if (*entry == arg3) {
                return 0;
            }
        } else if ((u32)(arg2 - 0xC3) < 0xF) {
            u16 *entry = sub_DllBag_00000528(work->m_30, env.m_34, (u32)top + 7);
            if (entry == 0) {
                sub_DllBag_00000218(0, 0, 0);
                return 0xFF;
            }
            if (*entry == arg3) {
                return 7;
            }
        } else {
            s32 row = (arg2 - 0xF) / 30;
            u16 *entry = sub_DllBag_00000528(work->m_30, env.m_34, (u32)top + row);
            if (entry == 0) {
                sub_DllBag_00000218(0, 0, 0);
                return 0xFF;
            }
            if (*entry == arg3) {
                return row;
            }
        }
        s16 y = 0x78 - arg2;
        s16 upper = 0x78;
        for (s32 i = 0; i < 7; i++, upper -= 0x1E) {
            if (y <= upper && y > upper - 0x1E) {
                u32 found = sub_DllBag_00000530(work->m_30, env.m_34, arg3);
                if (found != 0xFFFFFFFF && (u32)top + i > found) {
                    return i - 1;
                }
                return i;
            }
        }
    }
    return 0xFF;
}
