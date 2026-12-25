// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSAREAWATERSURFACE_VTABLE_000010B4_H
#define INCLUDE_UNK_DLLUSAREAWATERSURFACE_VTABLE_000010B4_H

#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "iface/Unk_iface_field_FieldUniqueSequence.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSAreaWaterSurface_vtable_000010B4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a1, u32 a2);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(u32 a1, u32 a2, u32 a3);
};

// module DllUSAreaWaterSurface; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
// one of the two water surfaces (0x20 bytes each, table DllUSAreaWaterSurface:0000100C)
struct Unk_DllUSAreaWaterSurface_Setup {
    u8 m_0;  // the kind of the area
    const void *m_4;  // the resource table
    u16 m_8;
    u16 m_a;  // its number of entries
    u8 unk_c[0x14];
};

class Unk_DllUSAreaWaterSurface_vtable_000010B4 : public Unk_iface_field_FieldUniqueSequence {
public:
    explicit Unk_DllUSAreaWaterSurface_vtable_000010B4(Unk_Pokecen_Owner *owner);  // ctor DllUSAreaWaterSurface:000009C0
    virtual ~Unk_DllUSAreaWaterSurface_vtable_000010B4();  // slots 0,1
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
    Unk_Pokecen_Owner *m_8;  // +0x8, 4 fn
    Unk_Pokecen_Object *m_c;  // +0xc, 3 fn
    const Unk_DllUSAreaWaterSurface_Setup *m_10;  // +0x10, 4 fn
    u8 m_14;  // +0x14, 1 fn
    u8 m_15;  // +0x15, 1 fn
    u8 unk_16[0x2];
    Unk_main_vtable_005DDC24 m_18;  // +0x18: member object (gfl::grp::g3d::H3dResMaterialAnim); the destructor destroys it
    Unk_DllUSAreaWaterSurface_vtable_000010B4_Poly *m_34;  // +0x34, 3 fn, slots called 0x4,0xd4,0x100
    f32 m_38;  // +0x38, 2 fn
    f32 m_3c;  // +0x3c, 2 fn
    void * m_40;  // +0x40, 2 fn
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
