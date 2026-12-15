#include "DllUSShrine/Shrine.h"

// 0x520: DIFFERS (base-class ctor order of stores not found)
Unk_DllUSShrine_vtable_00001074::Unk_DllUSShrine_vtable_00001074(ShrineParam* param) {
    m_param4 = param;
    m_state = 0;
    m_param = param;
    m_18 = 0;
    u32 r5 = param->m_10;
    void* heap = param->m_heap;
    void* p = f_DllUSShrine_000001B0(0x40, heap);
    if (p) {
        p = f_DllUSShrine_00000218(p, heap, r5, 6, &data_DllUSShrine_00001000, 8);
    }
    m_C = (ShrineOwned*)p;
}

//! DllUSShrine:0x000004A0 _ZN31Unk_DllUSShrine_vtable_000010743vf2Ev
u32 Unk_DllUSShrine_vtable_00001074::vf2() {
    switch (m_state) {
    case 0:
        f_DllUSShrine_00000208(m_C, (u32)0x129, 0);
        m_state++;
        break;
    case 1:
        if (f_DllUSShrine_00000210(m_C)) {
            m_state++;
            return 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}

// 0x23C: DIFFERS (m_18 test register)
u32 Unk_DllUSShrine_vtable_00001074::vf8() {
    ShrineHolder* h = (ShrineHolder*)f_DllUSShrine_00000180(m_param);
    void* r5 = h->m_34;
    if (m_14) {
        m_14->vf4();
        delete m_14;
    }
    delete m_10;
    ShrineOwned* o = m_18;
    if (o) {
        f_DllUSShrine_00000188(r5);
        f_DllUSShrine_00000190(r5, m_18);
        delete m_18;
    }
    if (m_C) {
        operator delete(f_DllUSShrine_00000198(m_C));
    }
}
