// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005158_H
#define INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005158_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/FieldElemEvent.h"


// module DllUSGymElec; vtable of 6 slots
// RTTI: ...::EventGymElecGimmickRed
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllUSGymElec_vtable_00005158 : public Unk_main_vtable_005D47C0 {
public:
    // inlined into DllField:0005D50C, which makes the event (0xD8 bytes)
    Unk_DllUSGymElec_vtable_00005158(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0) {}
    void Set(void *owner, u32 id) { m_18 = owner; m_20 = id; }
    virtual ~Unk_DllUSGymElec_vtable_00005158();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void *m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    struct List {
        List() : m_0(0) {}
        u32 m_0;    // +0x24
        FieldElemEventElem m_elems[11];
    } m_24;
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
