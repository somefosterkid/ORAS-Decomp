// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSGYMFIRE_VTABLE_00002208_H
#define INCLUDE_UNK_DLLUSGYMFIRE_VTABLE_00002208_H

#include "types.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"  // the owner and the 0x40-byte object of the unit sequences

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSGymFire_vtable_00002208_Poly {
    virtual ~Unk_DllUSGymFire_vtable_00002208_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// 0x18-byte array element; its constructor (DllUSGymFire:00000320) clears some of the words
struct Unk_DllUSGymFire_Elem18 {
    Unk_DllUSGymFire_Elem18();
    Unk_DllUSGymFire_vtable_00002208_Poly *m_0;
    u32 m_4[5];
};

// module DllUSGymFire; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSGymFire_vtable_00002208 : public Unk_iface_field_FieldUniqueSequence {
public:
    Unk_DllUSGymFire_vtable_00002208(Unk_Pokecen_Owner *owner);  // ctor DllUSGymFire:000018C8
    virtual ~Unk_DllUSGymFire_vtable_00002208();  // slots 0,1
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
    // +0x4, the owner, is in the base
    Unk_Pokecen_Owner *m_8;  // +0x8, 1 fn
    Unk_Pokecen_Object *m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    Unk_DllUSGymFire_vtable_00002208_Poly *m_14;  // +0x14, 2 fn, slots called 0x4,0x10
    Unk_DllUSGymFire_vtable_00002208_Poly *m_18[3];  // +0x18
    Unk_DllUSGymFire_vtable_00002208_Poly *m_24[3];  // +0x24
    Unk_DllUSGymFire_vtable_00002208_Poly *m_30;  // +0x30, 2 fn, slots called 0x4,0x10
    u8 unk_34[0x8];
    Unk_DllUSGymFire_Elem18 m_3c[12];  // +0x3c
    Unk_DllUSGymFire_Elem18 m_15c[12];  // +0x15c
    Unk_DllUSGymFire_Elem18 m_27c[12];  // +0x27c
    Unk_DllUSGymFire_Elem18 m_39c[12];  // +0x39c
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
