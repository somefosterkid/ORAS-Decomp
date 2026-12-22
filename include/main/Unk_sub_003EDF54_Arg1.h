// per-function argument layout for sub_main_003EDF54 (offsets only; names are guesses)
#ifndef INCLUDE_UNK_SUB_003EDF54_ARG1_H
#define INCLUDE_UNK_SUB_003EDF54_ARG1_H

#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "Unk_main_vtable_0050DFA8.h"
struct Unk_main_Heap;

struct Unk_sub_003EDF54_Arg1 {
    u8 pad_0[0x18];
    void* m_18;                          // the event manager (0x00108D40 registers the event on it)
    u8 pad_1c[0x2c];
    Unk_sub_003D2D78_Owner* m_48;
};

// what sub_main_0019BF58 returns: only +0xAA0 is read
struct Unk_sub_003EDF54_Sys {
    u8 pad_0[0xaa0];
    u32 m_aa0;
};

extern "C" Unk_main_Heap *sub_main_0012BB54(void* mgr);
extern "C" Unk_sub_003EDF54_Sys* sub_main_0019BF58(Unk_sub_003D2D78_Owner* o);
extern "C" void sub_main_0019C528(Unk_main_vtable_0050DFA8* ev, u8* a, u32 b);

extern "C" void sub_main_003EDF54(void* self, Unk_sub_003EDF54_Arg1* arg);

#endif
