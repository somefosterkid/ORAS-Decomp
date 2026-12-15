//@flags: fpreg
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012504.h"

//! DllUSSecretBase:0x00003448 Unk_DllUSSecretBase_vtable_00012504::~Unk_DllUSSecretBase_vtable_00012504@D0
//! DllUSSecretBase:0x000034E8 Unk_DllUSSecretBase_vtable_00012504::~Unk_DllUSSecretBase_vtable_00012504@D1
Unk_DllUSSecretBase_vtable_00012504::~Unk_DllUSSecretBase_vtable_00012504()
{
    Unk_DllUSSecretBase_vtable_00012504_Slot *s = m_slots;
    for (u32 i = 0; i < 27; i++, s++) {
        if (s->m_obj0) {
            delete s->m_obj0;
            s->m_obj0 = 0;
        }
        if (s->m_obj1) {
            delete s->m_obj1;
            s->m_obj1 = 0;
        }
        if (s->m_buf0) {
            sub_003AA244(s->m_buf0);
            s->m_buf0 = 0;
        }
        if (s->m_buf1) {
            sub_003AA244(s->m_buf1);
            s->m_buf1 = 0;
        }
    }
    m_4 = 0;
}
