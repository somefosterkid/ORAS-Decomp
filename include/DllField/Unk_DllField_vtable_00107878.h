// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107878_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107878_H

#include "DllField/Unk_DllField_struct_000881A4.h"
#include "types.h"
#include "DllField/Unk_DllField_Msg_0005C034.h"
#include "DllField/FieldSysChain.h"

struct Unk_main_vtable_005DE3BC;
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_00107878 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00107878(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0) { m_78 = 0x25; }
    virtual ~Unk_DllField_vtable_00107878();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    FieldMgr100 *m_1c;  // +0x1c, 2 fn
    Unk_DllField_struct_000881A4 m_20;  // +0x20, destroyed by the destructor
    u32 m_78;  // +0x78, 1 fn
    s32 m_7c;  // +0x7c, 1 fn
    s32 m_80;  // +0x80, 1 fn
    Unk_DllField_Msg_0005C034 m_84;  // +0x84
    u8 m_90;  // +0x90, 1 fn
    u8 m_91;  // +0x91, 1 fn
    u8 unk_92[0x2];
    u32 m_94;  // +0x94, 2 fn
    Unk_main_vtable_005DE3BC **m_98;  // +0x98, 2 fn
};

// 32-bit layout: at least 0x9c bytes (highest member seen); allocation sites disagree or are absent
#endif
