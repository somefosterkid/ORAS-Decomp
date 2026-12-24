//@flags: fpreg
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

//! DllTownmap:0x00002E70 _ZN30Unk_DllTownmap_vtable_0000F1A410f_00002E70Ej
//! DllTownmap:0x0000D120 _ZThn136_N30Unk_DllTownmap_vtable_0000F1A410f_00002E70Ej
void Unk_DllTownmap_vtable_0000F1A4::f_00002E70(u32 n) {
    u32 days = n / 1440;
    u32 hour = (n / 60) % 24;
    u32 sec = n % 60;
    sub_00362580(m_window5c, 0, days, 3, 0, 1);
    sub_00362580(m_window5c, 1, hour, 2, 0, 1);
    sub_00362580(m_window5c, 2, sec, 2, 0, 1);
    sub_00362DE4(m_window5c, 0, 0xa2, 0x18d);
}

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
