#ifndef INCLUDE_MAIN_UNK_SUB_00120D50_H
#define INCLUDE_MAIN_UNK_SUB_00120D50_H
#include "types.h"
#include "HeapNew.h"
// the 0x28-byte object the ctor at 0x00120D50 makes
struct Unk_sub_00120D50 {
    Unk_sub_00120D50(s32 a, u32 size, Unk_main_Heap *heap);
    u8 m_0[0x28];
};
#endif
