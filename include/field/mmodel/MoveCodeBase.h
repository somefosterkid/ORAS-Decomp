#ifndef FIELD_MMODEL_MOVECODEBASE_H
#define FIELD_MMODEL_MOVECODEBASE_H

#include "types.h"

namespace field { namespace mmodel {

class MoveModel;

// state of the model's move code, MoveModel+0x8C0; the first member is the model (DllField's MoveCode steps read it)
struct MoveCodeWork {
    MoveModel* model_00;    // +0x00
    u8 unk_4[0x18];
};

// state of the model's event type, MoveModel+0x8DC (0x003F86C0)
struct EvTypeWork {
    u8 unk_0[0x20];
};

// Stateless move strategies owned by DllField (RTTI field::mmodel::MoveCodeBase), one per move code; the model
// borrows the one of its unk_12. Slot meanings beyond the calls named here are unknown.
class MoveCodeBase {
public:
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c(MoveCodeWork* work);
    virtual void vfn_10(MoveCodeWork* work);
    virtual void vfn_14(MoveCodeWork* work);
    virtual void vfn_18(MoveCodeWork* work);   // slot 6: called by 0x003F86C0 while flags_08 bit 0 is on
};

// Stateless event types (RTTI field::mmodel::EvTypeBase), one per event type; the model borrows the one of its unk_14.
class EvTypeBase {
public:
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c(EvTypeWork* work);
    virtual void vfn_10(EvTypeWork* work);
    virtual void vfn_14(EvTypeWork* work);
    virtual void vfn_18(EvTypeWork* work);
    virtual void vfn_1c(EvTypeWork* work);     // slot 7: called by 0x003F86C0 while flags_08 bit 0 is on
};

} }

#endif
