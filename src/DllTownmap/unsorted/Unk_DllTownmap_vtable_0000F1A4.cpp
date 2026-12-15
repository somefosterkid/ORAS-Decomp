#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

static void G6H_2E70_377(Unk_DllTownmap_vtable_0000F1A4* self_, u32 hour);
//! DllTownmap:0x00002E70 _ZN30Unk_DllTownmap_vtable_0000F1A410f_00002E70Ej
void Unk_DllTownmap_vtable_0000F1A4::f_00002E70(u32 n) {
    
    u32 n_c5 ;
    n_c5 = n;
    u32 days = n_c5 / 1440;
    
    u32 hour = (n_c5 / 60) % 24;
    u32 sec = n_c5 % 60;
    sub_00362580(m_window5c, 0, days, 3, 0, 1);
    G6H_2E70_377(this, hour);
    u32 sec_t50 = sec;
    u32 a_73 = sec_t50;
    sub_00362580(m_window5c, 2, a_73, 2, 0, 1);
    sub_00362DE4(m_window5c, 0, 0xa2, 0x18d);
}
static void G6H_2E70_377(Unk_DllTownmap_vtable_0000F1A4* self_, u32 hour) { sub_00362580(self_->m_window5c, 1, hour, 2, 0, 1); }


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
