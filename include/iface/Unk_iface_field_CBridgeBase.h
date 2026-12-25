#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_CBRIDGEBASE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_CBRIDGEBASE_H

#include "types.h"

struct Unk_Pokecen_Owner;

// RTTI: field::CBridgeBase. The area's sequence makes one of the two bridges and sets the owner.
class Unk_iface_field_CBridgeBase {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9

    Unk_Pokecen_Owner *m_4;  // +0x4
};

#endif
