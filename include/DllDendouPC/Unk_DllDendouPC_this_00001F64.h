// per-function layout of the object DllDendouPC 0x00001F64 sets up (g6w423)
#ifndef INCLUDE_UNK_DLLDENDOUPC_THIS_00001F64_H
#define INCLUDE_UNK_DLLDENDOUPC_THIS_00001F64_H

#include "types.h"
#include "main/Unk_main_0037858C.h"
#include "main/Unk_main_00486560.h"

struct Unk_main_Heap;

struct Unk_DllDendouPC_this_00001F64 {
    u8 pad_0[0x8];
    void *m_8;
    u8 pad_C[0xB4 - 0xC];
    Unk_main_00486560 *m_B4;
    Unk_main_0037858C *m_B8;
};

struct Unk_DllDendouPC_arg_00001F64 {
    u8 pad_0[0x4];
    Unk_main_Heap *m_4;
    u8 pad_8[0x8];
    void *m_10;
};

#endif
