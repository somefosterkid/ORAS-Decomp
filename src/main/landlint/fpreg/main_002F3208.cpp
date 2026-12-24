//@flags: fpreg
//! 0x002F3208 sub_main_002F3208
#include "main/Unk_main_002F3208.h"
extern "C" void sub_main_002F3208(Unk_main_002F3208 *self)
{
    for (s32 i = 0; i < self->m_34; i++) {
        if (self->m_38[i].m_9) {
            u8 flag = self->m_30;
            s32 side = 0;
            if (flag != 0) {
                side = 1;
            }
            void *p = self->m_38[i].m_C[side];
            sub_main_00142C0C(p, self->m_2c * self->m_38[i].m_8 * 4);
        }
    }
    s32 side = 0;
    if (self->m_30) {
        side = 1;
    }
    sub_main_00142C0C(self->m_1f8[side], self->m_2c * 2);
}
