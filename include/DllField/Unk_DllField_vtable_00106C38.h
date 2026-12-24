// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C38_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C38_H

#include "types.h"
#ifndef __ARMCC_VERSION
#define __forceinline inline
#endif
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: ...::Event
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_00106C38 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00106C38(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0), m_20(0) {}
    virtual ~Unk_DllField_vtable_00106C38();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    void * m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
