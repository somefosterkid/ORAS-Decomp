// hierbase (g6t925): primary base known only from RTTI (field::SubWindowProc). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 9 slots are the smallest vtable of its 6 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_SUBWINDOWPROC_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_SUBWINDOWPROC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// g6t1373: slots 0 and 1 are the destructor and +0x4..+0x18 the fields of the Proc base 005DE6F4 (DllField:000C5EB8
// clears them in its order, slots 0/1 free the allocation at +0x14); +0x1c and +0x20 are set before the derived
// class's vtable, so they are this class's.
class Unk_iface_field_SubWindowProc : public Unk_main_vtable_005DE6F4 {
public:
    Unk_iface_field_SubWindowProc(void *param) : m_1c(param), m_20(0) {}
    virtual u32 vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf5() = 0;  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    void *m_1c;  // +0x1c
    u8 m_20;  // +0x20
};

#endif
