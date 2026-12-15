#include "types.h"

// Small functions of code.bin 00177E0C..0019EE78; classes and names are guesses.

struct Unk_FlagSub {
    u8 m_00[0x12];
    u16 m_12;
    u16 Get() const { return m_12; }
    void Set(u32 v) { m_12 = (u16)((v & 1) | (m_12 & ~1)); }
};
struct Unk_Flag36 {
    u8 m_00[0x24];
    Unk_FlagSub m_24;
};

//! 0x00178338 sub_00178338
u32 sub_00178338(Unk_Flag36 *p, u32 v) {
    Unk_FlagSub *q = &p->m_24;
    u32 old = p->m_24.m_12 & 1;
    q->Set(v);
    return old;
}

#include "Unk_DirtyFloats.h"

//! 0x001805D8 _ZN15Unk_DirtyFloats6SetM38Ef
void Unk_DirtyFloats::SetM38(float v) {
    if (m_38 != v) {
        m_38 = v;
        m_20 |= 0x10;
    }
}

//! 0x00180640 _ZN15Unk_DirtyFloats6SetM34Ef
void Unk_DirtyFloats::SetM34(float v) {
    if (m_34 != v) {
        m_34 = v;
        m_20 |= 8;
    }
}

//! 0x001806CC _ZN15Unk_DirtyFloats6SetM30Ef
void Unk_DirtyFloats::SetM30(float v) {
    if (m_30 != v) {
        m_30 = v;
        m_20 |= 8;
    }
}

//! 0x001807B8 _ZN15Unk_DirtyFloats6SetM28Ef
void Unk_DirtyFloats::SetM28(float v) {
    if (m_28 != v) {
        m_28 = v;
        m_20 |= 4;
    }
}

struct Unk_TypedBlock {
    u16 m_00;
    u16 m_02;
    u32 m_04;
};

//! 0x0017CF8C sub_0017CF8C
u32 sub_0017CF8C(const Unk_TypedBlock *p) {
    if (p->m_00 != 0) {
        u32 k = p->m_00 - 0x220C;
        if (k == 0 || k == 1) {
            return k;
        }
    }
    return 2;
}

//! 0x0017CFB0 sub_0017CFB0
Unk_TypedBlock *sub_0017CFB0(Unk_TypedBlock *p) {
    u32 k = p->m_00;
    if (k != 0) {
        k -= 0x2000;
        k -= 0x20C;
    }
    if (p->m_00 != 0 && k == 0) {
        return (Unk_TypedBlock *)((u8 *)p + p->m_04);
    }
    return 0;
}
