//! DllSkyTrip:0x0000BF68 _ZN30Unk_DllSkyTrip_vtable_0000DFA0D1Ev
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"

#include "proto/sub_003AA244.h"

Unk_DllSkyTrip_vtable_0000DFA0::~Unk_DllSkyTrip_vtable_0000DFA0() {
    if (m_cc != 0) {
        delete m_cc;
        m_cc = 0;
    }
    if (m_c8 != 0) {
        delete m_c8;
        m_c8 = 0;
    }
    if (m_c4 != 0) {
        delete m_c4;
        m_c4 = 0;
    }
    if (m_c0 != 0) {
        sub_003AA244(m_c0);
        m_c0 = 0;
    }
    if (m_bc != 0) {
        sub_003AA244(m_bc);
        m_bc = 0;
    }
}
