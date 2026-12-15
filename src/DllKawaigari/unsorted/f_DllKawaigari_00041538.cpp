#include "Unk_DllKawaigari_Root.h"

void f_DllKawaigari_00000C70(Unk_KawaigariNode* a0, f32 a1, f32 a2, f32 a3);

// sets the sub object's node to the 1.5 scale and fires its slot 7
//! DllKawaigari:0x00041538 f_DllKawaigari_00041538
u32 f_DllKawaigari_00041538() {
    Unk_KawaigariSub* sub = data_DllKawaigari_0010CD64.m_4;
    if (sub->m_68 != 0) {
        f_DllKawaigari_00000C70(sub->m_68, 1.5f, 1.5f, 1.5f);
        sub->m_68->vf_1c(1);
    }
    return 0;
}
