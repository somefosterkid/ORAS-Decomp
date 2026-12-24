// hierbase (g6t925): primary base known only from RTTI (field::mmodel::FieldMoveModelEffectMoveEffectBase). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 19 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_FIELD_MMODEL_FIELDMOVEMODELEFFECTMOVEEFFECTBASE_H
#define INCLUDE_IFACE_UNK_IFACE_FIELD_MMODEL_FIELDMOVEMODELEFFECTMOVEEFFECTBASE_H

#include "types.h"

struct Unk_DllField_vtable_00109E18_State;
struct Unk_DllField_vtable_00109E18_Ctx;

class Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase {
public:
    virtual void vf0() = 0;  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual u32 vf6(Unk_DllField_vtable_00109E18_State* a1, Unk_DllField_vtable_00109E18_Ctx* a2);  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual u32 vf10() = 0;  // slot 10
    virtual void vf11() = 0;  // slot 11
    virtual void vf12(u32 a1) = 0;  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1);  // slot 14
    virtual void vf15(u32 a1);  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17() = 0;  // slot 17
    virtual void vf18() = 0;  // slot 18
};

#endif
