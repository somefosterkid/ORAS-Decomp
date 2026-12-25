#ifndef MAIN_UNK_SUB_MAIN_00350038_H
#define MAIN_UNK_SUB_MAIN_00350038_H

#include "types.h"
#include "Vec3.h"

// The table sub_main_00350038 works on (names are guesses, the offsets are the game's).
struct Unk_sub_main_00350038_Entry {
    u8 m_0;              // set when the entry's id changes
    u32 m_4;
    const Vec3 *m_8;     // position of the new id
    Vec3 m_c;
    s32 m_18;            // id
};

struct Unk_sub_main_00350038 {
    u32 m_0;
    Unk_sub_main_00350038_Entry *m_4;
    u32 m_8;
    u32 m_c;             // number of entries
};

#endif
