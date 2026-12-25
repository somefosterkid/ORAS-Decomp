#ifndef INCLUDE_UNK_DLLBOX_THIS_0000CF28_H
#define INCLUDE_UNK_DLLBOX_THIS_0000CF28_H

#include "types.h"
#include "DllBox/Unk_DllBoxSlotRec.h"
class Unk_main_LytHolder;
class Unk_main_vtable_005DFA2C;

// Search conditions of the box screen; sub_DllBox_0000CF28 tests one Pokemon against them. Every field has its own
// "any" value; the test reads the fields in the order species, move, types, item, +7, sex, nature, ability, marks.
struct Unk_DllBoxSearch {
    u16 m_species;    // +0x0, 0: any (compared with sub_00153310)
    u16 m_move;       // +0x2, 0: any (compared with the four moves, sub_00153344)
    u8 m_type1;       // +0x4, 0x12: any (compared with both types of the Pokemon)
    u8 m_type2;       // +0x5, 0x12: any
    u8 m_item;        // +0x6, 1: holds an item, 2: holds none
    u8 m_group;       // +0x7, 0: any, else 1 + the argument of sub_003B1458
    u8 m_sex;         // +0x8, 3: any (sub_0012FD84)
    u8 m_marks;       // +0x9, one bit for each of the six box marks (sub_004D2954)
    u8 m_nature;      // +0xa, 0x19: any (sub_004D270C)
    u8 m_ability;     // +0xb, 0: any (sub_004D192C)
};

// What the box screen was opened to look for (sub_DllBox_0000DE94 tests one Pokemon against it).
struct Unk_DllBoxWanted {
    u16 m_species;    // +0x0, 0: any
    u8 m_sex;         // +0x2, 3: any
    u32 m_level;      // +0x4, 0: any, 1..9 are refused (assert), else m_level - 9 .. m_level
};

// The filter kept at +0x4 of the cursor (sub_DllBox_000107D4).
struct Unk_DllBoxFilter {
    const Unk_DllBoxWanted *m_0;  // 0: none
    u8 m_4;                       // 1: only Pokemon for which code.bin 004D3094 gives 0
};

// The grid view of the box screen: writes the slots of a box or of the party into the layout.
// module DllBox; 8 functions pass this pointer to each other unchanged:
//   0000CF28 000107D4 00011928 000125DC 00017998 0001860C 00019A24 0001A014
class Unk_DllBox_this_0000CF28 {
public:
    u8 unk_0[0x4];
    Unk_main_LytHolder *m_4;  // the layout, first argument of every pane call
    u8 unk_8[0xc];
    Unk_main_vtable_005DFA2C *m_14;  // icon loader (sub_DllBox_00000380 in 000125DC)
    u8 unk_18[0x440];
    Unk_DllBoxSlotRec m_458[30];  // one record for each slot of a box, filled by 000125DC and 00019A24
};

#endif
