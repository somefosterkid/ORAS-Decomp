//@flags: fpreg
//! 0x004ECA48 sub_main_004ECA48
#include "types.h"
#include "main/Unk_main_004ECA48.h"
extern "C" void sub_main_003895D4(s32, s32);
extern "C" void sub_main_0038AB5C(s32, f32);
extern "C" void sub_main_0038A328(s32, s32, f32, f32);
extern "C" void sub_main_0038F928(s32, s32, s32);

extern "C" void sub_main_004ECA48(Unk_main_004ECA48 *self, s32 arg1, s32 arg2, s32 arg3) {
    if (self->m_1c != 0) {
        sub_main_003895D4(arg2, 1);
        sub_main_0038AB5C(arg2, self->m_20);
        for (u32 i = 0; i < 4; i++) {
            f32 y = self->Get34(i);
            sub_main_0038A328(arg2, i, self->Get24(i), y);
        }
        sub_main_0038F928(arg2, arg1, arg3);
    }
    if (self->m_1c != 0) {
        sub_main_003895D4(arg2, 0);
        sub_main_0038AB5C(arg2, self->m_44);
        for (u32 i = 0; i < 4; i++) {
            f32 y = self->Get58(i);
            sub_main_0038A328(arg2, i, self->Get48(i), y);
        }
        sub_main_0038F928(arg2, arg1, arg3);
    }
}
