#ifndef DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H
#define DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H

#include "types.h"

void f_DllEggDemo_00000E74(void* p);
void sub_0035E380(void* p);  // code.bin:0035E380

// The demo's work area (the object at +0x24). Names are guesses: only the offsets are the game's.
struct Unk_DllEggDemo_Work {
    u8 unk_0[0xC];
    void* m_c;
    u8 unk_10[0xC];
    void** m_1c;
};

struct Unk_DllEggDemo_vtable_00002108 {
    u8 unk_0[0x24];
    Unk_DllEggDemo_Work* m_work;
    void vf4();
};

#endif
