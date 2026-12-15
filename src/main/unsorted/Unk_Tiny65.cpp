#include "Unk_Tiny65.h"

//! 0x00339AD8 sub_00339AD8
u16 Unk_Reader16::sub_00339AD8() {
    u16 *p = m_cur;
    u16 v = *p++;
    m_cur = p;
    return v;
}

//! 0x00339AEC sub_00339AEC
u8 Unk_Reader8::sub_00339AEC() {
    u8 *p = m_cur;
    u8 v = *p++;
    m_cur = p;
    return v;
}

//! 0x00339860 sub_00339860
void Unk_Tiny65_A::sub_00339860(u8 v) { m_8->m_1 = v; }

// 0x0033A090: m_8 = -1 comes out with r1 for the constant, the game uses r2 (4 forms tried)
void Unk_Tiny65_B::sub_0033A090() { m_8 = -1; }

//! 0x0035188C sub_0035188C
void Unk_Tiny65_C::sub_0035188C() {
    Unk_Tiny65_Rec2 *r = m_1c;
    r->m_24 = 0;
}

//! 0x00348DE4 sub_00348DE4
void Unk_Tiny65_D::sub_00348DE4(u8 v) {
    if (m_1c)
        m_1c->m_dd = v;
}

//! 0x003485FC sub_003485FC
void Unk_Tiny65_D::sub_003485FC(u8 a, u8 b) {
    Unk_Tiny65_Rec3 *r = m_1c;
    if (r) {
        r->m_dc = b;
        r->m_db = a;
    }
}

//! 0x00337AD8 sub_00337AD8
float sub_00337AD8(float v, float lo) { return v < lo ? lo : v; }

//! 0x00337AE8 sub_00337AE8
float sub_00337AE8(float v, float unused, float hi) { return v > hi ? hi : v; }

//! 0x003362FC sub_003362FC
float sub_003362FC(u32 v) { return (float)v * (1.0f / 127.0f); }

//! 0x00330690 sub_00330690
u32 sub_00330690(u32 v) { if (v != 0 && v != 1)
        return 3;
    return v; }

//! 0x0033A34C sub_0033A34C
bool sub_0033A34C(u32 v) { return v > 0x18 && v > 0x19; }
