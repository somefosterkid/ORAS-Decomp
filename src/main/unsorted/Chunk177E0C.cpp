#include "types.h"

// Small functions of code.bin 00177E0C..0019EE78; classes and names are guesses.

#include "Unk_FlagSub.h"

//! 0x00178338 sub_00178338
u32 sub_00178338(Unk_Flag36 *p, u32 v) {
    Unk_FlagSub *q = &p->m_24;
    u32 old = p->m_24.m_12 & 1;
    q->Set(v);
    return old;
}

#include "Unk_DirtyFloats.h"
#include "Unk_ParamBlocks.h"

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

#include "Unk_TypedBlock.h"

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

//! 0x0017CEA4 sub_0017CEA4
u32 sub_0017CEA4(Unk_TypedPair *p) {
    Unk_TypedBlock *b;
    if (p->m_14.m_00 == 0x6800) {
        b = &p->m_14;
    } else if (p->m_20.m_00 == 0x6800) {
        b = &p->m_20;
    } else {
        b = 0;
    }
    return b->m_04;
}

//! 0x00180818 _ZN15Unk_DirtyFloats6SetM24Ef
void Unk_DirtyFloats::SetM24(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    }
    if (m_24 != v) {
        m_24 = v;
        m_20 |= 0x40;
    }
}

//! 0x0018228C _ZNK14Unk_FloatScale3GetEv
float Unk_FloatScale::Get() const {
    if (m_00 == 0 && m_10 == 0.0f) {
        return 0.0f;
    }
    return m_04 * 0.1f;
}

//! 0x00180360 _ZN13Unk_ParamInit4InitEv
void Unk_ParamInit::Init() {
    m_00 = 0.0f;
    m_04 = 6.25f;
    m_08 = 0;
    m_0C = 1;
    m_0D = 0;
    m_0E = 0;
}

//! 0x0018743C _ZN11Unk_Sha1Ctx4InitEv
void Unk_Sha1Ctx::Init() {
    m_04 = 0x67452301;
    m_08 = 0xEFCDAB89;
    m_0C = ~m_04;
    m_10 = ~m_08;
    m_14 = 0;
}

// does not match yet (load order); kept for reference
//! 0x00198C98 _ZN12Unk_BitRange6UpdateEv
void Unk_BitRange::Update() {
    u32 a = m_310;
    u32 b = m_354;
    u32 c = m_350;
    u32 d = m_34C;
    m_314 = b - a;
    m_31C = c >> 24;
    m_320 = (u8)(d - 0x18);
}

//! 0x0018E540 _ZN14Unk_SlotHolder7ProcessEv
void Unk_SlotHolder::Process() {
    for (int i = 0; i < 0x18; i++) {
        ProcessOne(m_15DC[i]);
    }
}

void Unk_SlotHolder::ProcessOne(Unk_SlotTarget *t) {
    sub_001870BC(t->m_68);
}

//! 0x0018E6EC _ZN14Unk_SlotHolder8Process2Ev
void Unk_SlotHolder::Process2() {
    for (int i = 0; i < 0x18; i++) {
        ProcessOne2(m_15DC[i]);
    }
}

void Unk_SlotHolder::ProcessOne2(Unk_SlotTarget *t) {
    sub_00190C44(t->m_68);
}
