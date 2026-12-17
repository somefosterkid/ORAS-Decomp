// argument block of sub_DllPuzzle_00008C2C (g6t531): three Vec3 samples (+0x9c, +0xcc, +0xfc), a holder and the output
#ifndef INCLUDE_DLLPUZZLE_UNK_SUB_DLLPUZZLE_00008C2C_ARG0_H
#define INCLUDE_DLLPUZZLE_UNK_SUB_DLLPUZZLE_00008C2C_ARG0_H

#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00008C2C_Obj.h"

struct Unk_sub_DllPuzzle_00008C2C_Holder {
    u8 pad_0[0x34];
    Unk_sub_DllPuzzle_00008C2C_Obj *m_34;
};

struct Unk_sub_DllPuzzle_00008C2C_Arg0 {
    u8 pad_0[0x4];
    Unk_sub_DllPuzzle_00008C2C_Holder *m_4;
    u8 pad_8[0xc];
    f32 m_14;
    f32 m_18;
    s32 m_1c;
    u8 pad_20[0x7c];
    Vec3 m_9c;
    u8 pad_a8[0x24];
    Vec3 m_cc;
    u8 pad_d8[0x24];
    Vec3 m_fc;
};

#endif
