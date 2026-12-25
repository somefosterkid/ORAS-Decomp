//! 0x004C0960 sub_main_004C0960
#include "types.h"
#include "main/Unk_main_004C0960.h"
#include "main/Unk_main_0066E9A0.h"
#include "main/sub_main_001753A4.h"

extern "C" s32 sub_main_004C0960(Unk_main_004C0960 *self, Unk_main_004C0960_Out *out) {
    sub_00160294(&sub_main_001753A4()->m_1c4);
    if (self->m_51 != 0) {
        out->m_0 = self->m_88;
        out->m_4 = self->m_84;
        out->m_8 = self->m_8c;
        out->m_c = self->m_98;
        sub_main_001753A4()->m_1c4.Unlock();
        return 1;
    }
    sub_main_001753A4()->m_1c4.Unlock();
    return 0;
}
