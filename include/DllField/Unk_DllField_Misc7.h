#ifndef DLLFIELD_UNK_DLLFIELD_MISC7_H
#define DLLFIELD_UNK_DLLFIELD_MISC7_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Entry7 {
    u8 m_flag;
    u8 m_unk01[3];
    void* m_ptr;
    u32 m_unk08;
};

struct Unk_DllField_Table7 {
    u8 m_unk00[8];
    Unk_DllField_Entry7 m_entries[6];
};

struct Unk_DllField_Node7 {
    u8 m_unk00[4];
    void* m_04;
    u8 m_unk08[0x18];
    s32 m_20;
};

struct Unk_DllField_Owner7 {
    u8 m_unk00[4];
    Unk_DllField_Node7* m_04;
};

#endif
