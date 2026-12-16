// per-function layout: fields at the offsets the code touches (StateEndCheck, vtable 000073EC)
#ifndef INCLUDE_UNK_SUB_DLLFIELDEVENTSECRETBASEMYBASEPC_00000B1C_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELDEVENTSECRETBASEMYBASEPC_00000B1C_ARG0_H
#include "types.h"
struct Unk_sub_B1C_Res {
    u8 pad_0[0x7c];
    void *m_7c;
};
struct Unk_sub_B1C_Hold {
    u8 pad_0[0x60];
    Unk_sub_B1C_Res *m_60;
    void *m_64;
};
struct Unk_sub_B1C_Ctx {
    u8 pad_0[0x64];
    void *m_64;
    u8 pad_68[0x0c];
    Unk_sub_B1C_Hold *m_74;
    void *m_78;
};
struct Unk_sub_B1C_Arg0 {
    void *vptr;
    Unk_sub_B1C_Ctx *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
};
#endif
