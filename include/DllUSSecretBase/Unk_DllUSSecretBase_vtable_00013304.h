// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00013304_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00013304_H

#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
class Unk_DllUSSecretBase_vtable_00012344;


// module DllUSSecretBase; vtable of 2 slots
// RTTI: ...::GoodsWork
class Unk_DllUSSecretBase_vtable_00013304 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllUSSecretBase_vtable_00013304(const Unk_SBContext &context, u8 kind) : m_4(0), m_8(context), m_18(kind) {}
    Unk_DllUSSecretBase_vtable_00012344 *m_4;  // +0x4: the goods model
    Unk_SBContext m_8;                         // +0x8
    u8 m_18;                                   // +0x18
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
