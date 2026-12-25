//! 0x0045EF90 sub_main_0045EF90
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "main/sub_main_0045EF90.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0045EF90(Unk_main_0045EEEC *self, s32 index, s16 value, s8 a, s8 b, s32 second) {
    if (index >= 0x30) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (second == 0) {
        self->m_18C[index].m_0 = value;
        self->m_18C[index].m_2 = a;
        self->m_18C[index].m_3 = b;
        return;
    }
    self->m_24C[index].m_0 = value;
    self->m_24C[index].m_2 = a;
    self->m_24C[index].m_3 = b;
}
