#ifndef INCLUDE_MAIN_UNK_MAIN_004651_H
#define INCLUDE_MAIN_UNK_MAIN_004651_H

#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_sub_00467004_Arg0.h"

// objects of the functions at 0x00465138..0x00468D44; names are guesses, offsets are the game's

// 0x00465138: five names, the most recently used first
struct Unk_main_NameHistory_00465138 {
    u8 unk_0[0x84];
    u16 m_names[5][0x11];  // +0x84
};

// the global 0x00465138 reads: the order in which it looks at the names
struct Unk_main_data_0058C18C {
    u32 m_0;
    u8 m_order[4];  // +0x4
};

// 0x00465908 / 0x00465AD4: records of two pokemon each
struct Unk_main_PairEntry_00465908 {
    u32 m_0;
    u32 m_4;  // copied out with the pokemon
    Unk_main_vtable_005DE8D4_Record m_record;  // +0x8
};

struct Unk_main_Pair_00465908 {
    Unk_main_PairEntry_00465908 m_entries[2];
    u8 m_1e0;  // +0x1E0
    u64 m_1e8;  // +0x1E8: sub_0048B18C's result
};

struct Unk_main_PairList_00465908 {
    u8 unk_0[8];
    Unk_main_Pair_00465908 m_pairs[1];  // +0x8, stride 0x1F0; count not known
};

// 0x00466FE8: owner of the object it resets
struct Unk_main_Target_00466FE8 {
    u8 unk_0[0xEF0];
    Unk_sub_00467004_Arg0 m_ef0;  // +0xEF0
};

struct Unk_main_Obj_00466FE8 {
    Unk_main_Target_00466FE8* m_0;
    u8 unk_4[0x124];
    s16 m_128;  // +0x128
};

// 0x00468D44: sixteen entries, a buffer and its state
struct Unk_main_Entry_00468D44 {
    u32 m_0[6];
};

struct Unk_main_Work_00468D44 {
    u8 m_0[0x100];
    u32 m_100;
    u32 m_104;
    u32 m_108;
    u8 m_10c;
};

struct Unk_main_Obj_00468D44 {
    Unk_main_Entry_00468D44 m_entries[16];
    Unk_main_Work_00468D44 m_work;  // +0x180
};

#endif
