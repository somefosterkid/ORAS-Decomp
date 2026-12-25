#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005D6018_BLOCK_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005D6018_BLOCK_H

#include "types.h"

// The two-word header in front of an object of class Unk_main_vtable_005D6018 (g6t4538): word 0 is the
// deleting function pointer the destructor calls (null: the block itself is freed through sub_0030182C).
typedef s32 (*Unk_main_vtable_005D6018_Fn)(void);

struct Unk_main_vtable_005D6018_Block {
    Unk_main_vtable_005D6018_Fn m_0;
    u32 m_4;
};

#endif
