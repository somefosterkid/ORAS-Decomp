#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_004D3558_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_004D3558_H

#include "types.h"

// the object 0x004D3558 reads (class unknown) and the record it points to
struct Unk_main_struct_004D3558_Data {
    u8 unk_0[0x20];
    u32 m_20;  // +0x20, one bit per index
};

struct Unk_main_struct_004D3558 {
    u8 unk_0[0x8];
    Unk_main_struct_004D3558_Data *m_8;  // +0x8
};

#endif
