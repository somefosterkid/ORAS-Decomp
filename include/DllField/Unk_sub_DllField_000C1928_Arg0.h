// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_DLLFIELD_000C1928_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELD_000C1928_ARG0_H

#include "types.h"

struct Unk_sub_00440310_Arg0;

struct Unk_sub_DllField_000C1928_Head {
    u8 pad_0[36];
    Unk_sub_00440310_Arg0* m_24;
    u8 pad_28[0x50 - 0x28];
};

// the second base, at 0x50: DllField:000EA464 receives a pointer to it
struct Unk_sub_DllField_000C1928_Sub50 {
    u8 pad_0[4];
};

struct Unk_sub_DllField_000C1928_Arg0 : Unk_sub_DllField_000C1928_Head, Unk_sub_DllField_000C1928_Sub50 {
};

#endif
