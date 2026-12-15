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
    u8 m_padb4[0x150 - 0xb4];
    u16 m_150;
    u8 m_pad152[0x158 - 0x152];
    u16 m_158;
    u8 m_pad15a[0x160 - 0x15a];
    u16 m_160;
    u8 m_pad162[0x166 - 0x162];
    u8 m_flags166[3];
    u8 m_flagsB[3];
    u8 m_16c;
    u8 m_16d;
    u8 m_pad16e[0x170 - 0x16e];
    u8 m_170;
    u8 m_pad171[0x208 - 0x171];
    u16 m_208;
};
s32 f_DllBattle_000777A0(const Unk_DllBattle_Record* r);
u32 f_DllBattle_0007A85C(const Unk_DllBattle_Record* r);
u32 f_DllBattle_0007399C(const Unk_DllBattle_Record* r);
u32 sub_004D15FC(u32 v);
u32 sub_004D29A8(u32 v);

u32 f_DllBattle_000593A0(u32 a, u32 b);
struct Unk_DllBattle_Table;
Unk_DllBattle_Record* f_DllBattle_00076BF0(Unk_DllBattle_Table* t, u32 key);

struct Unk_DllBattle_Pair {
    u32 m_a;
    u32 m_b;
    void assign(const Unk_DllBattle_Pair* o);
};

u32 f_DllBattle_00000490(u32 id);
struct Unk_DllBattle_Lookup;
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
    u8 m_pad_c[0xC2 - 0xC];
    u8 m_c2;
    u8 m_c3;
    bool sameSideDiff() const;
    bool noBitB(const u32* q) const;
    bool hasKind(const u32* q) const;
    bool noKind(const u32* q) const;
    bool is30_78(const u32* p) const;
    bool isnt30_78(const u32* p) const;
    bool oddParam(const u32* q) const;
    bool neParam(const u32* q) const;
    u8 get16d(const u32* p) const;
    bool has208(const u32* p) const;
    bool notType(const u32* p) const;
    bool noneSet(const u32* p) const;
    u32 testParam(const u32* q) const;
    bool eqCeil(const u32* q) const;
    bool neCeil(const u32* q) const;
    u16 get_c(const u32* p) const;
    u16 get_12(const u32* p) const;
    u16 get_14(const u32* p) const;
    u8 get_170(const u32* p) const;
    Unk_DllBattle_Record* rec(u32 key) const;
    u16 get_150(const u32* p) const;
    u16 get_158(const u32* p) const;
    u16 get_160(const u32* p) const;
    u32 test11(const u32* p) const;
    u32 test12(const u32* p) const;
    bool hasAny(const u32* p) const;
    bool flag16c(const u32* p) const;
    bool flag169(const u32* p) const;
    bool flag16a(const u32* p) const;
    u32 call4D15FC(const u32* p) const;
    u32 call4D29A8(const u32* p) const;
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

#endif
