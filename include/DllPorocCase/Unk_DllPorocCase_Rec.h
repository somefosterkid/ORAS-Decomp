#ifndef UNK_DLLPOROCCASE_REC_H
#define UNK_DLLPOROCCASE_REC_H
#include "types.h"
// 16-byte record the game builds at sp+0x10 and passes to sub_DllPorocCase_00000694. Offsets are the game's stores.
struct Unk_DllPorocCase_Rec {
    s32 m_0;   // +0x0 (stm)
    s32 m_4;   // +0x4 (stm)
    s32 m_8;   // +0x8 (str, sp+0x18)
    s8 m_c;    // +0xC (strb, sp+0x1C)
    s8 m_d;    // +0xD (strb, sp+0x1D)
};
#endif
