// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_0000319C_H
#define INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_0000319C_H

#include "types.h"
#include "Vec3.h"
struct Unk_Pokecen_Object;
#include "iface/Unk_iface_field_CBridgeBase.h"

// an object the bridge owns
struct Unk_DllUSAreaBridge_Obj {
    virtual ~Unk_DllUSAreaBridge_Obj();
    virtual void vf2();
    virtual void vf3();
    virtual void Release();   // +0x10
};
// one of the m_20 pieces of the water bridge
struct Unk_DllUSAreaBridge_WaterPiece {
    Unk_DllUSAreaBridge_Obj *m_0;
    Unk_DllUSAreaBridge_Obj *m_4;
    Unk_DllUSAreaBridge_Obj *m_8;
    Unk_DllUSAreaBridge_Obj *m_c;
    Unk_DllUSAreaBridge_Obj *m_10;
    Unk_DllUSAreaBridge_Obj *m_14;
    Unk_DllUSAreaBridge_Obj *m_18;
    Unk_DllUSAreaBridge_Obj *m_1c;
    Unk_DllUSAreaBridge_Obj *m_20;
    Unk_DllUSAreaBridge_Obj *m_24;
    Unk_DllUSAreaBridge_Obj *m_28;
    u32 m_2c;
    void *m_30;
    void *m_34;
    u8 m_38[0x10];
};
// module DllUSAreaBridge; vtable of 10 slots
// RTTI: field::CWaterBridge
//   base field::CBridgeBase at +0x0
class Unk_DllUSAreaBridge_vtable_0000319C : public Unk_iface_field_CBridgeBase {
public:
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
    u8 unk_18[0x4];
    Unk_DllUSAreaBridge_WaterPiece *m_1c;  // +0x1c, 3 fn
    u32 m_20;  // +0x20, 3 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
