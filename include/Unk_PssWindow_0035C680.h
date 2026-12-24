#ifndef UNK_PSSWINDOW_0035C680_H
#define UNK_PSSWINDOW_0035C680_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_Obj80_0035C680;

// The object the window callers (DllPssMessageWindow 0x3DC, code.bin 0x0033E4B8, DllReport 0xAAC) take the record
// fields from.
struct Unk_PssWindowSource_0035C680 {
    u8 unk_0[0x58];
    u32 m_58;
    u32 m_5C;
    u8 unk_60[0x20];
    u8 m_80;
};

struct Unk_PssWindowOwner_000003DC {
    u32 unk_0;
    Unk_PssWindowSource_0035C680 *m_4;
    Unk_Obj80_0035C680 *m_8;
    u32 unk_C;
    Unk_main_Heap *m_10;
    u32 m_14;
    u32 unk_18;
    u32 m_1C;
};

#endif
