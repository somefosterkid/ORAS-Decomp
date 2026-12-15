#include "DllBattle/Unk_DllBattle_00078FBC.h"
#include "DllBattle/Unk_DllBattle_Param.h"

// True when the packed word has type 1 and field 0x0f.
static inline bool isPacked78(u32 w) {
    if ((w & 7) != 0) {
        if ((w & 7) == 1) {
            return ((w >> 3) & 0x3f) == 15;
        }
    }
    return false;
}

u32 sub_0014EA9C(u32, u32, u32);

// Accessors that map a position key to a table record and read one field of it.

//! DllBattle:0x0007E988 Lookup5get_c
u16 Unk_DllBattle_Lookup::get_c(const u32* p) const {
    return rec(*p)->m_c;
}

//! DllBattle:0x0008210C Lookup6get_12
u16 Unk_DllBattle_Lookup::get_12(const u32* p) const {
    return rec(*p)->m_12;
}

//! DllBattle:0x00087D94 Lookup6get_14
u16 Unk_DllBattle_Lookup::get_14(const u32* p) const {
    return rec(*p)->m_14;
}

//! DllBattle:0x00087D70 Lookup7get_170
u8 Unk_DllBattle_Lookup::get_170(const u32* p) const {
    return rec(*p)->m_170;
}

//! DllBattle:0x0007D28C Lookup7get_150
u16 Unk_DllBattle_Lookup::get_150(const u32* p) const {
    return rec(*p)->m_150;
}

//! DllBattle:0x000812D0 Lookup7get_160
u16 Unk_DllBattle_Lookup::get_160(const u32* p) const {
    return rec(*p)->m_160;
}

//! DllBattle:0x0008A348 Lookup7get_158
u16 Unk_DllBattle_Lookup::get_158(const u32* p) const {
    return rec(*p)->m_158;
}

//! DllBattle:0x0007E3EC Lookup6test11
u32 Unk_DllBattle_Lookup::test11(const u32* p) const {
    return f_DllBattle_0007A934(rec(*p), 0x11);
}

//! DllBattle:0x0007F504 Lookup6test12
u32 Unk_DllBattle_Lookup::test12(const u32* p) const {
    return f_DllBattle_0007A934(rec(*p), 0x12);
}

//! DllBattle:0x0007E5A0 Lookup6hasAny
bool Unk_DllBattle_Lookup::hasAny(const u32* p) const {
    return f_DllBattle_0007399C(rec(*p)) != 0;
}

//! DllBattle:0x0007F5D0 Lookup7flag16c
bool Unk_DllBattle_Lookup::flag16c(const u32* p) const {
    if (rec(*p)->m_16c & 1) return true;
    return false;
}

//! DllBattle:0x000820E0 Lookup7flag169
bool Unk_DllBattle_Lookup::flag169(const u32* p) const {
    if (rec(*p)->m_flagsB[0] & 1) return true;
    return false;
}

//! DllBattle:0x00087DC0 Lookup7flag16a
bool Unk_DllBattle_Lookup::flag16a(const u32* p) const {
    if (rec(*p)->m_flagsB[1] & 0x20) return true;
    return false;
}

//! DllBattle:0x0008018C Lookup10call4D15FC
u32 Unk_DllBattle_Lookup::call4D15FC(const u32* p) const {
    return sub_004D15FC(rec(*p)->m_0);
}

//! DllBattle:0x000813E4 Lookup10call4D29A8
u32 Unk_DllBattle_Lookup::call4D29A8(const u32* p) const {
    return sub_004D29A8(rec(*p)->m_0);
}

// DIFFER (this/q in swapped registers, ~6 tries): 0x0007E4EC Lookup6eqCeil
bool Unk_DllBattle_Lookup::eqCeil(const u32* q) const {
    s32 v = f_DllBattle_000777A0(rec(q[0]));
    u32 n = (v >> 12) + ((v & 0xfff) != 0);
    return q[1] == n;
}

// DIFFER (this/q in swapped registers, ~6 tries): 0x0007EA74 Lookup6neCeil
bool Unk_DllBattle_Lookup::neCeil(const u32* q) const {
    s32 v = f_DllBattle_000777A0(rec(q[0]));
    u32 n = (v >> 12) + ((v & 0xfff) != 0);
    return q[1] != n;
}

//! DllBattle:0x000813A8 Lookup6get16d
u8 Unk_DllBattle_Lookup::get16d(const u32* p) const {
    return rec(*p)->m_16d;
}

//! DllBattle:0x0007E570 Lookup6has208
bool Unk_DllBattle_Lookup::has208(const u32* p) const {
    if (rec(*p)->m_208) return true;
    return false;
}

//! DllBattle:0x0007E694 Lookup7notType
bool Unk_DllBattle_Lookup::notType(const u32* p) const {
    return f_DllBattle_0007A85C(rec(*p)) != 0x12;
}

//! DllBattle:0x0007EABC Lookup7noneSet
bool Unk_DllBattle_Lookup::noneSet(const u32* p) const {
    return f_DllBattle_0007399C(rec(*p)) == 0;
}

// DIFFER (this/q in swapped registers): 0x0007E9AC
u32 Unk_DllBattle_Lookup::testParam(const u32* q) const {
    return f_DllBattle_0007A934(rec(q[0]), (u8)q[1]);
}

// DIFFER (game moves q to r2 before the push; 5 forms tried): 0x0007D37C
bool Unk_DllBattle_Lookup::oddParam(const u32* q) const {
    u8 b = q[1];
    return f_DllBattle_000593A0(f_DllBattle_00062210(this, q[0]) & 1, b) != 0;
}

//! DllBattle:0x0007FEEC Lookup7neParam
bool Unk_DllBattle_Lookup::neParam(const u32* q) const {
    u32 k = q[0];
    u8 b = q[1];
    u32 r = f_DllBattle_0007A934(rec(k), b);
    return r != q[2];
}

//! DllBattle:0x0007E4A0 Lookup7is30_78
bool Unk_DllBattle_Lookup::is30_78(const u32* p) const {
    return isPacked78(rec(*p)->m_1c[5]);
}

//! DllBattle:0x0007EA24 Lookup9isnt30_78
bool Unk_DllBattle_Lookup::isnt30_78(const u32* p) const {
    return !isPacked78(rec(*p)->m_1c[5]);
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007E414 Lookup6noBitB
bool Unk_DllBattle_Lookup::noBitB(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_Record* r = rec(k);
    u32 i = (u8)q[1];
    u8 mask = 1 << (i & 7);
    if (mask & r->m_flagsB[i >> 3]) return false;
    return true;
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007E6C4 Lookup7hasKind
bool Unk_DllBattle_Lookup::hasKind(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_Record* r = rec(k);
    u32 i = (u16)q[1];
    if (i >= 38) sub_0014EA9C(0, 0, 0);
    if (r->m_1c[i] & 7) return true;
    return false;
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007EAEC Lookup6noKind
bool Unk_DllBattle_Lookup::noKind(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_Record* r = rec(k);
    u32 i = (u16)q[1];
    if (i >= 38) sub_0014EA9C(0, 0, 0);
    return !(r->m_1c[i] & 7);
}

// Defined last so armcc inlines it into the accessors above.
Unk_DllBattle_Record* Unk_DllBattle_Lookup::rec(u32 key) const {
    return f_DllBattle_00076BF0(m_8, f_DllBattle_00062210(this, key));
}

//! DllBattle:0x000821C0 Lookup12sameSideDiff
bool Unk_DllBattle_Lookup::sameSideDiff() const {
    u32 a = m_c2;
    u32 b = m_c3;
    return a != b && (a & 1) == (b & 1);
}

// DIFFER (this/q in swapped registers, ~6 tries): 0x0007E9DC Owner48slotUsed
bool Unk_DllBattle_Owner4::slotUsed(const u32* idx) const {
    u32 i = (u8)*idx;
    Unk_DllBattle_Slots274* s = m_4->m_1c;
    if (i < 11) {
        return s->m_slots[i] != 0;
    }
    sub_0014EA9C(0, 0, 0);
    return false;
}
