// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012ADC_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012ADC_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"

struct PokeListPageState;
#include "DllPokeList/Unk_DllPokeListVtable_00012A00.h"


// module DllPokeList; vtable of 9 slots
// RTTI: ...::PromotionOperator
//   base ...::OperatorBase at +0x0 (Unk_DllPokeListVtable_00012A00)
class Unk_DllPokeListVtable_00012ADC : public Unk_DllPokeListVtable_00012A00 {
public:
    virtual ~Unk_DllPokeListVtable_00012ADC();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf7();  // slot 7 (overrides the base)
    virtual void vf8();  // slot 8 (overrides the base)
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x8];
    PokeListPageState* m_1c;  // +0x1c: the page list state (DllPokeList/PokeListCursor.h)
    u8 unk_20[0x4];
    PokeListWork* m_24;  // +0x24
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x2];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 m_31;  // +0x31, classgrow: game access sites
    u8 m_32;  // +0x32, classgrow: game access sites
    u8 unk_33[0x2];
    u8 m_35;  // +0x35, 1 fn
    u8 m_36;  // +0x36, 3 fn
    u8 unk_37[0x1];
    bool (Unk_DllPokeListVtable_00012ADC::*m_38)();  // +0x38: the pending step, null when idle (vf5)
    u32 m_40;  // +0x40, 1 fn
    u8 m_44;  // +0x44, classgrow: game access sites
    u8 unk_45[0x3];
    u32 m_48;  // +0x48, classgrow: game access sites
    u16 m_4c;  // +0x4c, classgrow: game access sites
    u8 unk_4E[0x2];
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
