// chk_val and eq_12 differ from the game only in the this/p register order (r4<->r5); not matching yet.
#include "DllBattle/Unk_DllBattle_00078FBC.h"
#include "proto/sub_0014EA9C.h"
#include "DllBattle/Unk_DllBattle_Param.h"

//! DllBattle:0x0007ACEC Pair6assign
void Unk_DllBattle_Pair::assign(const Unk_DllBattle_Pair* o) {
    u32 a = o->m_a;
    u32 b = o->m_b;
    m_a = a;
    m_b = b;
}

//! DllBattle:0x00086844 Cmp2742gt
bool Unk_DllBattle_Cmp274::gt(const u32* p) const {
    u32 b = *p;
    return m_274 > b;
}
//! DllBattle:0x00087DEC Cmp2742eq
bool Unk_DllBattle_Cmp274::eq(const u32* p) const {
    u32 b = *p;
    return m_274 == b;
}
//! DllBattle:0x00087E04 Cmp2742lt
bool Unk_DllBattle_Cmp274::lt(const u32* p) const {
    u32 b = *p;
    return m_274 < b;
}
//! DllBattle:0x00088F38 Cmp2742ne
bool Unk_DllBattle_Cmp274::ne(const u32* p) const {
    u32 b = *p;
    return m_274 != b;
}

//! DllBattle:0x0007E5CC Cmp1002gt
bool Unk_DllBattle_Cmp100::gt(const u32* p) const { return f_DllBattle_00000490(0x100) > *p; }
//! DllBattle:0x0007EBD4 Cmp1002eq
bool Unk_DllBattle_Cmp100::eq(const u32* p) const { return f_DllBattle_00000490(0x100) == *p; }
//! DllBattle:0x0007EBF8 Cmp1002lt
bool Unk_DllBattle_Cmp100::lt(const u32* p) const { return f_DllBattle_00000490(0x100) < *p; }
//! DllBattle:0x0007F5AC Cmp1002ne
bool Unk_DllBattle_Cmp100::ne(const u32* p) const { return f_DllBattle_00000490(0x100) != *p; }

//! DllBattle:0x0007E988 Lookup5get_c
u16 Unk_DllBattle_Lookup::get_c(const u32* p) const {
    return find(*p)->m_c;
}
//! DllBattle:0x0008210C Lookup6get_12
u16 Unk_DllBattle_Lookup::get_12(const u32* p) const {
    return find(*p)->m_12;
}
//! DllBattle:0x00087D94 Lookup6get_14
u16 Unk_DllBattle_Lookup::get_14(const u32* p) const {
    return find(*p)->m_14;
}
//! DllBattle:0x00087D70 Lookup7get_170
u8 Unk_DllBattle_Lookup::get_170(const u32* p) const {
    return find(*p)->m_16d[3];
}

//! DllBattle:0x0007D28C Lookup7get_150
u16 Unk_DllBattle_Lookup::get_150(const u32* p) const { return find(*p)->m_150; }
//! DllBattle:0x000812D0 Lookup7get_160
u16 Unk_DllBattle_Lookup::get_160(const u32* p) const { return find(*p)->m_160; }
//! DllBattle:0x0008A348 Lookup7get_158
u16 Unk_DllBattle_Lookup::get_158(const u32* p) const { return find(*p)->m_158; }
//! DllBattle:0x000813A8 Lookup7get_16d
u8 Unk_DllBattle_Lookup::get_16d(const u32* p) const { return find(*p)->m_16d[0]; }
//! DllBattle:0x0007E570 Lookup6nz_208
bool Unk_DllBattle_Lookup::nz_208(const u32* p) const { return find(*p)->m_200.m_8 != 0; }
//! DllBattle:0x0007F5D0 Lookup8flag_16c
bool Unk_DllBattle_Lookup::flag_16c(const u32* p) const { u32 v = find(*p)->m_16c[0] & 1; return v != 0; }
//! DllBattle:0x000820E0 Lookup8flag_169
bool Unk_DllBattle_Lookup::flag_169(const u32* p) const { u32 v = find(*p)->m_169[0] & 1; return v != 0; }
//! DllBattle:0x00087DC0 Lookup8flag_16a
bool Unk_DllBattle_Lookup::flag_16a(const u32* p) const { u32 v = find(*p)->m_169[1] & 0x20; return v != 0; }
//! DllBattle:0x0007E3EC Lookup6chk_11
s32 Unk_DllBattle_Lookup::chk_11(const u32* p) const { return f_DllBattle_0007A934(find(*p), 0x11); }
//! DllBattle:0x0007F504 Lookup6chk_12
s32 Unk_DllBattle_Lookup::chk_12(const u32* p) const { return f_DllBattle_0007A934(find(*p), 0x12); }
//! DllBattle:0x0007E5A0 Lookup7is_399C
bool Unk_DllBattle_Lookup::is_399C(const u32* p) const { return f_DllBattle_0007399C(find(*p)) != 0; }
//! DllBattle:0x0007EABC Lookup8not_399C
bool Unk_DllBattle_Lookup::not_399C(const u32* p) const { return f_DllBattle_0007399C(find(*p)) == 0; }
//! DllBattle:0x0007E694 Lookup10not_85C_12
bool Unk_DllBattle_Lookup::not_85C_12(const u32* p) const { return f_DllBattle_0007A85C(find(*p)) != 0x12; }
//! DllBattle:0x0007D2B4 Lookup9not_chk_d
bool Unk_DllBattle_Lookup::not_chk_d(const u32* p) const { bool b = f_DllBattle_0007A934(find(*p), 0xD) == 0; return !b; }
//! DllBattle:0x0007E9AC Lookup7chk_val
s32 Unk_DllBattle_Lookup::chk_val(const Unk_DllBattle_KeyVal* p) const { const Unk_DllBattle_KeyVal* q = p; return f_DllBattle_0007A934(find(q->m_key), q->m_val & 0xFF); }
//! DllBattle:0x0007EB5C Lookup5eq_12
bool Unk_DllBattle_Lookup::eq_12(const Unk_DllBattle_KeyVal* p) const { const Unk_DllBattle_KeyVal* q = p; u16 a = find(q->m_key)->m_12; return a == q->m_val; }

//! DllBattle:0x00087E1C Lookup4a_gt
bool Unk_DllBattle_Lookup::a_gt(const u32* p) const {
    Unk_DllBattle_PokeParam* r = find(*p);
    s32 x = f_DllBattle_0007A934(r, 8);
    s32 y = f_DllBattle_0007A934(r, 0xA);
    return x > y;
}
//! DllBattle:0x00089198 Lookup4a_ne
bool Unk_DllBattle_Lookup::a_ne(const u32* p) const {
    Unk_DllBattle_PokeParam* r = find(*p);
    s32 x = f_DllBattle_0007A934(r, 8);
    s32 y = f_DllBattle_0007A934(r, 0xA);
    return x != y;
}
//! DllBattle:0x000891E0 Lookup4a_lt
bool Unk_DllBattle_Lookup::a_lt(const u32* p) const {
    Unk_DllBattle_PokeParam* r = find(*p);
    s32 x = f_DllBattle_0007A934(r, 8);
    s32 y = f_DllBattle_0007A934(r, 0xA);
    return x < y;
}
//! DllBattle:0x0007D340 Lookup6lim_lt
bool Unk_DllBattle_Lookup::lim_lt(const Unk_DllBattle_KeyVal* p) const {
    
    const Unk_DllBattle_KeyVal * pCopy = p;
    
    s32 lim = f_DllBattle_000777A0((find(pCopy->m_key))) >> 12;
    return p->m_val < lim;
}
//! DllBattle:0x0007E534 Lookup6lim_gt
bool Unk_DllBattle_Lookup::lim_gt(const Unk_DllBattle_KeyVal* p) const {
    Unk_DllBattle_PokeParam* r ;
    const Unk_DllBattle_KeyVal * pCopy2 = p;
    const Unk_DllBattle_KeyVal * pCopy3 = pCopy2;
    r = find(pCopy3->m_key);
    s32 lim = f_DllBattle_000777A0(r) >> 12;
    return p->m_val > lim;
}
//! DllBattle:0x0007E4EC Lookup9lim_eq_up
bool Unk_DllBattle_Lookup::lim_eq_up(const Unk_DllBattle_KeyVal* p) const {
    const Unk_DllBattle_KeyVal * pCopy4 = p;
    Unk_DllBattle_PokeParam* r = find(pCopy4->m_key);
    s32 x = f_DllBattle_000777A0(r);
    s32 lim = (x >> 12) + ((x & 0xFFF) != 0);
    return p->m_val == lim;
}
//! DllBattle:0x0007EA74 Lookup9lim_ne_up
bool Unk_DllBattle_Lookup::lim_ne_up(const Unk_DllBattle_KeyVal* p) const {
    const Unk_DllBattle_KeyVal * pCopy5 = p;
    Unk_DllBattle_PokeParam* r = find(pCopy5->m_key);
    s32 x = f_DllBattle_000777A0(r);
    s32 lim = (x >> 12) + ((x & 0xFFF) != 0);
    return p->m_val != lim;
}
//! DllBattle:0x0007EB94 Lookup6arg_lt
bool Unk_DllBattle_Lookup::arg_lt(const Unk_DllBattle_KeyArgVal* p) const {
    const Unk_DllBattle_KeyArgVal* q = p;
    u8 a = q->m_arg;
    u32 k = q->m_key;
    s32 x = f_DllBattle_0007A934(find(k), a);
    return q->m_val < x;
}
//! DllBattle:0x0007F6B8 Lookup6arg_eq
bool Unk_DllBattle_Lookup::arg_eq(const Unk_DllBattle_KeyArgVal* p) const {
    const Unk_DllBattle_KeyArgVal* q = p;
    u8 a = q->m_arg;
    u32 k = q->m_key;
    s32 x = f_DllBattle_0007A934(find(k), a);
    return q->m_val == x;
}
//! DllBattle:0x0007F6F8 Lookup6arg_gt
bool Unk_DllBattle_Lookup::arg_gt(const Unk_DllBattle_KeyArgVal* p) const {
    const Unk_DllBattle_KeyArgVal* q = p;
    u8 a = q->m_arg;
    u32 k = q->m_key;
    s32 x = f_DllBattle_0007A934(find(k), a);
    return q->m_val > x;
}
//! DllBattle:0x0007FEEC Lookup6arg_ne
bool Unk_DllBattle_Lookup::arg_ne(const Unk_DllBattle_KeyArgVal* p) const {
    const Unk_DllBattle_KeyArgVal* q = p;
    u8 a = q->m_arg;
    u32 k = q->m_key;
    s32 x = f_DllBattle_0007A934(find(k), a);
    return q->m_val != x;
}


//! DllBattle:0x00086794 Lookup7diff_1c
s32 Unk_DllBattle_Lookup::diff_1c(const Unk_DllBattle_KeyVal* p) const {
    Unk_DllBattle_PokeParam* r = find(p->m_key);
    u32 v = p->m_val & 0xFF;
    s32 a = f_DllBattle_0007A934(r, v);
    s32 b = f_DllBattle_0007A934(m_1c, v);
    return a - b;
}

//! DllBattle:0x0007CB7C Tagged9tag_small
void Unk_DllBattle_Tagged::tag_small(u32 value) {
    if (m_kind < 8) {
        m_flag = 1;
        m_20 = value;
    }
}

//! DllBattle:0x0007A4E8 SmallList4push
void Unk_DllBattle_SmallList::push(u32 value) {
    if (m_count < 8) {
        m_items[m_count++] = value;
    }
}





// 79B48 PackWord::pack matches word for word; the ledger size (48) includes 8 bytes of a following fragment (mov r3,#0 / nop).
//! DllBattle:0x00079B48 PackWord4pack
void Unk_DllBattle_PackWord::pack(u32 a, u32 b, u32 flag) {
    u32 lo = ((b << 4) & 0xF0) | 1;
    m_bits = lo | (a << 8);
    if (flag) {
        m_bits |= 0x10000000;
    } else {
        m_bits &= ~0x10000000u;
    }
}


// True when the packed word has type 1 and field 0x0f.
static inline bool isPacked78(u32 w) {
    if ((w & 7) != 0) {
        if ((w & 7) == 1) {
            return ((w >> 3) & 0x3f) == 15;
        }
    }
    return false;
}


//! DllBattle:0x0008018C Lookup10call4D15FC
u32 Unk_DllBattle_Lookup::call4D15FC(const u32* p) const {
    return sub_004D15FC(find(*p)->m_0);
}

//! DllBattle:0x000813E4 Lookup10call4D29A8
u32 Unk_DllBattle_Lookup::call4D29A8(const u32* p) const {
    return sub_004D29A8(find(*p)->m_0);
}

// DIFFER (game moves q to r2 before the push; 5 forms tried): 0x0007D37C
bool Unk_DllBattle_Lookup::oddParam(const u32* q) const {
    u8 b = q[1];
    return f_DllBattle_000593A0(f_DllBattle_00062210(this, q[0]) & 1, b) != 0;
}

//! DllBattle:0x0007E4A0 Lookup7is30_78
bool Unk_DllBattle_Lookup::is30_78(const u32* p) const {
    return isPacked78(find(*p)->m_1c[5]);
}

//! DllBattle:0x0007EA24 Lookup9isnt30_78
bool Unk_DllBattle_Lookup::isnt30_78(const u32* p) const {
    return !isPacked78(find(*p)->m_1c[5]);
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007E414 Lookup6noBitB
bool Unk_DllBattle_Lookup::noBitB(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_PokeParam* r = find(k);
    u32 i = (u8)q[1];
    u8 mask = 1 << (i & 7);
    if (mask & r->m_169[i >> 3]) return false;
    return true;
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007E6C4 Lookup7hasKind
bool Unk_DllBattle_Lookup::hasKind(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_PokeParam* r = find(k);
    u32 i = (u16)q[1];
    if (i >= 38) sub_0014EA9C(0, 0, 0);
    if (r->m_1c[i] & 7) return true;
    return false;
}

// DIFFER (this/q saved in swapped registers, ~6 forms tried): 0x0007EAEC Lookup6noKind
bool Unk_DllBattle_Lookup::noKind(const u32* q) const {
    u32 k = q[0];
    Unk_DllBattle_PokeParam* r = find(k);
    u32 i = (u16)q[1];
    if (i >= 38) sub_0014EA9C(0, 0, 0);
    return !(r->m_1c[i] & 7);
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

//! DllBattle:0x0007CD24 Lookup8is_chk_d
bool Unk_DllBattle_Lookup::is_chk_d(const u32* p) const { return f_DllBattle_0007A934(find(*p), 0xD) == 0; }
// DllBattle:0x0007D2EC DIFFER: game forms the flag base pointer first (4 forms tried)
bool Unk_DllBattle_Lookup::bitB(const Unk_DllBattle_KeyVal* p) const { const Unk_DllBattle_KeyVal* q = p;
    Unk_DllBattle_PokeParam* r = find(q->m_key);
    u32 i = q->m_val & 0xFF;
    return ((1 << (i & 7)) & 0xFF & r->m_169[i >> 3]) != 0;
}
//! DllBattle:0x0007D3AC Lookup6eq_102
bool Unk_DllBattle_Lookup::eq_102(const Unk_DllBattle_KeyVal* p) const { const Unk_DllBattle_KeyVal* q = p;
    return find(q->m_key)->m_100[2] == q->m_val;
}

//! DllBattle:0x0007CD58 Flags187takeReq
bool Unk_DllBattle_Flags18::takeReq() {
    if (m_18 & 0x2000000) {
        m_18 &= ~0x2000000u;
        return true;
    }
    return false;
}
//! DllBattle:0x0007D3E4 Flags186setReq
bool Unk_DllBattle_Flags18::setReq() {
    if (!(m_18 & 0x2000000)) {
        m_18 |= 0x2000000;
        return true;
    }
    return false;
}

//! DllBattle:0x0007E6C4 Lookup5slot7
bool Unk_DllBattle_Lookup::slot7(const Unk_DllBattle_KeyVal* p) const {
    const Unk_DllBattle_KeyVal* p2 = p;
    const Unk_DllBattle_KeyVal* q = p2;
    Unk_DllBattle_PokeParam* r = find(q->m_key);
    u16 i = q->m_val;
    if (i >= 38) {
        sub_0014EA9C(0, 0, 0);
    }
    return (r->m_1c[i] & 7) != 0;
}

//! DllBattle:0x0007EAEC Lookup7noSlot7
bool Unk_DllBattle_Lookup::noSlot7(const Unk_DllBattle_KeyVal* p) const {
    const Unk_DllBattle_KeyVal* p1 = p;
    const Unk_DllBattle_KeyVal* p2 = p1;
    const Unk_DllBattle_KeyVal* p3 = p2;
    const Unk_DllBattle_KeyVal* p4 = p3;
    const Unk_DllBattle_KeyVal* q = p4;
    Unk_DllBattle_PokeParam* r = find(q->m_key);
    u16 i = q->m_val;
    if (i >= 38) {
        sub_0014EA9C(0, 0, 0);
    }
    u32 i2 = i;
    u32 i3 = i2;
    bool b = (r->m_1c[(u16)i3] & 7) != 0;
    return (0 == b);
}

//! DllBattle:0x0007CC48 Counted4setN
void Unk_DllBattle_Counted::setN(u32 v) {
    if (m_tag == 2 && m_n < 8) {
        m_n = v;
    }
    if (m_tag == 4 && m_n < 8) {
        m_n = v;
    }
}
//! DllBattle:0x0007CBA0 Counted4addN
void Unk_DllBattle_Counted::addN(u32 v) {
    if (m_tag == 2 && m_n < 8) {
        m_n += v;
    }
    if (m_tag == 4 && m_n < 8) {
        m_n += v;
    }
}

// DllBattle:0x0007CAF8 cmpF DIFFER 11w: game branch layout differs (switch/if/ternary forms tried)
bool Unk_DllBattle_Lookup::cmpF(const u32* p) const {
    s32 a = f_DllBattle_0007A934(m_1c, 0xF);
    s32 b = f_DllBattle_0007A934(m_20, 0xF);
    u32 mode = *p;
    if (mode == 0) {
        return a > b;
    }
    if (mode == 2) {
        return a == b;
    }
    return a < b;
}

// Defined last so armcc inlines it into the accessors above.
Unk_DllBattle_PokeParam* Unk_DllBattle_Lookup::find(u32 key) const {
    u32 r = f_DllBattle_00062210(this, key);
    return f_DllBattle_00076BF0(m_8, r);
}
