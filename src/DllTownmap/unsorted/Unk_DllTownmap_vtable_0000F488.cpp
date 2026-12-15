#include <new>
#include "DllTownmap/Unk_DllTownmap_vtable_0000F638.h"

// register allocation differs in 8 words (fn pointer in r1/r2); permute best is 4 words
//! DllTownmap:0x000094C4 _ZN30Unk_DllTownmap_vtable_0000F4883vf3EPv
bool Unk_DllTownmap_vtable_0000F488::vf3(void* ctx) {
    Unk_DllTownmap_vtable_0000F168* w = m_worker24;
    int r = (w->*Unk_DllTownmap_vtable_0000F168::s_steps[w->m_state])();
    w->m_state = r;
    if (r == 7) {
        return true;
    }
    if (r == 5) {
        sub_003680C0(ctx, &m_worker24->m_48);
        return false;
    }
    if (w->m_buf18) {
        sub_0033D7C4(w->m_buf18);
    }
    return false;
}

//! DllTownmap:0x00009590 _ZN30Unk_DllTownmap_vtable_0000F4883vf2Ev
bool Unk_DllTownmap_vtable_0000F488::vf2() {
    void* p = sub_001235A8(sizeof(Unk_DllTownmap_vtable_0000F168), m_heap);
    Unk_DllTownmap_vtable_0000F168* obj = 0;
    if (p) {
        float f = m_f28;
        TownmapShared* sh = sub_001E7CDC(this)->m_shared;
        obj = new (p) Unk_DllTownmap_vtable_0000F168(f, sh);
    }
    m_worker24 = obj;
    return true;
}
