#include "Unk_DllKawaigari_0003BD4C.h"

// after the base step, hands the scale at +0x28 as x, y, z (w = 0) to the sub object's slot +0x14 target
//! DllKawaigari:0x0003BD4C f_DllKawaigari_0003BD4C
void Unk_0003BD4C::f_DllKawaigari_0003BD4C() {
    f_DllKawaigari_00000608(this);
    if (m_10->m_10 != 0) {
        f32 s = m_28->m_4;
        f_DllKawaigari_00000610(data_DllKawaigari_0010CD64.m_4->m_14, s, s, s, 0.0f);
    }
}
