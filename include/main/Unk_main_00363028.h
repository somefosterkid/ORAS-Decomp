#ifndef INCLUDE_MAIN_UNK_MAIN_00363028_H
#define INCLUDE_MAIN_UNK_MAIN_00363028_H

#include "types.h"

struct Unk_main_00345B98_Layout;

// one entry of the layout table at +0x1c of the object sub_main_00363028 is given (8 bytes each)
struct Unk_main_00363028_Entry {
    Unk_main_00345B98_Layout *m_0;  // the layout the pane is taken from
    u32 unk_4;
};

// the object sub_main_00363028 reads: its layout table is at +0x1c
struct Unk_main_00363028_Owner {
    u8 unk_0[0x1c];
    Unk_main_00363028_Entry *m_1c;
};

#endif
