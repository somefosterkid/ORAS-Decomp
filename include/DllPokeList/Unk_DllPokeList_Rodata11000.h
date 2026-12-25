#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA11000_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_RODATA11000_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"

// the const block at 0x00011000, as the item operator reads it: its steps as member function pointers
// (relocated code address, 0), each named after the step it holds
struct Unk_DllPokeList_Rodata11000 {
    u8 m_000[0x238];
    Unk_DllPokeListVtable_00012A58_Step m_step409C;  // +0x238
    Unk_DllPokeListVtable_00012A58_Step m_none;  // +0x240: null
    Unk_DllPokeListVtable_00012A58_Step m_step5194;  // +0x248
    Unk_DllPokeListVtable_00012A58_Step m_step590C;  // +0x250
    Unk_DllPokeListVtable_00012A58_Step m_step5014;  // +0x258
    Unk_DllPokeListVtable_00012A58_Step m_stepB61C;  // +0x260
    Unk_DllPokeListVtable_00012A58_Step m_stepB174;  // +0x268
    Unk_DllPokeListVtable_00012A58_Step m_step47BC;  // +0x270
    Unk_DllPokeListVtable_00012A58_Step m_step4D84;  // +0x278
    Unk_DllPokeListVtable_00012A58_Step m_step5B5C;  // +0x280
    Unk_DllPokeListVtable_00012A58_Step m_step9E24;  // +0x288
    Unk_DllPokeListVtable_00012A58_Step m_step5724;  // +0x290
    Unk_DllPokeListVtable_00012A58_Step m_step5CD0;  // +0x298
    Unk_DllPokeListVtable_00012A58_Step m_step5314;  // +0x2a0
    Unk_DllPokeListVtable_00012A58_Step m_step493C;  // +0x2a8
    Unk_DllPokeListVtable_00012A58_Step m_step57FC;  // +0x2b0
    Unk_DllPokeListVtable_00012A58_Step m_step9AC8;  // +0x2b8
    Unk_DllPokeListVtable_00012A58_Step m_stepAE98;  // +0x2c0
    Unk_DllPokeListVtable_00012A58_Step m_step54D0;  // +0x2c8
    Unk_DllPokeListVtable_00012A58_Step m_stepA574;  // +0x2d0
    Unk_DllPokeListVtable_00012A58_Step m_step5DA8;  // +0x2d8
    Unk_DllPokeListVtable_00012A58_Step m_stepAA28;  // +0x2e0
    Unk_DllPokeListVtable_00012A58_Step m_stepB980;  // +0x2e8
};
extern const Unk_DllPokeList_Rodata11000 data_DllPokeList_00011000;
extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_00011238;  // the step 0x409C alone

#endif
