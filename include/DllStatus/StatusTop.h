// The pages of the status screen's top object (DllStatus, vtable 000113BC): views of its children.
#ifndef STATUSTOP_H
#define STATUSTOP_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"

struct Unk_main_Heap;
struct Unk_KeyList004C5AE0;

struct StatusTopPanel : Unk_DllStatus_vtable_000113BC_Poly {
    Unk_main_vtable_005DD480 m_layout;  // +0x8
    u16 m_1c;  // +0x1c: id of the entry shown
    bool m_1e;  // +0x1e: set when the panel's animation has to be restarted
};

struct StatusTopMain : Unk_DllStatus_vtable_000113BC_Poly {
    Unk_main_vtable_005DD480 m_layout;  // +0x8
    u8 unk_1C[0x24];
    u8 m_40;  // +0x40: the requested action
    u8 m_41;  // +0x41: the selection made
};

// the list's layout, followed by the current entry
struct StatusTopSource : Unk_main_vtable_005DD480 {
    u8 unk_14[0x8];
    Unk_KeyList004C5AE0 *m_1c;  // +0x1c
    u8 unk_20[0x68];
    s32 m_88;  // +0x88
};

struct StatusTopCursor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();  // true while it is busy
};

struct StatusTopList : Unk_DllStatus_vtable_000113BC_Poly {
    typedef bool (StatusTopList::*Callback)();
    u8 unk_8[0x14];
    StatusTopSource *m_1c;  // +0x1c
    u8 m_20;  // +0x20: the requested action
    u8 unk_21;
    u16 m_22;  // +0x22: id of the entry under the cursor
    u8 unk_24[0x4];
    StatusTopCursor *m_28;  // +0x28
    Callback m_2c;  // +0x2c
};

// the module's statics at 4
struct StatusTopHeapRes {
    Unk_main_Heap *m_heap;
    void *m_res;
};

#endif
