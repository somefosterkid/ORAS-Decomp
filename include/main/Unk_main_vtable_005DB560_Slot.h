#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005DB560_SLOT_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005DB560_SLOT_H

#include "types.h"

class Unk_main_vtable_005DB560_Peer;

// object an arm of the constructor calls through: slot 0 finishes it, its peer at +4 takes it back (peer slot 3)
class Unk_main_vtable_005DB560_Slot {
public:
    virtual void vf0();
    Unk_main_vtable_005DB560_Peer *m_4;  // +0x4
};

// the peer at +4 of a Slot; slot 3 is called with the Slot as its argument
class Unk_main_vtable_005DB560_Peer {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_main_vtable_005DB560_Slot *p);
};

#endif
