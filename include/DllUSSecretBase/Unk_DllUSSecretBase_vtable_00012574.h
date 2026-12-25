// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012574_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012574_H

#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"


// module DllUSSecretBase; vtable of 22 slots
// RTTI: (long name, see classgraph.json)
//   base ...::SecretBaseGoodsModel at +0x0 (Unk_DllUSSecretBase_vtable_00012344)
class Unk_DllUSSecretBase_vtable_00012574 : public Unk_DllUSSecretBase_vtable_00012344 {
public:
    Unk_DllUSSecretBase_vtable_00012574() : Unk_DllUSSecretBase_vtable_00012344() {}  // vtctor g6t1008: inline ctor of the game's new sites
    virtual ~Unk_DllUSSecretBase_vtable_00012574();  // slots 0,1
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual s32 vf12(Vec3 *pos, s32 x, s32 z, SBGroundHit *hit);  // slot 12: ground at a point (0000FC88)
    virtual s32 vf13(Vec3 *pos, s32 x, s32 z, f32 *pHeight, Vec3 *pNormal);  // slot 13: height and normal (0000F338, 0000FDE8)
};

// 32-bit layout: at least 0x54 bytes (highest member seen); allocation sites disagree or are absent
#endif
