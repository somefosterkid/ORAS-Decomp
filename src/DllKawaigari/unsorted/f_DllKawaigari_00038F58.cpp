#include "Unk_DllKawaigari_Timer.h"

void f_DllKawaigari_000004A8(Unk_KawaigariTimed* a0, f32 a1);

// when the timer has not run past its limit, fires the object's slot 6 with its id and restarts it
//! DllKawaigari:0x00038F58 f_DllKawaigari_00038F58
u32 Unk_KawaigariState::f_DllKawaigari_00038F58() {
    Unk_KawaigariTimed* t = m_4;
    if (t->m_1c <= t->m_14) {
        t->vf_18(t->m_4a);
        f_DllKawaigari_000004A8(t, 1.0f);
    }
    return 1;
}
