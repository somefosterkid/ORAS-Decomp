#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H

#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "Unk_main_vtable_005DD480.h"

// Unk_DllStatus_vtable_00011360 (module DllStatus, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.


// the layout files and the one layout item of the view (DllStatus:00010900)
struct Unk_DllStatus_vtable_00011360_Tables {
    Unk_main_G2dLayoutFile m_files[7];
    Unk_main_G2dLayoutItem m_items[1];
};

class Unk_DllStatus_vtable_00011360 : public Unk_DllStatus_vtable_000113A8, public Unk_main_vtable_005DD480 {
public:
    Unk_DllStatus_vtable_00011360(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap);  // constructor, DllStatus:0000A00C
    virtual ~Unk_DllStatus_vtable_00011360();  // slots 0,1 (D1,D0), DllStatus:0000A148
    virtual void vf2();  // slot 2, DllStatus:00009FB4
    u16 m_1c;  // +0x1c
    u8 m_1e;  // +0x1e
};

// 32-bit build: the object is at least 0xc bytes (highest member seen).
#endif
