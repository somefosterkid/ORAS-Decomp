#ifndef UNK_MAIN_VTABLE_005E067C_H
#define UNK_MAIN_VTABLE_005E067C_H
#include "types.h"

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E067C_Entry {
    s32 m_id;
    f32 m_scale;
};

struct Unk_main_vtable_005E067C {
    virtual ~Unk_main_vtable_005E067C();
    u32 m_value4;
    u32 m_value8;
    Unk_main_vtable_005E067C_Entry m_entries[2];
    Unk_main_vtable_005E067C();
    void ResetEntry(u32 i);
    u8 unk_1C[0xc];  // typeinfer: object size from the allocation sites
};

#endif
