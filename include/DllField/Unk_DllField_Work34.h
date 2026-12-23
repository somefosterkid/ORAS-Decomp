#ifndef INCLUDE_UNK_DLLFIELD_WORK34_H
#define INCLUDE_UNK_DLLFIELD_WORK34_H

#include "types.h"

// The record Unk_DllField_this_00062BB0::m_34 points to; only the path read by DllField:0x00074D70 is known.
struct Unk_DllField_Work34Flags {
    u8 unk_0[0xf6];
    u8 m_F6;
};

struct Unk_DllField_Work34Data {
    u8 unk_0[0x1050];
    Unk_DllField_Work34Flags m_1050;
    Unk_DllField_Work34Flags *GetFlags() { return &m_1050; }
};

struct Unk_DllField_Work34 {
    u8 unk_0[0x100];
    Unk_DllField_Work34Data *m_100;
};

#endif
