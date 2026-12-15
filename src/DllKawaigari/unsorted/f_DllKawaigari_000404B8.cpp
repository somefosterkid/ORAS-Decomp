#include "Unk_DllKawaigari_Root.h"

f32 f_DllKawaigari_00000BF0(void* a0);

// the scaled (x100) float of the object at +0x1b4 of the main object, 0 when missing
//! DllKawaigari:0x000404B8 f_DllKawaigari_000404B8
s32 f_DllKawaigari_000404B8() {
    Unk_KawaigariMain* main = data_DllKawaigari_0010CD64.m_10;
    if (main && main->m_1b4) {
        return (s32)(f_DllKawaigari_00000BF0(main->m_1b4) * 100.0f);
    }
    return 0;
}
