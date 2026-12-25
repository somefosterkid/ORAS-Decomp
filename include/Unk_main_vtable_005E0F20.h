#ifndef UNK_MAIN_VTABLE_005E0F20_H
#define UNK_MAIN_VTABLE_005E0F20_H

#include "types.h"
#include "Unk_sub_main_00389530.h"
#include "proto/sub_002FFAAC.h"
#include "Vec3.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DDFBC.h"
#include "Unk_main_vtable_005DE168.h"
#include "proto/sub_002FF2F8.h"
#include "main/upstream/AnimationSlots.h"

// Typed by g6w167 from the methods of vtable slots and the ctors: field offsets and access
// widths are the game's, names are guesses (m_unkXX). void* = loaded then dereferenced.
// Slots 0 and 1 are the destructors; slot N sits at vtable +4*N.
struct Unk_main_Heap;
// what the setup functions take as allocators: the game's heap is at +4
struct Unk_GfxAllocator {
    u32 m_0;
    Unk_main_Heap *m_4;
};
// the resource object a model is made from: +4 is kept by the model, +0x20 its graphics file
struct Unk_GfxModelResource;
// the three counts the animation setup (v1.4 0x0039E260) takes by value
struct Unk_AnimSetupCounts {
    s32 m_Count[3];
    Unk_AnimSetupCounts() { m_Count[0] = 0; m_Count[1] = 0; m_Count[2] = 0; }
};
struct Unk_AnimSlot_0039E260;
struct Unk_Shared_0038827C;
struct Unk_main_vtable_005E0F20_Node;  // what vf10 hands out

// one entry of the model's table at +0xB0, made in 0x0047B27C (0x3C bytes): the per-material records
// (0xA8 bytes each) and the animation resource it plays
struct Unk_MaterialAnimSlot_0047B27C {
    void *m_Records;
    Unk_main_vtable_005DDFBC *m_Anim;
    Unk_main_vtable_005DDFBC m_AnimBody;
    s8 m_2C;
    f32 m_30;
    f32 m_34;
    f32 m_38;
    static void operator delete(void *p) { sub_002FFAAC(p); }
};

class Unk_main_vtable_005E0F20 : public Unk_sub_main_00389530 {
public:
    // how the model is set up; the defaults are the ones the setup functions fill in when none is given
    struct Description {
        u8 m_BufferOption;
        Unk_main_vtable_005E0F20 *m_SkeletonModel;
        Unk_main_vtable_005E0F20 *m_MaterialModel;
        s32 m_C;
        Unk_AnimSetupCounts m_AnimCounts;
        s32 m_1C;
        s32 m_20;
        s32 m_24;
        u32 m_28;
        Description()
            : m_BufferOption(0), m_SkeletonModel(0), m_MaterialModel(0), m_C(4), m_1C(0), m_20(0), m_24(0), m_28(1) {
        }
    };

    Unk_main_vtable_005E0F20();  // ctor code.bin:0047BFE0
    virtual ~Unk_main_vtable_005E0F20();  // slots 0,1: code.bin:0047C044 (D1), 0047C018 (D0)
    static void operator delete(void* p) { sub_002FFAAC(p); }
    virtual void vf2() = 0;  // code.bin:0047BF00
    virtual void vf3() = 0;  // code.bin:003A0024
    virtual void vf4() = 0;  // code.bin:003892B8
    virtual void vf5(u32 a1) = 0;  // code.bin:0039FFCC
    virtual void vf6() = 0;  // code.bin:004CEE38
    virtual void vf7(u32 a1) = 0;  // code.bin:00387AC4
    virtual void vf8() = 0;  // code.bin:004CB6F0
    virtual nw::gfx::SceneObject *vf9() = 0;  // code.bin:004CEE44
    virtual Unk_main_vtable_005E0F20_Node *vf10() = 0;  // code.bin:004CEE4C
    virtual void vf11(u32 a1) = 0;  // code.bin:0047A5C8
    virtual void vf12(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:003888C4
    virtual void vf13(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:0047A8E4
    virtual void vf14(u32 a1) = 0;  // code.bin:0047B1A8
    virtual void vf15(u32 a1) = 0;  // code.bin:004EC7A4
    virtual void vf16(u32 a1) = 0;  // code.bin:0047B428
    virtual void vf17(u32 a1) = 0;  // code.bin:004EC7FC
    virtual void vf18(u32 a1, u32 a2) = 0;  // code.bin:003881A4
    virtual void vf19() = 0;  // code.bin:004CB2E8
    virtual void vf20(u32 a1) = 0;  // code.bin:003880B8
    virtual void vf21(u32 a1) = 0;  // code.bin:004EC7D0
    virtual void vf22(s32 a1, f32 a2, f32 a3) = 0;  // code.bin:0047BED0
    virtual void vf23() = 0;  // code.bin:004CB4BC
    virtual void vf24(u32 a1) = 0;  // code.bin:004EC828
    virtual void vf25() = 0;  // code.bin:004CB5EC
    virtual void vf26(u32 a1) = 0;  // code.bin:004EC778
    virtual void vf27(u32 a1, u32 a2) = 0;  // code.bin:0047B0A4
    virtual void vf28(u32 a1) = 0;  // code.bin:004CB028
    virtual void vf29(u32 a1) = 0;  // code.bin:00387C60
    virtual void vf30() = 0;  // code.bin:004CAF10
    virtual void vf31(u32 a1) = 0;  // code.bin:004CAF6C
    virtual void vf32() = 0;  // code.bin:00388328
    virtual void vf33(u32 a1, u32 a2) = 0;  // code.bin:004CB520
    virtual void vf34(u32 a1, u32 a2) = 0;  // code.bin:00388760
    virtual void vf35(u32 a1) = 0;  // code.bin:004CB650
    virtual void vf36() = 0;  // code.bin:00387E88
    virtual void vf37() = 0;  // code.bin:0038805C
    virtual void vf38(u32 a1) = 0;  // code.bin:00387BF8
    virtual void vf39(u32 a1) = 0;  // code.bin:00387EE4
    virtual void vf40(u32 a1) = 0;  // code.bin:0047BEC8
    virtual void vf41(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:0047AAD4

    u8 m_pad4[0x4];  // +0x4
    u32 m_8;  // +0x8
    u32 m_C;  // +0xC
    u8 m_pad10[0x8];
    u32 m_18;  // +0x18
    u8 m_pad1C[0x4];  // +0x1C
    nw::gfx::SceneObject *m_20;  // +0x20
    void *m_24;  // +0x24
    u32 m_28;  // +0x28
    u8 m_pad2C[0x48];  // +0x2C
    Vec3 m_74;  // +0x74
    u8 m_pad80[0x4];  // +0x80
    s32 m_84;  // +0x84
    s32 m_88;  // +0x88
    s32 m_8C;  // +0x8C
    Unk_main_AnimSlots *anims;  // +0x90, the animation slots
    u8 m_94;  // +0x94
    u8 m_95;  // +0x95
    u8 m_96;  // +0x96
    u8 m_97;  // +0x97
    u32 m_98;  // +0x98
    u32 *m_9C;  // +0x9C
    u32 *m_A0;  // +0xA0
    Unk_AnimSlot_0039E260 *m_A4;  // +0xA4
    Unk_AnimSlot_0039E260 *m_A8;  // +0xA8
    u8 m_padAC[0x4];
    Unk_MaterialAnimSlot_0047B27C **m_b0;  // +0xB0, m_c0 entries
    void *m_b4;  // +0xB4
    void *m_b8;  // +0xB8  // fieldinfer: was u32, 2 fn (asm)
    u32 m_bc;  // +0xBC
    u32 m_c0;  // +0xC0, the number of entries at m_b0
    s32 m_c4;  // +0xC4, the number of records of one entry

    void DeleteMaterialAnimSlot(u32 slot) {
        if (m_b0 != 0) {
            if (m_b0[slot]->m_Records != 0) {
                sub_002FF2F8(m_b0[slot]->m_Records);
                m_b0[slot]->m_Records = 0;
            }
            if (m_b0[slot] != 0) {
                delete m_b0[slot];
                m_b0[slot] = 0;
            }
        }
    }
};

#endif

