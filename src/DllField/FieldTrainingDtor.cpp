//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010B080.h"
#include "DllField/Unk_DllField_000712E4.h"
#include "proto/sub_00139DA4.h"
#include "proto/sub_0010A350.h"
#include "proto/sub_0010E060.h"

extern "C" void sub_DllField_000713C0(void* self);

//! DllField:0x000CA1C0 Unk_DllField_vtable_0010B080::~Unk_DllField_vtable_0010B080@D1
Unk_DllField_vtable_0010B080::~Unk_DllField_vtable_0010B080()
{
    for (s32 i = 0; i < 6; i++) {
        if (m_f4[i]) {
            sub_00139DA4(m_f4[i]);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (m_10c[i]) {
            m_10c[i]->vf1();
            m_10c[i] = 0;
        }
    }
    if (m_120) {
        sub_00139DA4(m_120);
        m_120 = 0;
    }
    if (m_11c) {
        m_11c->vf1();
        m_11c = 0;
    }
    Unk_DllField_vtable_0010B080_Tail* t = m_260;
    if (t) {
        if (t->m_90) {
            t->m_90->vf1();
            t->m_90 = 0;
        }
        delete t;
        m_260 = 0;
    }
    if (m_f0) {
        m_f0->vf1();
        m_f0 = 0;
    }
    sub_DllField_000713C0(this);
    if (m_c0) {
        m_c0->vf1();
    }
    reinterpret_cast<Unk_DllField_000712E4*>(this)->f_DllField_000712E4();
    sub_0010A350(sub_0010E060(m_8->m_14), 0x82);
}
