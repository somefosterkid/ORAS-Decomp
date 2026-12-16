//@flags: fpreg
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"

//! DllPoke3Select:0x000013D0 Unk_DllPoke3SelectVtable_00007978::~Unk_DllPoke3SelectVtable_00007978@D1
//! DllPoke3Select:0x00001328 Unk_DllPoke3SelectVtable_00007978::~Unk_DllPoke3SelectVtable_00007978@D0
Unk_DllPoke3SelectVtable_00007978::~Unk_DllPoke3SelectVtable_00007978()
{
    if (m_c) {
        m_c->vf1();
        m_c = 0;
    }
    if (m_8) {
        for (s32 i = 0; i < m_4; i++) {
            if (m_8[i]) {
                m_8[i]->vf1();
                m_8[i] = 0;
            }
        }
        if (m_8) {
            sub_002FF2F8(m_8);
            m_8 = 0;
        }
    }
}
