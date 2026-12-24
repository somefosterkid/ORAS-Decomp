#ifndef INCLUDE_DLLBOX_UNK_DLLBOXLIST_000125DC_H
#define INCLUDE_DLLBOX_UNK_DLLBOXLIST_000125DC_H
#include "types.h"

class Unk_main_LytHolder;
class Unk_main_vtable_005DFA2C;

// one list line: message id and the slot / window index it is shown in
struct Unk_DllBoxListEntry {
    u32 m_0;
    u32 m_4;
};

// conditions under which a line is greyed out
struct Unk_DllBoxListCondition {
    u8 *m_0;
    u8 m_4;
};

// per-slot record filled from the cue reader
struct Unk_DllBoxListSlot {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
    void *m_c;
    u8 m_10;
    u8 m_11;
};

struct Unk_DllBoxList {
    u8 unk_0[4];
    Unk_main_LytHolder *m_4;
    u8 unk_8[0xC];
    Unk_main_vtable_005DFA2C *m_14;
    u8 unk_18[0x440];
    Unk_DllBoxListSlot m_458[30];
};

#endif
