// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F680_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F680_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexDataStoreClientListener.h"


// module DllBattleMatch; vtable of 7 slots
// RTTI: ...::ProcBattleVideo
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base (long name, see classgraph.json) at +0x54
class Unk_DllBattleMatch_vtable_0001F680 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_NexDataStoreClientListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F680();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    u8 m_58;  // +0x58, 4 fn
    u8 unk_59[0x3];
    u32 m_5c;  // +0x5c, 1 fn
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
