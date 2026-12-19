#ifndef DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H
#define DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

void f_DllEggDemo_00000E74(void* p);
void sub_0035E380(void* p);  // code.bin:0035E380

// The demo's work area (the object at +0x24). Names are guesses: only the offsets are the game's.
struct Unk_DllEggDemo_Work {
    u8 unk_0[0x4];
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    void* m_c;
    u8 unk_10[0xC];
    void** m_1c;
    Unk_main_vtable_005DD490 m_heap20;  // +0x20, an app::util::Heap: its destructor runs when the proc deletes the work
};

struct Unk_DllEggDemo_vtable_00002108 : public Unk_main_vtable_005D4794 {
    virtual ~Unk_DllEggDemo_vtable_00002108();
    u32 m_20;  // +0x20, classgrow: game access sites
    Unk_DllEggDemo_Work* m_work;
    void vf4();
};

#endif
