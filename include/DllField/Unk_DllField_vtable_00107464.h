// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107464_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107464_H

#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: field::EventDebonScope
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_00107464 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00107464(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_1c = 0; m_20 = 0; m_24 = 0; m_28 = 0; }
    virtual ~Unk_DllField_vtable_00107464();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void * m_18;  // +0x18, 3 fn
    struct FieldMgr164 *m_1c;  // +0x1c, 1 fn
    struct FieldMoveActor *m_20;  // +0x20, 2 fn
    void * m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
