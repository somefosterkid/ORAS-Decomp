//@flags: fpreg
#include "main/Unk_main_TypeCheck.h"

//! 0x0046A69C Unk_main_TypeCheck::matches
bool Unk_main_TypeCheck::matches(u32 key) {
    u32 a = m_10b0;
    u32 b = m_10b1;
    if (a == 0x12) {
        a = b;
        b = 0x12;
    }
    u32 x;
    u32 y;
    if (m_14->vf0(key) == 0x1ed) {
        x = m_14->vf3(key);
        y = x;
    } else {
        x = m_14->vf1(key);
        y = m_14->vf2(key);
    }
    if (b == 0x12) {
        if (a == 0x12) sub_004690A4(0, 0, 0);
        return x == a || y == a;
    }
    if (a == 0x12) sub_004690A4(0, 0, 0);
    return (x == a && y == b) || (x == b && y == a);
}
