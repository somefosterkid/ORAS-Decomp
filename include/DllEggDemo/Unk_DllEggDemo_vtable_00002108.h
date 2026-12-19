#ifndef DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H
#define DLLEGGDEMO_UNK_DLLEGGDEMO_VTABLE_00002108_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"

void f_DllEggDemo_00000E74(void* p);
void sub_0035E380(void* p);  // code.bin:0035E380

// The demo's work area (the object at +0x24). Names are guesses: only the offsets are the game's.
// what the Proc is constructed with (kept by the work object at +0): opaque so far (g6t958)
struct Unk_DllEggDemo_ProcParam;

struct Unk_DllEggDemo_Work {
    // g6t958: the Proc ctor (DllEggDemo:00001598) builds it so: m_1c before the heap member, then m_c/m_10/m_0;
    // with this form the ctor is 7 words off (register order r5/r6 swapped), not landed
    Unk_DllEggDemo_Work(Unk_DllEggDemo_ProcParam *param) : m_1c(0) {
        m_c = 0;
        m_10 = 0;
        m_0 = param;
    }
    Unk_DllEggDemo_ProcParam *m_0;
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    void* m_c;
    u32 m_10;
    u8 unk_14[0x8];
    void** m_1c;
    Unk_main_vtable_005DD490 m_heap20;  // +0x20, an app::util::Heap: its destructor runs when the proc deletes the work
};

struct Unk_DllEggDemo_vtable_00002108 : public Unk_main_vtable_005D4794 {
    Unk_DllEggDemo_vtable_00002108(Unk_DllEggDemo_ProcParam *param);  // DllEggDemo:00001598
    virtual ~Unk_DllEggDemo_vtable_00002108();
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC), deleted by the destructor
    Unk_DllEggDemo_Work* m_work;
    void vf4();
};

#endif
