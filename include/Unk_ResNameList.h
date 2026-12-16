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

u32 ResNameIndexBuild(Unk_ResIndexOut* out, Unk_ResNameList* names, Unk_ResDictOwner* owner);

#endif
