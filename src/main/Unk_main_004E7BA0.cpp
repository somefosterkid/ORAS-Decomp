#include "types.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

// Guessed record: only the offsets are the game's.
class Unk_main_004E7BA0 {
public:
    s32 m_0;
    u8 m_4;
    u8 unk_5[2];
    u8 m_7;
    s32 m_8;

    s32 sub_004E7BA0(s32 i);
    s32 sub_004E7BD4();
    s32 sub_004E7C14();
};

//! 0x004E7BA0 _ZN17Unk_main_004E7BA012sub_004E7BA0Ei
s32 Unk_main_004E7BA0::sub_004E7BA0(s32 i) {
    s32 v = m_8 * 3 + i;
    if (v >= 0x2ac) {
        sub_0014EA9C(0, 0, 0);
        v = i;
    }
    return v;
}

//! 0x004E7BD4 _ZN17Unk_main_004E7BA012sub_004E7BD4Ev
s32 Unk_main_004E7BA0::sub_004E7BD4() {
    if (m_0 == 0x25 || m_0 == 0x77 || m_7 == 0xff) return -1;
    s32 v = m_7;
    if (v >= 0xf) {
        sub_0014EA9C(0, 0, 0);
        return -1;
    }
    return v;
}

//! 0x004E7C14 _ZN17Unk_main_004E7BA012sub_004E7C14Ev
s32 Unk_main_004E7BA0::sub_004E7C14() {
    s32 k = m_7;
    if (k == 0xff) return -1;
    if (k < 0xf) return m_4 & 0xf;
    sub_0014EA9C(0, 0, 0);
    return -1;
}
