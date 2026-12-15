#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

//! DllTownmap:0x000033C4 _ZN30Unk_DllTownmap_vtable_0000F1A410f_000033C4Ejj
void Unk_DllTownmap_vtable_0000F1A4::f_000033C4(u32 a, u32 b) {
    Unk_DllTownmap_Sink* sink = 0;
    if (sub_004C4CD8(m_resa4)) {
        sink = m_sink9c;
    }
    if (sink) {
        sink->vf3(a, b);
    }
}

//! DllTownmap:0x00003434 _ZN30Unk_DllTownmap_vtable_0000F1A410f_00003434Ev
void Unk_DllTownmap_vtable_0000F1A4::f_00003434() {
    if (!f_DllTownmap_00001F7C()) {
        sub_0033DE28(this);
    }
}
