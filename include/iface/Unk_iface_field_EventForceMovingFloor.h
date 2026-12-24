// hierbase (g6t925): primary base known only from RTTI (field::EventForceMovingFloor). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 9 slots are the smallest vtable of its 5 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_EVENTFORCEMOVINGFLOOR_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_EVENTFORCEMOVINGFLOOR_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

struct Unk_DllField_vtable_00107728_18;

// g6t1373: its base is gamesystem::GameEvent (005D47C0: DllField:0002B180 calls that constructor on this).
class Unk_iface_field_EventForceMovingFloor : public Unk_main_vtable_005D47C0 {
public:
    Unk_iface_field_EventForceMovingFloor(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0), m_20(0), m_28(0), m_2e(0) {}
    virtual bool vf6() = 0;  // slot 6
    virtual void vf7() = 0;  // slot 7
    virtual void vf8() = 0;  // slot 8
    Unk_DllField_vtable_00107728_18 *m_18;  // +0x18
    void *m_1c;  // +0x1c
    void *m_20;  // +0x20
    u32 m_24;  // +0x24
    u8 m_28;  // +0x28
    u8 unk_29[0x1];
    u16 m_2a;  // +0x2a
    u8 m_2c;  // +0x2c
    u8 m_2d;  // +0x2d
    u8 m_2e;  // +0x2e
    s8 m_2f;  // +0x2f
};

#endif
