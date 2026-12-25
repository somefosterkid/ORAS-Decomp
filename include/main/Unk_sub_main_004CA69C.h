// The fragment operation words sub_main_004CA69C turns into GPU commands. The names follow the PICA200 registers
// they go to (0x100-0x102, 0x107, 0x112-0x115); the offsets and bit positions are the game's.
#ifndef INCLUDE_UNK_SUB_MAIN_004CA69C_H
#define INCLUDE_UNK_SUB_MAIN_004CA69C_H
#include "types.h"

// +0xec: register 0x107
struct Unk_DepthState4CA69C {
    u32 m_SetTest : 1;    // the test half is to be sent
    u32 m_SetMask : 1;    // the write mask half is to be sent
    u32 m_2 : 6;
    u32 m_TestEnabled : 1;
    u32 m_Func : 7;
    u32 m_16 : 4;
    u32 m_WriteEnabled : 1;
    u32 m_21 : 11;
};

// +0xf0: registers 0x100 (mode), 0x101 (blend function) and 0x102 (logic operation)
struct Unk_BlendState4CA69C {
    u32 m_SetMode : 1;
    u32 m_SetFunc : 1;
    u32 m_SetLogicOp : 1;
    u32 m_Mode : 3;
    u32 m_EquationRgb : 3;
    u32 m_EquationAlpha : 3;
    u32 m_SrcRgb : 4;
    u32 m_SrcAlpha : 4;
    u32 m_DstRgb : 4;
    u32 m_DstAlpha : 4;
    u32 m_LogicOp : 4;
};

struct Unk_sub_main_004CA69C_Arg0 {
    u8 pad_0[0xEC];
    Unk_DepthState4CA69C m_EC;
    Unk_BlendState4CA69C m_F0;
    u32 m_F4;             // which buffers are read and written: bits 0/1 colour, 2/3 depth, 4/5 stencil
};
#endif
