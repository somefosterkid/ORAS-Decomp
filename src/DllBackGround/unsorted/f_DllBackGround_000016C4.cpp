//@flags: fpreg
#include "DllBackGround/BackGround.h"

u32 f_DllBackGround_000001F0(void *a, void **b);
extern const s32 data_DllBackGround_000075EC[];
extern const s32 data_DllBackGround_000075F8[];

//! DllBackGround:0x000024A8 _ZN10BackGround10f_000024A8Ejj
s32 BackGround::f_000024A8(u32 a, u32 b) {
    switch (a) {
    case 1: if (b == 0) return 0x14; break;
    case 2: if (b == 0) return 0x16; break;
    case 3:
        if (b == 0) return 0;
        if (b == 1) return 1;
        break;
    case 4: if (b == 0) return 0x15; break;
    case 6:
        if (b == 0) return 0x19;
        if (b == 1) return data_DllBackGround_000075EC[m_11c.m_idx];
        if (b == 2) return 0x20;
        break;
    case 5:
        if (b == 0) return 0x17;
        if (b == 1) return data_DllBackGround_000075F8[m_11c.m_idx];
        if (b == 2) return 0x21;
        break;
    case 7: if (b == 0) return 0x18; break;
    }
    return -1;
}

//! DllBackGround:0x000016C4 _ZN10BackGround10f_000016C4Ev
void BackGround::f_000016C4() {
    if (m_251 != 0) {
        u8* p11a = &m_11a;
        if ((*p11a) != 0) {
            s32 next = 1;
            if (m_13c == 0) {
                if (m_141 == 0) return;
                f_0000072C(m_141);
            } else {
                next = 0;
                if (m_13c == 1) {
                    s32 a = f_000024A8(m_140, 0);
                    s32 b = f_000024A8(m_140, 1);
                    s32 c = f_000024A8(m_140, 2);
                    if (a != -1 && f_DllBackGround_000001F0(m_20, &m_144[0]) == 0) return;
                    if (b != -1 && f_DllBackGround_000001F0(m_20, &m_144[1]) == 0) return;
                    if (c != -1 && f_DllBackGround_000001F0(m_20, &m_144[2]) == 0) return;
                    f_00001074(m_140);
                    m_13c = 2;
                    return;
                } else if (m_13c == 2) {
                    if (m_140 == 3) f_000008F4();
                    if (m_141 == m_140) return;
                    f_000022B8();
                    m_13c = 3;
                    return;
                } else if (m_13c == 3) {
                    if (m_d9 == 0) return;
                    f_00002370();
                } else {
                    return;
                }
            }
            m_13c = next;
        }
    }
}
