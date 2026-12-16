#ifndef DLLBATTLE_BTLFXFOLLOWB_H
#define DLLBATTLE_BTLFXFOLLOWB_H

#include "types.h"
#include "DllBattle/BtlFxFollow.h"

// The effect object the follower drives (object at +0x164 of the owner).
struct BtlFxTarget;

struct BtlFxOwner {
    u8 m_pad0[0x164];
    BtlFxTarget* m_target;       // +0x164
};

// Follower whose position/scale sources sit at +0xc/+0x10.
struct BtlFxFollowB {
    u8 m_pad0[4];
    BtlFxList* m_list;           // +0x4
    BtlFxOwner* m_owner;         // +0x8
    BtlFxPosSrc* m_pos;          // +0xc
    BtlFxScaleSrc* m_scale;      // +0x10
};

void BtlFxTarget_SetPos(BtlFxTarget* t, const BtlVec3* pos, float scale);
void BtlFxTarget_Finish(BtlFxTarget* t);

void f_DllBattle_00080254(u32 v, BtlFxFollowB* f);

#endif
