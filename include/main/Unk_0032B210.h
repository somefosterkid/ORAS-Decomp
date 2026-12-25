#ifndef INCLUDE_MAIN_UNK_0032B210_H
#define INCLUDE_MAIN_UNK_0032B210_H

#include "types.h"

// the last two stack words of the call: the gathered flags and a float
struct Unk_Option32B210 {
    u32 flags;
    f32 v;
};
struct Unk_Param32B210 {
    u8 m_0[0x18];
    u32 m_18;
    u8 m_1c[0xd];
    u8 m_29;
};
struct Unk_Target32B210 {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual s32 Unk_10(s32 a, Unk_Param32B210 *p, s32 b, Unk_Option32B210 option);
};

//softfp-evidence: 0x0032B210 (the float arrives on the stack: vldr s0, [sp, #0x18])
extern "C" __softfp s32 sub_main_0032B210(Unk_Target32B210 *target, s32 a, Unk_Param32B210 *p, s32 b, f32 f);

#endif
