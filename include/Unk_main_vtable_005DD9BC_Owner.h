#ifndef UNK_MAIN_VTABLE_005DD9BC_OWNER_H
#define UNK_MAIN_VTABLE_005DD9BC_OWNER_H

#include "types.h"

// Guessed names; only the offsets are the game's. A resource object keeps
// indexed tables (an array of item pointers plus a name dictionary).
struct Unk_ResDict {
    u16 m_count;  // +0
    u16 m_pad2;
    void* m_data;  // +4
};

struct Unk_ResTable {
    void** m_items;  // +0
    Unk_ResDict m_dict;  // +4

    int Find(const char* name);
};

struct Unk_ResData {
    u8 m_pad0[0x60];
    Unk_ResTable m_table60;
    Unk_ResTable m_table6C;
    Unk_ResTable m_table78;
};

struct Unk_ResHolder {
    u8 m_pad0[0x30];
    Unk_ResData* m_data;  // +0x30
};

struct Unk_main_vtable_005DD9BC_Owner {
    u8 m_pad0[0x40];
    Unk_ResHolder* m_holder;  // +0x40
};

u32 sub_002FF220(const char* s);
u32 sub_004B9FBC(Unk_ResDict* dict, const char* name, u32 len);

#endif
