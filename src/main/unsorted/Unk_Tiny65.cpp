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

//! 0x0034D304 sub_0034D304
bool Unk_Tiny65_E::sub_0034D304(u8 v) {
    if (m_cur == v)
        return false;
    m_prev = m_cur;
    m_cur = v;
    return true;
}

//! 0x003317C4 sub_003317C4
void Unk_Tiny65_F::sub_003317C4(u8 v) {
    if (m_2c != v) {
        m_2c = v;
        m_flags |= 8;
    }
}

//! 0x003317E4 sub_003317E4
void Unk_Tiny65_F::sub_003317E4(u8 v) {
    if (m_2d != v) {
        m_2d = v;
        m_flags |= 8;
    }
}

//! 0x003318DC sub_003318DC
void Unk_Tiny65_F::sub_003318DC() {
    m_15 = 1;
    m_17 = 0;
    m_flags |= 1;
}

//! 0x00336314 sub_00336314
void Unk_Tiny65_G::sub_00336314(int add) {
    m_164 += add;
    if (m_164 > m_168)
        m_164 = m_168;
}

//! 0x0033C38C sub_0033C38C
bool Unk_Tiny65_H::sub_0033C38C() {
    if (m_2c == -1 && !(m_30 & 0x40000000))
        return false;
    return true;
}

//! 0x0033BE54 sub_0033BE54
void Unk_Tiny65_I::sub_0033BE54(u32 a) {
    if (m_enabled && m_child)
        m_child->vf5(a);
}

//! 0x0033BE80 sub_0033BE80
void Unk_Tiny65_I::sub_0033BE80(u32 a) {
    if (m_enabled && m_child)
        m_child->vf4(a);
}

//! 0x00349C00 sub_00349C00
void Unk_Tiny65_J::sub_00349C00() {
    sub_00349C24();
    m_a8 = 1;
}

//! 0x00349C24 sub_00349C24
void Unk_Tiny65_J::sub_00349C24() {
    m_c8 = 0.0f;
    m_a9 = 0;
    m_cc = 0;
}

//! 0x003318FC sub_003318FC
Unk_Tiny65_K *Unk_Tiny65_K::sub_003318FC() {
    for (int i = 0; i < 2; i++) {
        if (m_obj[i])
            sub_0018EBA4(m_obj[i]);
    }
    return this;
}

// 0x00349484 (120x copy of a Vec3 into 48-byte records): the game hoists a VFP vldmia, ours ldm+vmov (6 forms tried)

//! 0x003372A0 sub_003372A0
float sub_003372A0(float lo, float hi, float v) {
    if (v > hi)
        return hi;
    if (v < lo)
        return lo;
    return v;
}

// 0x00337B48 / 0x00337BCC (wrap a float into [lo, hi) via sub_main_004F42B0): the game keeps the int in VFP, ours goes through r0 (4 forms tried)

//! 0x0033BDE4 sub_0033BDE4
void Unk_Tiny65_I::sub_0033BDE4(u32 a) {
    if (m_enabled && m_child) {
        if (!m_child->vf2(a))
            m_failed = 1;
    }
}

//! 0x0033BE1C sub_0033BE1C
void Unk_Tiny65_I::sub_0033BE1C(u32 a) {
    if (m_enabled && m_child) {
        if (!m_child->vf3(a))
            m_failed = 1;
    }
}

//! 0x00339EAC sub_00339EAC
void Unk_Tiny65_Pair::sub_00339EAC(u32 v) {
    m_a->vf12(v);
    m_b->vf12(v);
}
