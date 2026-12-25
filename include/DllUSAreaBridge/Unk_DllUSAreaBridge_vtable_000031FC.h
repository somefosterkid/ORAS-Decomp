// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_000031FC_H
#define INCLUDE_UNK_DLLUSAREABRIDGE_VTABLE_000031FC_H

#include "types.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"
#include "iface/Unk_iface_field_CBridgeBase.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSAreaBridge_vtable_000031FC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);
};

// module DllUSAreaBridge; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSAreaBridge_vtable_000031FC : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_DllUSAreaBridge_vtable_000031FC(Unk_Pokecen_Owner *owner);  // ctor DllUSAreaBridge:000022F4
    virtual ~Unk_DllUSAreaBridge_vtable_000031FC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_Pokecen_Owner *m_8;
    Unk_iface_field_CBridgeBase *m_c;  // +0xc, 4 fn, slots called 0x8,0x10,0x14,0x20
    u8 m_10;  // +0x10, 1 fn
};

// 32-bit layout: at least 0x11 bytes (highest member seen); allocation sites disagree or are absent
#endif
