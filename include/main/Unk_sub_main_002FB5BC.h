// layouts read by code.bin 0x002FB5BC: only the fields it touches, pads between. Names are ours.
#ifndef INCLUDE_UNK_SUB_MAIN_002FB5BC_H
#define INCLUDE_UNK_SUB_MAIN_002FB5BC_H
#include "types.h"
struct Unk_sub_main_002FB5BC_Sub {
    s32 m_Type;
    u8 m_Enabled;           // +0x04
};
struct Unk_sub_main_002FB5BC_Resource {
    u8 pad_0[0x28];
    s32 m_Count;            // +0x28
    u8 pad_2C[0x90];
    s32 m_SubOffset;        // +0xbc, relative to its own address, 0 = none
    u8 m_HasBlock;          // +0xc0
};
struct Unk_sub_main_002FB5BC_Desc {
    s32 m_Options;          // two signed bytes in the low half
    s32 m_EntryCount;       // +0x04
    s32 m_PointerCount;     // +0x08
    s32 m_PerNodeCount;     // +0x0c
};
struct Unk_sub_main_002FB5BC_Options {
    s8 m_First;
    s8 m_Second;            // +0x01
};
#endif
