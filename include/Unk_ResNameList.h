#ifndef UNK_RESNAMELIST_H
#define UNK_RESNAMELIST_H

#include "types.h"
#include "Unk_main_vtable_005DD9BC_Owner.h"

// Guessed names; only the offsets are the game's.
struct Unk_ResNameEntry {
    const char* m_name;  // +0
    u16 m_kind;  // +4
};

struct Unk_ResNameList {
    u8 m_pad0[0xc];
    Unk_ResNameEntry** m_items;  // +0xc
    u32 m_count;  // +0x10
};

struct Unk_ResIndexOut {
    u16* m_indices;  // +0
    u32 m_capacity;  // +4
};

struct Unk_ResDictOwner {
    u8 m_pad0[0x88];
    Unk_ResDict m_dict;  // +0x88
};

// the resource handed to 0x0031DB3C and 0x0031DC54: one name table per kind (ResTable: items at +0, dictionary at +4)
struct Unk_ResModelTables {
    u8 m_pad0[0x34];
    Unk_ResTable m_table34;
    u8 m_pad40[0x70 - 0x40];
    Unk_ResTable m_table70;
};

u32 ResNameIndexBuild(Unk_ResIndexOut* out, Unk_ResNameList* names, Unk_ResDictOwner* owner);

#endif
