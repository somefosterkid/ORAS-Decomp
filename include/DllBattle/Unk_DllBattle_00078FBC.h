#ifndef DLLBATTLE_UNK_00078FBC_H
#define DLLBATTLE_UNK_00078FBC_H

#include "types.h"

// Record returned by the table lookup f_DllBattle_00076BF0; only the read fields are named.
struct Unk_DllBattle_Record {
    u32 m_0;
    u8 m_pad4[0xC - 4];
    u16 m_c;
    u16 m_e_pad;
    u16 m_10_pad;
    u16 m_12;
    u16 m_14;
    u8 m_pad16[0x1c - 0x16];
    u32 m_1c[38];
    u8 m_padb4[0x102 - 0xb4];
    u8 m_102;
    u8 m_pad103[0x150 - 0x103];
    u16 m_150;
    u8 m_pad152[0x158 - 0x152];
    u16 m_158;
    u8 m_pad15a[0x160 - 0x15A];
    u16 m_160;
    u8 m_pad162[0x166 - 0x162];
    u8 m_flags166[3];
    u8 m_flagsB[3];
    u8 m_16c;
    u8 m_16d;
    u8 m_pad16e[2];
    u8 m_170;
    u8 m_pad171[0x208 - 0x171];
    u16 m_208;
};

struct Unk_DllBattle_Table;
struct Unk_DllBattle_Record;
s32 f_DllBattle_0007A934(Unk_DllBattle_Record* r, u32 which);
u32 f_DllBattle_000593A0(u32 flag, u32 value);
u32 sub_004D15FC(u32 v);
u32 sub_004D29A8(u32 v);
s32 f_DllBattle_000777A0(Unk_DllBattle_Record* r);
u32 f_DllBattle_0007399C(Unk_DllBattle_Record* r);
u32 f_DllBattle_0007A85C(Unk_DllBattle_Record* r);

// Key plus operand pair read by the two-argument lookups.
struct Unk_DllBattle_KeyVal {
    u32 m_key;
    s32 m_val;
};
struct Unk_DllBattle_KeyArgVal {
    u32 m_key;
    u32 m_arg;
    s32 m_val;
};
Unk_DllBattle_Record* f_DllBattle_00076BF0(Unk_DllBattle_Table* t, u32 key);

// Object with a flag word at 0x18; bit 25 is a one-shot request flag.
struct Unk_DllBattle_Flags18 {
    u8 m_pad0[0x18];
    u32 m_18;
    bool takeReq();
    bool setReq();
};

struct Unk_DllBattle_Pair {
    u32 m_a;
    u32 m_b;
    void assign(const Unk_DllBattle_Pair* o);
};

#include "proto/f_DllBattle_00000490.h"
struct Unk_DllBattle_Lookup;
u32 f_DllBattle_000A96C0(const Unk_DllBattle_Lookup* self, u32 key);
u32 f_DllBattle_00062210(const Unk_DllBattle_Lookup* self, u32 key);

// Comparison predicates against a value read from a pointer.
struct Unk_DllBattle_Cmp274 {
    u8 m_pad0[0x274];
    u32 m_274;
    bool gt(const u32* p) const;
    bool eq(const u32* p) const;
    bool lt(const u32* p) const;
    bool ne(const u32* p) const;
};

struct Unk_DllBattle_Cmp100 {
    bool gt(const u32* p) const;
    bool eq(const u32* p) const;
    bool lt(const u32* p) const;
    bool ne(const u32* p) const;
};

struct Unk_DllBattle_Lookup {
    u8 m_pad0[8];
    Unk_DllBattle_Table* m_8;
    u8 m_pad_c[0x1C - 0xC];
    Unk_DllBattle_Record* m_1c;
    Unk_DllBattle_Record* m_20;
    u8 m_pad_1c2[0xC2 - 0x24];
    u8 m_c2;
    u8 m_c3;
    Unk_DllBattle_Record* find(u32 key) const;
    bool sameSideDiff() const;
    bool noBitB(const u32* q) const;
    bool hasKind(const u32* q) const;
    bool noKind(const u32* q) const;
    bool is30_78(const u32* p) const;
    bool isnt30_78(const u32* p) const;
    bool oddParam(const u32* q) const;
    u32 call4D15FC(const u32* p) const;
    u32 call4D29A8(const u32* p) const;
    u16 get_c(const u32* p) const;
    u16 get_12(const u32* p) const;
    u16 get_14(const u32* p) const;
    u8 get_170(const u32* p) const;
    u16 get_150(const u32* p) const;
    u16 get_158(const u32* p) const;
    u16 get_160(const u32* p) const;
    u8 get_16d(const u32* p) const;
    bool nz_208(const u32* p) const;
    bool flag_16c(const u32* p) const;
    bool flag_169(const u32* p) const;
    bool flag_16a(const u32* p) const;
    s32 chk_11(const u32* p) const;
    s32 chk_12(const u32* p) const;
    bool is_399C(const u32* p) const;
    bool not_399C(const u32* p) const;
    bool not_85C_12(const u32* p) const;
    bool not_chk_d(const u32* p) const;
    bool cmpF(const u32* p) const;
    bool noSlot7(const Unk_DllBattle_KeyVal* p) const;
    bool slot7(const Unk_DllBattle_KeyVal* p) const;
    bool is_chk_d(const u32* p) const;
    bool bitB(const Unk_DllBattle_KeyVal* p) const;
    bool eq_102(const Unk_DllBattle_KeyVal* p) const;
    s32 chk_val(const Unk_DllBattle_KeyVal* p) const;
    bool eq_12(const Unk_DllBattle_KeyVal* p) const;
    bool a_gt(const u32* p) const;
    bool a_ne(const u32* p) const;
    bool a_lt(const u32* p) const;
    s32 diff_1c(const Unk_DllBattle_KeyVal* p) const;
    bool lim_lt(const Unk_DllBattle_KeyVal* p) const;
    bool lim_gt(const Unk_DllBattle_KeyVal* p) const;
    bool lim_eq_up(const Unk_DllBattle_KeyVal* p) const;
    bool lim_ne_up(const Unk_DllBattle_KeyVal* p) const;
    bool arg_lt(const Unk_DllBattle_KeyArgVal* p) const;
    bool arg_eq(const Unk_DllBattle_KeyArgVal* p) const;
    bool arg_gt(const Unk_DllBattle_KeyArgVal* p) const;
    bool arg_ne(const Unk_DllBattle_KeyArgVal* p) const;
};

// Owner chain 0x4 -> 0x1c -> a block with eleven u32 slots at 0x274.
struct Unk_DllBattle_Slots274 {
    u8 m_pad0[0x274];
    u32 m_slots[11];
};
struct Unk_DllBattle_Mid1c {
    u8 m_pad0[0x1c];
    Unk_DllBattle_Slots274* m_1c;
};
struct Unk_DllBattle_Owner4 {
    u8 m_pad0[4];
    Unk_DllBattle_Mid1c* m_4;
    bool slotUsed(const u32* idx) const;
};

struct Unk_DllBattle_Tagged {
    u8 m_pad0[2];
    u16 m_lo : 7;
    u16 m_kind : 7;
    u16 m_flag : 1;
    u16 m_top : 1;
    u8 m_pad4[0x20 - 4];
    u32 m_20;
    void tag_small(u32 value);
};

// Small list: a nibble tag and a 4-bit count share byte 3, entries start at 4.
struct Unk_DllBattle_SmallList {
    u16 m_0;
    u8 m_2;
    u8 m_tag : 4;
    u8 m_count : 4;
    u32 m_items[8];
    void push(u32 value);
};

// Packed word: byte 1 = a, bits 4..7 = b, bit 0 set, bit 28 = flag.
// Packed word: 3-bit tag, 6-bit count, rest unknown.
struct Unk_DllBattle_Counted {
    u32 m_tag : 3;
    u32 m_n : 6;
    u32 m_rest : 23;
    void setN(u32 v);
    void addN(u32 v);
};

struct Unk_DllBattle_PackWord {
    u32 m_bits;
    void pack(u32 a, u32 b, u32 flag);
};

#endif
