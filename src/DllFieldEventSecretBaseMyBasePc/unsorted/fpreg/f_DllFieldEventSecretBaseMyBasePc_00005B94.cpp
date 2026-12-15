//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from f_DllFieldEventSecretBaseMyBasePc_00005B94.cpp

#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"

//! DllFieldEventSecretBaseMyBasePc:0x00005B94 _ZN51Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B03vf5Ev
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
