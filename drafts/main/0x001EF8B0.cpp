//@flags: fpreg
//! 0x001EF8B0 Unk_1EF894::sub_001EF8B0
#include "main/Unk_1EF894.h"

void sub_003CBD8C(s8, u8, u32);
void sub_001EF3B4(Unk_1EF894*, u32, u32, u16*, u16*, u16*);

static __forceinline bool Step1(u16 id) {
    if ((u32)(id - 0x3131) >= 0x33) {
        sub_003CBD8C(0, 0, 0);
    }
    bool kHeld1 = true;
    return kHeld1;
}
bool Unk_1EF894::sub_001EF8B0(u16 id, u16* out, s32 flag) {
    s32 kept;
    s32 h0;
    if (m_00 == 0) {
        sub_003CBD8C(0, 0, 0);
    }
    bool kHeld1 = Step1(id);
    switch (m_1c) {
    case 0:
        m_04[0] = id;
        m_10[0] = id;
        m_1c = kHeld1;
        *out = 0;
        break;
    default:
        u16 a, b, c;
        sub_001EF3B4(this, m_04[m_1c - 1], id, &a, &b, &c);
        if (b == 0) {
            u16 id_c = id;
            u16 n = m_1c;
            u16 av = a;
            if (n >= 6) {
                kept = 0;
                sub_003CBD8C(kept, kept, kept);
            }
            m_04[n] = av;
            m_10[n] = id_c;
            m_1c = n + 1;
            *out = 0;
            break;
        } else if (flag == 0) {
            h0 = 1;
            if (c == 0) {
                m_04[0] = b;
                m_10[0] = id;
                m_1c = kHeld1;
                *out = a;
                return true;
            } else {
                m_04[0] = c;
                m_10[0] = c;
                m_04[h0] = b;
                m_10[h0] = id;
                m_1c = 2;
                *out = a;
            }
            m_04[0] = id;
            m_10[0] = id;
            m_1c = kHeld1;
            *out = 0;
        } else {
            *out = 0;
            return false;
        }
    }
    return true;
}
