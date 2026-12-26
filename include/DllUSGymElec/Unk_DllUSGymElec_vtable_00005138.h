// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005138_H
#define INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005138_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/FieldElemEvent.h"
struct Unk_DllUSGymElec_vtable_00005138_18;


// module DllUSGymElec; vtable of 6 slots
// RTTI: ...::EventGymElecSetup
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllUSGymElec_vtable_00005138 : public Unk_main_vtable_005D47C0 {
public:
    // inlined into DllField:0005D8F8, which makes the event (0xD4 bytes)
    Unk_DllUSGymElec_vtable_00005138(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0) {}
    void Set(void *owner, u32 id) { m_18 = static_cast<Unk_DllUSGymElec_vtable_00005138_18 *>(owner); m_1c.m_id = id; }
    virtual ~Unk_DllUSGymElec_vtable_00005138();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    Unk_DllUSGymElec_vtable_00005138_18 *m_18;  // +0x18, 1 fn
    struct List {
        List() : m_0(0) {}
        u32 m_0;    // +0x1c
        u32 m_id;   // +0x20
        FieldElemEventElem m_elems[11];
    } m_1c;
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
