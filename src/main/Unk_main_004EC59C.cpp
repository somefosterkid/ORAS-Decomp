#include "Unk_main_004EC59C.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

// unmatched 2w (game shares the return-0 tail with the zero-entry case): 0x004EC59C _ZN17Unk_main_004EC59C12sub_004EC59CEj
bool Unk_main_004EC59C::sub_004EC59C(u32 i) {
    if (i >= m_1c / 2) {
        sub_0014EA9C(0, 0, 0);
        return false;
    }
    return m_18[i] != 0;
}

// unmatched 22w (cold panic block placed last in the game): 0x004EC5E0 _ZN17Unk_main_004EC5E012sub_004EC5E0Ej
u32 Unk_main_004EC5E0::sub_004EC5E0(u32 i) {
    u32 n = m_14 ? m_1018 : (sub_0014EA9C(0, 0, 0), 0u);
    if (n > i) {
        if (m_14) return m_18[i];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x004EC654 _ZN17Unk_main_004EC5E012sub_004EC654Ev
u32 Unk_main_004EC5E0::sub_004EC654() {
    if (m_14) return m_1018;
    sub_0014EA9C(0, 0, 0);
    return 0;
}
