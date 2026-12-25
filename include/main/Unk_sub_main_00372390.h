#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00372390_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00372390_H

#include "types.h"
#include "nw/lyt/MaterialRes.h"

// The texture pattern table sub_main_00372390 applies (names are guesses, offsets are the game's).
struct Unk_sub_main_00372390_Entry {
    u8 unk_0[0xc];
    const char *m_names;                       // +0xc, 0x40 bytes each
    u8 unk_10[4];
    nw::lyt::ResourceAccessor *m_accessor;     // +0x14
    u8 unk_18[0x48 - 0x18];
};

struct Unk_sub_main_00372390_Table {
    Unk_sub_main_00372390_Entry *m_entries;
    u32 m_count;
};

struct Unk_sub_main_00372390_Obj {
    u8 unk_0[4];
    void *m_4;
    void *m_8;
    u8 unk_c[4];
    Unk_sub_main_00372390_Table *m_10;
};

struct Unk_sub_main_00372390_Arg0 {
    Unk_sub_main_00372390_Obj *m_obj;
};

#endif
