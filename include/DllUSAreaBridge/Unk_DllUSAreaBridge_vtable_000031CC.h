// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_000031CC_H
#define INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_000031CC_H

#include "types.h"
#include "Vec3.h"
struct Unk_Pokecen_Object;
#include "iface/Unk_iface_field_CBridgeBase.h"


#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_0000319C.h"
// one entry of a plank row
struct Unk_DllUSAreaBridge_Plank {
    Unk_DllUSAreaBridge_Obj *m_0;
    u8 m_4[0x18];
};
// one of the m_18 rows of the suspension bridge
struct Unk_DllUSAreaBridge_Row {
    Unk_DllUSAreaBridge_Plank *m_0;
    Unk_DllUSAreaBridge_Obj *m_4;
    Unk_DllUSAreaBridge_Obj *m_8;
    u32 m_c;
};
// the two objects at m_20
struct Unk_DllUSAreaBridge_End {
    virtual ~Unk_DllUSAreaBridge_End();
    virtual void vf2();
    virtual void vf3();
    virtual void Release();   // +0x10
    u8 m_4[0xc];
};
// module DllUSAreaBridge; vtable of 10 slots
// RTTI: ...::CSuspensionBridge
//   base field::CBridgeBase at +0x0
class Unk_DllUSAreaBridge_vtable_000031CC : public Unk_iface_field_CBridgeBase {
public:
    Unk_DllUSAreaBridge_vtable_000031CC() : m_1c(0) {}  // inlined into DllUSAreaBridge:000022F4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    Unk_Pokecen_Object *m_8;  // +0x8, 5 fn
    Vec3 m_c;  // +0xc, the actor position (g6t4611: was m_c, m_10, m_14)
    u8 m_18;  // +0x18, 4 fn
    u8 unk_19[0x3];
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllUSAreaBridge_End *m_20;  // +0x20, 3 fn
    Unk_DllUSAreaBridge_Row *m_24;  // +0x24, 4 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
