// The owner of one Unk_main_Obj0041A21C built from a table entry (code.bin 00362740). Only used fields are named.
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00362740_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00362740_H

#include "types.h"
#include "DllBattle/BattleAppParts.h"

// an entry of the table at +0x1c, 8 bytes
struct Unk_sub_main_00362740_Entry {
    Unk_0014D580 *ctrl;
    u32 m_4;
};

struct Unk_sub_main_00362740 {
    u8 unk_0[0x1c];
    Unk_sub_main_00362740_Entry *m_1c;
    u8 unk_20[0x14];
    Unk_main_Obj0041A21C *m_34;
};

// a heap handle held by value
struct Unk_sub_main_00362740_HeapRef {
    Unk_main_Heap *ptr;
};

// the last argument of 00362740: the heap the object goes to
struct Unk_sub_main_00362740_Heap {
    u32 unk_0;
    Unk_sub_main_00362740_HeapRef m_4;
};

// the two stack words of the constructor 0041A21C: the heap and a scale
struct Unk_sub_main_0041A21C_Tail {
    Unk_sub_main_00362740_HeapRef heap;
    f32 scale;
};

#endif
