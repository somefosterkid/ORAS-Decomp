#ifndef INCLUDE_MAIN_UNK_MAIN_FADETARGET_00365F90_H
#define INCLUDE_MAIN_UNK_MAIN_FADETARGET_00365F90_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_Words3.h"
// the object a fade stepper drives: 0x270 bytes, constructor code.bin 0x0035E084; only +0x28 is read here
struct Unk_main_FadeTarget_00365F90 {
    Unk_main_FadeTarget_00365F90(Unk_main_Heap *heap, s32 a1, s32 a2, Unk_Words3 a3);
    u8 unk_0[0x28];
    u8 m_28;
    u8 unk_29[0x247];
};
extern "C" void sub_main_0035CB34(Unk_main_FadeTarget_00365F90 *target, s32 a1, u8 a2, u32 a3, u32 a4);
#endif
