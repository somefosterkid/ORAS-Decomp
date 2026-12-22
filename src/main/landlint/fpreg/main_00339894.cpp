//@flags: fpreg
//! 0x00339894 sub_main_00339894
#include "types.h"
#include "Unk_main_00339894.h"

//! 0x00339894 sub_main_00339894
extern "C" void sub_main_00339894(Unk_339894_Owner *self, s32 a, s32 b) {
    self->m_10 = (b << 1) | (a << 2);
    if (self->m_4 != 0) {
        Unk_339894_Slot *slots = self->m_C;
        Unk_339894_Owner * self_t5 = self;
        s32 n = self_t5->v68();
        for (s32 i = 0; i < n; i++) {
            Unk_339894_Handle h = slots[i].m_0;
            if (h.m_0 != 0) {
                sub_main_0016D26C(1, &h);
                slots[i].m_0.m_0 = 0;
            }
        }
        Unk_339894_Slot *s = self->m_C;
        Unk_339894_Info *info = self->m_8->m_8;
        s32 m = self->v68();
        s32 off = 0;
        for (s32 i = 0; i < m; i++) {
            u8 *data = info->m_14 + off;
            sub_main_001379A4(&s[i], 0, self, data, info->m_A, info->m_10, info->m_12);
            off += info->m_4;
        }
        sub_main_00142C0C(info->m_14, info->m_4 * m);
    }
}
