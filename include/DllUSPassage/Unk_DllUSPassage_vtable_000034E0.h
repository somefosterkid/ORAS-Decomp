// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSPASSAGE_VTABLE_000034E0_H
#define INCLUDE_UNK_DLLUSPASSAGE_VTABLE_000034E0_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSPassage_vtable_000034E0_Poly {
    virtual ~Unk_DllUSPassage_vtable_000034E0_Poly();  // slots 0,1 (deleted through slot 1)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1, u32 a2);
    virtual void vf17();
    virtual void vf18(u32 a1, u32 a2);
};

// objects of +0xa4/+0xa8, only known to be deleted through their virtual destructor
struct Unk_DllUSPassage_000034E0_ItemA4 {
    virtual ~Unk_DllUSPassage_000034E0_ItemA4();
};

// module DllUSPassage; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSPassage_vtable_000034E0 : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_DllUSPassage_vtable_000034E0(Unk_Pokecen_Owner *owner);  // ctor DllUSPassage:00001EF0
    virtual ~Unk_DllUSPassage_vtable_000034E0();  // slots 0,1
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
    Unk_Pokecen_Owner *m_8;  // +0x8, 4 fn
    Unk_main_Heap *m_c;  // +0xc: the owner's heap
    void *m_10;  // +0x10: the owner's system object
    s8 m_14;  // +0x14, 2 fn
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    Unk_Pokecen_Object *m_20;  // +0x20, 4 fn
    Unk_DllUSPassage_vtable_000034E0_Poly *m_24;  // +0x24, 2 fn, slots called 0x4,0x40,0x48
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    Unk_DllUSPassage_vtable_000034E0_Poly *m_2c[6];  // +0x2c, deleted by 00001878
    Unk_DllUSPassage_vtable_000034E0_Poly *m_44[6];  // +0x44, deleted by 00001878
    void *m_5c[6];  // +0x5c: filled one per matching list entry (00001D5C)
    u8 unk_74[0x30];
    Unk_DllUSPassage_000034E0_ItemA4 *m_a4[2];  // +0xa4, deleted by 00001994
    Unk_DllUSPassage_vtable_000034E0_Poly *m_ac;  // +0xac, 1 fn, slots called 0x4
    Unk_DllUSPassage_vtable_000034E0_Poly *m_b0;  // +0xb0, 1 fn, slots called 0x4
    void * m_b4;  // +0xb4, 1 fn
};

// 32-bit layout: at least 0xb8 bytes (highest member seen); allocation sites disagree or are absent
#endif
