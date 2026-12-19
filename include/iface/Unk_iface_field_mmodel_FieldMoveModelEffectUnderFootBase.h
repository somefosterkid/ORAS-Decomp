// hierbase (g6t925): primary base known only from RTTI (field::mmodel::FieldMoveModelEffectUnderFootBase). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 17 slots are the smallest vtable of its 11 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_MMODEL_FIELDMOVEMODELEFFECTUNDERFOOTBASE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_MMODEL_FIELDMOVEMODELEFFECTUNDERFOOTBASE_H

#include "types.h"

class Unk_iface_field_mmodel_FieldMoveModelEffectUnderFootBase {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10() = 0;  // slot 10
    virtual void vf11() = 0;  // slot 11
    virtual void vf12(u32 a1) = 0;  // slot 12
    virtual void vf13(u32 a1) = 0;  // slot 13
    virtual void vf14(u32 a1);  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
};

#endif
