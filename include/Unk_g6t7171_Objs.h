#ifndef INCLUDE_UNK_G6T7171_OBJS_H
#define INCLUDE_UNK_G6T7171_OBJS_H

#include "types.h"

// object passed to sub_main_004D86E4: a u16 at +0xC
struct Unk_Obj_004D86E4 {
    u8 unk_0[0xc];
    u16 m_c;
};

// one 6-byte record of the table at +8: sub_main_004D0524 and sub_main_004D065C read u16 at +0 and +4
struct Unk_EntryRec6 {
    u16 m_0;
    u8 unk_2[2];
    u16 m_4;
};

// object passed to sub_main_004D0524 and sub_main_004D065C: record table pointer at +8
struct Unk_EntryOwner_004D0524 {
    u8 unk_0[8];
    Unk_EntryRec6 *m_8;
};

// the leaf object: an int at +0xCC (sub_main_004CE098)
struct Unk_CE098_Leaf {
    u8 unk_0[0xcc];
    s32 m_cc;
};

// a slot of the array at +0x22C: a leaf pointer at +0x4C
struct Unk_CE098_Slot {
    u8 unk_0[0x4c];
    Unk_CE098_Leaf *m_4c;
};

// one element of the list at +0x88 of Unk_main_vtable_005DE120 (sub_main_004CE098)
struct Unk_CE098_Elem {
    u8 unk_0[0x224];
    u32 m_224;
    u8 unk_228[4];
    Unk_CE098_Slot **m_22c;
};

#endif
