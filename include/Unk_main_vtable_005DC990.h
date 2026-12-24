// Edited by hand (constructor, base and slots from code.bin 0x0031B448, g6t3417); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC990_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC990_H

#include "types.h"
#include "iface/Unk_iface_nw_anim_AnimBlendOp.h"


// module code.bin; vtable of 7 slots
// RTTI: ...::AnimBlendOpRgbaColor
//   base nw::anim::AnimBlendOp at +0x0
class Unk_main_vtable_005DC990 : public Unk_iface_nw_anim_AnimBlendOp {
public:
    Unk_main_vtable_005DC990() : Unk_iface_nw_anim_AnimBlendOp(true, false) {}
    virtual ~Unk_main_vtable_005DC990();  // slots 0,1
    virtual bool Blend(void *target, void *context, const void *source, const void *weight);  // slot 2
    virtual bool PostBlend(void *target, void *context);  // slot 3
    virtual void vf4();  // slot 4
    virtual void SetValue(void *target, const void *source);  // slot 5
    virtual void SetOriginalValue(void *target, const void *value);  // slot 6
};

#endif
