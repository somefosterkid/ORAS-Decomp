//@flags: fpregO2
//! DllBattle:0x00016B38 sub_DllBattle_00016B38
#include "types.h"
#include "DllBattle/Unk_DllBattle_Sets16B38.h"

extern "C" void sub_DllBattle_00016B38(Unk_DllBattle_Sets16B38 *self) {
    for (u32 i = 0; i < 4; i++) {
        if (self->m_838[i].m_0 != 0) {
            delete self->m_838[i].m_0;
            self->m_838[i].m_0 = 0;
        }
        if (self->m_838[i].m_c != 0) {
            delete self->m_838[i].m_c;
            self->m_838[i].m_c = 0;
        }
        if (self->m_838[i].m_10 != 0) {
            delete self->m_838[i].m_10;
            self->m_838[i].m_10 = 0;
        }
        if (self->m_838[i].m_4 != 0) {
            delete self->m_838[i].m_4;
            self->m_838[i].m_4 = 0;
        }
        if (self->m_838[i].m_8 != 0) {
            delete self->m_838[i].m_8;
            self->m_838[i].m_8 = 0;
        }
    }
}
