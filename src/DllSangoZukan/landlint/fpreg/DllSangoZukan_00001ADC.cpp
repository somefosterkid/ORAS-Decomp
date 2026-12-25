//@flags: fpreg
//! DllSangoZukan:0x00001ADC sub_DllSangoZukan_00001ADC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030A34.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"
extern "C" void sub_DllSangoZukan_00001ADC(Unk_DllSangoZukan_vtable_00030A34 *self) {
    for (s32 i = 0; i < (s32)self->m_c; i++) {
        if (self->m_48[i].m_14) {
            delete self->m_48[i].m_14;
            self->m_48[i].m_14 = 0;
        }
        if (self->m_48[i].m_10) {
            delete self->m_48[i].m_10;
            self->m_48[i].m_10 = 0;
        }
        sub_003AA244(self->m_48[i].m_c);
        self->m_48[i].m_c = 0;
        sub_003AA244(self->m_48[i].m_8);
        self->m_48[i].m_8 = 0;
    }
    if (self->m_48) {
        sub_002FF2F8(self->m_48);
        self->m_48 = 0;
    }
}
