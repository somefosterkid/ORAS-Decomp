#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"

// The same translation unit emits the inline base's verified destructor bodies.
//! DllFieldEventSecretBaseMyBasePc:0x000007BC Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0D0Ev
//! DllFieldEventSecretBaseMyBasePc:0x000007F4 Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0D2Ev

//! DllFieldEventSecretBaseMyBasePc:0x00006054 _ZN51Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0D1Ev
//! DllFieldEventSecretBaseMyBasePc:0x0000600C _ZN51Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0D0Ev
Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0::~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0() {}

//! DllFieldEventSecretBaseMyBasePc:0x00005D18 _ZN51Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B03vf4Ev
void Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0::vf4() {
    if (!m_flag259 && m_state54 != 0 && m_state54 != 1 && m_state54 != 2 && m_state54 != 3) {
        m_sub238->vf9();
    }
}

// 0x5B94: REGS-ONLY (this/loop counter r4<->r5), 6 forms + permute; not matched
// _ZN51Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B03vf5Ev
u32 Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0::vf5() {
    if (m_sub238) {
        m_sub238->vf6();
        m_sub238 = 0;
    }
    if (m_owned170) {
        delete m_owned170;
        m_owned170 = 0;
    }
    if (m_owned16C) {
        delete m_owned16C;
        m_owned16C = 0;
    }
    for (int i = 0; i < 32; i++) {
        if (m_tableEC[i]) {
            delete m_tableEC[i];
            m_tableEC[i] = 0;
        }
        if (m_table6C[i]) {
            delete m_table6C[i];
            m_table6C[i] = 0;
        }
    }
    if (m_owned68) {
        delete m_owned68;
        m_owned68 = 0;
    }
    if (m_owned64) {
        delete m_owned64;
        m_owned64 = 0;
    }
    if (m_owned60) {
        delete m_owned60;
        m_owned60 = 0;
    }
    if (m_owned5C) {
        delete m_owned5C;
        m_owned5C = 0;
    }
    if (m_owned58) {
        delete m_owned58;
        m_owned58 = 0;
    }
    if (m_owned48) {
        delete m_owned48;
        m_owned48 = 0;
    }
    if (m_owned44) {
        delete m_owned44;
        m_owned44 = 0;
    }
    m_heap.sub_00361208();
    return 1;
}
