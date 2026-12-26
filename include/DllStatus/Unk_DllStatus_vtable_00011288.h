#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H

#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "Unk_main_LytUtil.h"
#include "DllStatus/Unk_DllStatus_vtable_000112CC.h"
#include "Unk_main_vtable_005DD470.h"

// Unk_DllStatus_vtable_00011288 (module DllStatus, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllStatus_vtable_00011288: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_main_Heap;


class Unk_DllStatus_vtable_00011288 : public Unk_DllStatus_vtable_000113A8, public app::util::LytUtil, public Unk_main_vtable_005DD470 {  // g6t1200: hand-edited, the dtor runs ~Controller(+0x10), ~LytUtil(+8)
public:
    typedef bool (Unk_DllStatus_vtable_00011288::*Callback)();

    Unk_DllStatus_vtable_00011288(Unk_main_Heap *heap, void *a2, void *a3);  // constructor, DllStatus:00004FC8
    virtual ~Unk_DllStatus_vtable_00011288();  // slots 0,1 (D1,D0), DllStatus:0000518C
    virtual void vf2();  // slot 2, DllStatus:00004FB4
    u8 unk_18[0x4];
    Unk_DllStatus_vtable_000112CC *m_1c;  // +0x1c, 3 fn, slots called: 0x4
    u8 m_20;  // +0x20
    u16 m_22;  // +0x22
    u8 m_24;  // +0x24
    u8 unk_25[0x7];
    Callback m_2c;  // +0x2c, none at first
    u32 m_34;  // +0x34
};

// 32-bit build: the object is at least 0x20 bytes (highest member seen).
#endif
