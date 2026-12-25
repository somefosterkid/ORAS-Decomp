#ifndef INCLUDE_DLLSPARRING_SPARRINGEFFECTACTOR_H
#define INCLUDE_DLLSPARRING_SPARRINGEFFECTACTOR_H
#include "types.h"
#include "DllSparring/Unk_DllSparring_000150D4.h"
#include "DllSparring/SparringMarkerBoard.h"
// actor of kind 3 or 4 of the actor list, as the placing handlers leave it
struct SparringEffectActor : public Unk_DllSparring_000150D4_Obj {
    u8 unk_4[0xA4];
    SparringEnemy *m_owner;  // +0xA8
    s32 m_joint;             // +0xAC
};
#endif
