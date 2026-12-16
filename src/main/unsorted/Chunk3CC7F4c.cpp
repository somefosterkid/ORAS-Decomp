#include "Unk_Chunk3CC7F4.h"

//! code.bin:0x003CC8C8 sub_003CC8C8
bool sub_003CC8C8(u32 x) { if (x - 0x13 > 4) return false; return true; }

//! code.bin:0x003DA104 sub_003DA104
bool sub_003DA104(u32 x) { return x == 0 || x == 2; }

//! code.bin:0x003CE1E4 sub_003CE1E4
bool sub_003CE1E4(const u16* p) { return p[0] == 0xFFFF || p[1] == 0xFFFF; }

//! code.bin:0x003D1B7C sub_003D1B7C
bool sub_003D1B7C(const Unk_Flags04* p) { if (p->m_04 & 0x20) return false; return true; }
//! code.bin:0x003D1B90 sub_003D1B90
bool sub_003D1B90(const Unk_Flags04* p) { if (p->m_04 & 0x04) return false; return true; }
//! code.bin:0x003D1C30 sub_003D1C30
bool sub_003D1C30(const Unk_Flags04* p) { if (p->m_04 & 0x80) return false; return true; }
//! code.bin:0x003D1EAC sub_003D1EAC
bool sub_003D1EAC(const Unk_Flags04* p) { if (p->m_04 & 0x40) return false; return true; }
//! code.bin:0x003D1EC0 sub_003D1EC0
bool sub_003D1EC0(const Unk_Flags04* p) { if (p->m_04 & 0x200) return false; return true; }
//! code.bin:0x003D1ED4 sub_003D1ED4
bool sub_003D1ED4(const Unk_Flags04* p) { if (p->m_04 & 0x100) return false; return true; }
//! code.bin:0x003D1F94 sub_003D1F94
bool sub_003D1F94(const Unk_Flags04* p) { if (p->m_04 & 0x10) return false; return true; }
//! code.bin:0x003D1FA8 sub_003D1FA8
bool sub_003D1FA8(const Unk_Flags04* p) { if (p->m_04 & 0x02) return false; return true; }
//! code.bin:0x003D1FBC sub_003D1FBC
bool sub_003D1FBC(const Unk_Flags04* p) { if (p->m_04 & 0x01) return false; return true; }
//! code.bin:0x003D1FD0 sub_003D1FD0
bool sub_003D1FD0(const Unk_Flags04* p) { if (p->m_04 & 0x08) return false; return true; }
//! code.bin:0x003D3E7C sub_003D3E7C
bool sub_003D3E7C(const Unk_Flags04* p) { if (p->m_04 & 0x200) return false; return true; }
//! code.bin:0x003D2B40 sub_003D2B40
bool sub_003D2B40(const Unk_Flags04* p, u32 bit) { return (p->m_04 & (1u << bit)) != 0; }

//! code.bin:0x003E85E8 sub_003E85E8
Unk_Byte01* sub_003E85E8(Unk_Ptr17C* p) {
    Unk_Byte01* q = p->m_17c;
    q->m_01 = 1;
    return q;
}

//! code.bin:0x003EBBB0 sub_003EBBB0
void sub_003EBBB0(Unk_UnitX* p) {
    p->m_00 = 1.0f;
    p->m_04 = 0.0f;
    p->m_08 = 0.0f;
}

//! code.bin:0x003EC1C0 sub_003EC1C0
void sub_003EC1C0(Unk_FloatPairFlag* p) {
    p->m_00 = 1.0f;
    p->m_04 = 0.0f;
    p->m_08 = 1;
}
