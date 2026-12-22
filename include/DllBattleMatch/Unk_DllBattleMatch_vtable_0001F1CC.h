// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F1CC_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F1CC_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexRatingClientListener.h"


// module DllBattleMatch; vtable of 7 slots
// RTTI: ...::ProcRating
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::NexRatingClientListener at +0x54
class Unk_DllBattleMatch_vtable_0001F1CC : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_NexRatingClientListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F1CC();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void Rating2();  // slot 5: overrides Unk_DllBattleMatch_NexRatingClientListener (its slot 2)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    void * m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 3 fn
    u8 unk_64[0x4];
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
