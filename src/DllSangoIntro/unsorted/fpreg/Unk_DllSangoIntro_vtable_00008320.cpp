//@flags: fpreg
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"

void* sub_00120D7C(void* p);

//! DllSangoIntro:0x00001808 Unk_DllSangoIntro_vtable_00008320::~Unk_DllSangoIntro_vtable_00008320@D0
//! DllSangoIntro:0x00001898 Unk_DllSangoIntro_vtable_00008320::~Unk_DllSangoIntro_vtable_00008320@D1
Unk_DllSangoIntro_vtable_00008320::~Unk_DllSangoIntro_vtable_00008320()
{
    for (u32 i = 0; i < 2; i++) {
        if (m_14[i]) {
            m_14[i]->vf1();
            m_14[i] = 0;
        }
    }
    if (m_10) {
        operator delete(sub_00120D7C(m_10));
        m_10 = 0;
    }
    if (m_c) {
        m_c->vf1();
        m_c = 0;
    }
}
