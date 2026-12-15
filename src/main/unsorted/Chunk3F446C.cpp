#include "types.h"

// Predicates on a packed id: top byte = kind, low 12 bits = flags .









//! 0x00403308 sub_00403308
bool sub_00403308(u32 v) {
    u32 k = v >> 24;
    return k == 0x53 || k == 0x55 || k == 0x56 || k == 0x5E;
}

//! 0x00403568 sub_00403568
bool sub_00403568(u32 v) {
    u32 k = v >> 24;
    return k == 0x54 || k == 0x57 || k == 0x58 || k == 0x5E;
}

//! 0x00403590 sub_00403590
bool sub_00403590(u32 v) {
    u32 k = v >> 24;
    return k == 0x52 || k == 0x56 || k == 0x58 || k == 0x5F;
}

//! 0x004036E0 sub_004036E0
bool sub_004036E0(u32 v) {
    u32 k = v >> 24;
    return k == 0x51 || k == 0x55 || k == 0x57 || k == 0x5F;
}

//! 0x00403B04 sub_00403B04
bool sub_00403B04(u32 v) {
    u32 k = v >> 24;
    return k == 0x20 || k == 0x21 || k == 0x22 || k == 0x23;
}

// Not matched (7 single-flag tests of the same id, 0x4032B4 0x403B9C 0x403BFC 0x403E98 0x403EC0 0x403EE8 0x403F58): scheduling of cmn/lsr/mov r3 differs after 8 tries.

#include "Unk_Counter0C.h"
#include "Unk_Counter70.h"
#include "Unk_Bits18.h"

//! 0x00402D1C _ZN13Unk_Counter0C10AddClampedEj
void Unk_Counter0C::AddClamped(u32 v) {
    u16 n = m_0c + v;
    m_0c = n;
    if (n > 9999) {
        m_0c = 9999;
    }
}

//! 0x00405250 _ZN13Unk_Counter7010AddClampedEj
void Unk_Counter70::AddClamped(u32 v) {
    u32 n = m_70 + v;
    m_70 = n;
    if (n > 10000) {
        m_70 = 10000;
    }
}

//! 0x00410C58 _ZN10Unk_Bits186SetLowEj
void Unk_Bits18::SetLow(u32 v) {
    m_00_lo = v;
}

//! 0x004035CC sub_004035CC
bool sub_004035CC(u32 v) {
    u32 k = v >> 24;
    return k == 0x6D || k == 0x6E || k == 0x61;
}

//! 0x00403938 sub_00403938
bool sub_00403938(u32 v) {
    u32 k = v >> 24;
    return k == 0x86 || k == 0x92 || k == 0x93;
}

#include "Unk_Slots0F.h"
#include "Unk_Tick00.h"
#include "Unk_Flags15C.h"

//! 0x00410F90 _ZN11Unk_Slots0F3SetEij
void Unk_Slots0F::Set(s32 i, u32 v) {
    m_0f |= 1 << i;
    m_10[i] = v;
}

//! 0x00410F68 _ZN11Unk_Slots0F5ClearEi
void Unk_Slots0F::Clear(s32 i) {
    m_0f &= ~(1 << i);
    m_10[i] = 0;
}

//! 0x00417A1C _ZN10Unk_Tick004StepEv
void Unk_Tick00::Step() {
    m_00++;
    m_02 = 0;
    if (m_00 >= 900) {
        m_00 = 0;
    }
}

//! 0x004093A8 _ZN12Unk_Flags15C6SetBitEiii
void Unk_Flags15C::SetBit(s32 a, s32 b, s32 kind) {
    if (kind == 6) {
        u32 m = 1u << (b + a * 4 + 15);
        m_15c |= m;
    }
}

#include "Unk_Table44.h"

u32 sub_0014EA9C(u32, u32, u32);

//! 0x003FE5DC _ZNK11Unk_Table444GetBEj
u32 Unk_Table44::GetB(u32 i) const {
    if (i >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_5c[i];
}

//! 0x00403768 sub_00403768
bool sub_00403768(u32 v) {
    u32 k = v >> 24;
    return k == 0x56 || k == 0x52 || k == 0x53 || k == 0x5E || k == 0x5F;
}

//! 0x004037E8 sub_004037E8
bool sub_004037E8(u32 v) {
    u32 k = v >> 24;
    return k == 0x55 || k == 0x51 || k == 0x53 || k == 0x5E || k == 0x5F;
}

//! 0x00403894 sub_00403894
bool sub_00403894(u32 v) {
    u32 k = v >> 24;
    return k == 0x58 || k == 0x52 || k == 0x54 || k == 0x5E || k == 0x5F;
}

//! 0x0040395C sub_0040395C
bool sub_0040395C(u32 v) {
    u32 k = v >> 24;
    return k == 0x57 || k == 0x51 || k == 0x54 || k == 0x5E || k == 0x5F;
}

//! 0x003FE640 _ZNK11Unk_Table444GetAEj
u32 Unk_Table44::GetA(u32 i) const {
    if (i >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_44[i];
}

// Not matched: Unk_Entries38::Clear (0x409524) and SetState (0x409278): game uses this+i*64 as the store base register (r0<->r1) after 5 tries.

#include "Unk_Bytes28.h"
#include "Unk_Pair04.h"
#include "Unk_Busy9F8.h"

//! 0x004028AC _ZN11Unk_Bytes283SetEhiii
void Unk_Bytes28::Set(u8 a, s32 b, s32 c, s32 d) {
    m_28 = a;
    if (b >= 0) {
        m_29 = b;
    }
    if (c >= 0) {
        m_2a = c;
    }
    if (d >= 0) {
        m_2b = d;
    }
}

//! 0x0040F604 _ZN10Unk_Pair043SetEjj
void Unk_Pair04::Set(u32 a, u32 b) {
    if (a != 0 && b != 0) {
        m_04 = a;
        m_08 = b;
    } else {
        m_04 = 0;
        m_08 = 0;
    }
}

//! 0x003F979C _ZN11Unk_Busy9F810TryReleaseEv
bool Unk_Busy9F8::TryRelease() {
    if (m_9f8 == 0) {
        return true;
    }
    if (m_9fc == 0) {
        m_9f8 = 0;
        return true;
    }
    return false;
}

//! 0x00403818 sub_00403818
bool sub_00403818(u32 v) {
    u32 k = v >> 24;
    return k == 0x20 || k == 0x21 || k == 0x22 || k == 0x23 || k == 0x27 || k == 0x1F;
}

// Not matched: Unk_Table44 setters (0x3FE670, 0x3FE60C: this/value swap r5<->r6) and sub_004035F0 (extra mov r1,r0), 4 tries each.

#include "Unk_Owner34.h"

//! 0x0040025C _ZN11Unk_Owner344SetAEt
void Unk_Owner34::SetA(u16 v) {
    if (m_34 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    m_34->m_90->m_9c = v;
}

//! 0x004002D8 _ZN11Unk_Owner344SetBEt
void Unk_Owner34::SetB(u16 v) {
    if (m_34 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    m_34->m_90->m_9e = v;
}

//! 0x00403254 sub_00403254
u32 sub_00403254(u32 v) {
    u32 k = v >> 24;
    if (k == 0x79) {
        return 1;
    }
    if (k == 0x77) {
        return 2;
    }
    if (k == 0x76) {
        return 3;
    }
    if (k == 0x78) {
        return 0;
    }
    return 9;
}

//! 0x00403708 sub_00403708
u32 sub_00403708(u32 v) {
    u32 k = v >> 24;
    if (k == 0x97) {
        return 1;
    }
    if (k == 0x95) {
        return 2;
    }
    if (k == 0x94) {
        return 3;
    }
    if (k == 0x96) {
        return 0;
    }
    return 9;
}

//! 0x00403BC4 sub_00403BC4
u32 sub_00403BC4(u32 v) {
    u32 k = v >> 24;
    if (k == 0x6C) {
        return 1;
    }
    if (k == 0x6A) {
        return 2;
    }
    if (k == 0x69) {
        return 3;
    }
    if (k == 0x6B) {
        return 0;
    }
    return 9;
}

//! 0x00403D44 sub_00403D44
u32 sub_00403D44(u32 v) {
    u32 k = v >> 24;
    if (k == 0xF9) {
        return 0;
    }
    if (k == 0xFA) {
        return 1;
    }
    if (k == 0xF7) {
        return 3;
    }
    if (k == 0xF8) {
        return 2;
    }
    return 9;
}

#include "Unk_Slots40.h"

//! 0x00400E94 _ZNK11Unk_Slots404FindEj
u32 Unk_Slots40::Find(u32 key) const {
    for (u32 i = 0; i < 5; i++) {
        Unk_SlotItem* p = m_40[i];
        if (p != 0 && p->m_98 == key) {
            return p->m_a0;
        }
    }
    return 0;
}

//! 0x004179E0 _ZN10Unk_Tick005Step2Ev
void Unk_Tick00::Step2() {
    m_02++;
    if (m_02 > 99) {
        m_00++;
        m_02 = 0;
        if (m_00 >= 900) {
            m_00 = 0;
        }
    }
}

// Not matched: Unk_Vec3Stack::Push (0x4024C8): game copies the 12-byte vector with vldmia/vstmia (known unresolved idiom).
