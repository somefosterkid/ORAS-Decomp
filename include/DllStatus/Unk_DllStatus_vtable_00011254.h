#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011254_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011254_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"

// Unk_DllStatus_vtable_00011254 (module DllStatus, as-rev2 vtable).
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// primary base (vptr at +0, u8 at +4); the secondary base Unk_main_vtable_005DD480 sits at +8
class Unk_DllStatus_vtable_00011254_Base {
public:
    virtual ~Unk_DllStatus_vtable_00011254_Base() {}
    virtual void vf2() = 0;
    u8 m_4;  // +0x4, 1 fn
};

// the member at +0x24: its destructor is code.bin:00349BE8 (calls sub_003A3834 on its m_294)
class Unk_DllStatus_Member24 {
public:
    ~Unk_DllStatus_Member24();
    u8 unk_0[0x294];
    void* m_294;
};

class Unk_DllStatus_vtable_00011254 : public Unk_DllStatus_vtable_00011254_Base, public Unk_main_vtable_005DD480 {
public:
    Unk_DllStatus_vtable_00011254();  // constructor, DllStatus:00002AA4
    virtual ~Unk_DllStatus_vtable_00011254();  // slots 0,1 (D1,D0), DllStatus:00002D84
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();  // slot 2, DllStatus:00002A40
    u8 unk_1C[0x8];
    Unk_DllStatus_Member24 m_24;  // +0x24
    u8 unk_2BC[0x70];  // typeinfer: object size from the allocation sites
};

#endif
