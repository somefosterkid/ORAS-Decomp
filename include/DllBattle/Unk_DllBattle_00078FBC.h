#ifndef DLLBATTLE_UNK_00078FBC_H
#define DLLBATTLE_UNK_00078FBC_H

#include "types.h"

// Record returned by the table lookup f_DllBattle_00076BF0; only the read fields are named.
struct Unk_DllBattle_Record {
    u8 m_pad0[0xC];
    u16 m_c;
    u16 m_e_pad;
    u16 m_10_pad;
    u16 m_12;
    u16 m_14;
    u8 m_pad16[0x170 - 0x16];
    u8 m_170;
};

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
    Unk_DllBattle_Record* find(u32 key) const;
    u16 get_c(const u32* p) const;
    u16 get_12(const u32* p) const;
    u16 get_14(const u32* p) const;
    u8 get_170(const u32* p) const;
};

#endif
