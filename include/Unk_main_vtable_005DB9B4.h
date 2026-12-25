// Edited by hand (constructor, base and slots from code.bin 0x0031B448, g6t3417); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB9B4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB9B4_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_TransformAnimBlendOp.h"
#include "Unk_main_vtable_005DBB8C.h"


// module code.bin; vtable of 7 slots
// RTTI: ...::AnimBlendOpTransform
//   base ...::TransformAnimBlendOp at +0x0
class Unk_main_vtable_005DB9B4 : public Unk_iface_nw_gfx_TransformAnimBlendOp {
public:
    Unk_main_vtable_005DB9B4() {}
    virtual ~Unk_main_vtable_005DB9B4();  // slots 0,1
    virtual bool Blend(void *target, void *context, const void *source, const void *weight);  // slot 2
    virtual bool PostBlend(void *target, void *context);  // slot 3
    virtual void vf4();  // slot 4
    virtual void SetValue(void *target, const void *source);  // slot 5
    virtual void SetOriginalValue(void *target, const void *value);  // slot 6

    Unk_main_vtable_005DBB8C m_8;  // +0x08: the standard transform operation it hands on to
};

#endif
