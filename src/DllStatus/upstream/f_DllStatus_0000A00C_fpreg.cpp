//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000A00C.cpp
#include "DllStatus/upstream/f_DllStatus_0000A00C.h"
//! DllStatus:0x0000A00C _ZN3app6status6ParamsC1EPvS2_
Params::Params(void* a, void* b) : unk_1C(0), unk_1E(0) {
    void* heap = data_DllStatus_00015530.m_heap;
    f_DllStatus_000003E8(static_cast<t_DllStatus_00000300*>(this), a, b, heap, 1, data_DllStatus_00010900.m_animes, 7,
                         data_DllStatus_00010900.m_shares, 1, 0, 0);
    u32 second = data_DllStatus_00015530.m_text.unk_14;
    u32 first = data_DllStatus_00015530.m_text.unk_0;
    f_DllStatus_000003F0(f_DllStatus_00000348(static_cast<t_DllStatus_00000300*>(this)), first, second);
    f_DllStatus_000003F8(f_DllStatus_00000200(static_cast<t_DllStatus_00000300*>(this), 0), 0);
    f_DllStatus_00000350(f_DllStatus_00000348(static_cast<t_DllStatus_00000300*>(this)), 0, 0x54, 1);
    f_DllStatus_00000350(f_DllStatus_00000348(static_cast<t_DllStatus_00000300*>(this)), 0, 0x55, 1);
    f_DllStatus_00009E10(this);
}

}
}
