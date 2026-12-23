// The pages of the status screen's top object (DllStatus, vtable 000113BC): views of its children.
#ifndef STATUSTOP_H
#define STATUSTOP_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"

struct Unk_main_Heap;

struct StatusTopPanel : Unk_DllStatus_vtable_000113BC_Poly {
    Unk_main_vtable_005DD480 m_layout;  // +0x8
    u8 unk_1C[0x2];
    bool m_1e;  // +0x1e: set when the panel's animation has to be restarted
};

struct StatusTopMain : Unk_DllStatus_vtable_000113BC_Poly {
    Unk_main_vtable_005DD480 m_layout;  // +0x8
};

struct StatusTopList : Unk_DllStatus_vtable_000113BC_Poly {
    u8 unk_8[0x14];
    Unk_main_vtable_005DD480 *m_1c;  // +0x1c
};

// the module's statics at 4
struct StatusTopHeapRes {
    Unk_main_Heap *m_heap;
    void *m_res;
};

#endif
