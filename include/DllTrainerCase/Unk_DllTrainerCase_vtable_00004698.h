// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_00004698_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_00004698_H

#include "types.h"
#include "Unk_Vec3Stepper.h"
#include "Vec3.h"

struct Unk_DllTrainerCase_Input;  // pad object read by sub_004C7EF8 / sub_004C8030
struct Unk_DllTrainerCase_Model;  // scene model: position, rotation, motion
struct Unk_DllTrainerCase_Scene;  // the screen's scene/layer object
struct Unk_DllTrainerCase_Heaps {
    u8 unk_0[4];
    Unk_main_Heap* m_4;
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainerCase_vtable_00004698_Poly {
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
};

// the card's texture holder (0x40 bytes), its two card pictures (0x94 bytes) and their animations (8 bytes)
struct Unk_DllTrainerCase_Tex {
    virtual ~Unk_DllTrainerCase_Tex();
};
struct Unk_DllTrainerCase_Card {
    virtual ~Unk_DllTrainerCase_Card();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(s32 a, s32 b, Unk_DllTrainerCase_Tex* tex, s32 index, s32 flag);
};
struct Unk_DllTrainerCase_Anim {
    virtual ~Unk_DllTrainerCase_Anim();
    virtual void vf2(s32 res, s32 flag);
};

// Records reached through +0x78 / +0x7c. Names guessed; only the offsets are the game's.
struct Unk_DllTrainerCase_Rec78 {
    u8 unk_0[0x38];
    void* m_38;
};
struct Unk_DllTrainerCase_Rec7C {
    u8 unk_0[4];
    u32 m_4;
};

// module DllTrainerCase; vtable of 12 slots
class Unk_DllTrainerCase_vtable_00004698 {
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
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllTrainerCase_vtable_00004698_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x4];
    Unk_DllTrainerCase_Input* m_1c;  // +0x1c, 1 fn
    u8 unk_20[0xc];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x6];
    Unk_DllTrainerCase_vtable_00004698_Poly *m_34;  // +0x34, 1 fn, slots called 0x4
    Unk_DllTrainerCase_vtable_00004698_Poly *m_38;  // +0x38, 1 fn, slots called 0x4
    Unk_DllTrainerCase_vtable_00004698_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
    u8 unk_40[0x10];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void *m_5c;  // +0x5c, 2 fn, the layout holder
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    Unk_DllTrainerCase_Heaps* m_74;  // +0x74, 1 fn
    Unk_DllTrainerCase_Rec78 *m_78;  // +0x78, 2 fn
    Unk_DllTrainerCase_Rec7C *m_7c;  // +0x7c, 2 fn
    u8 unk_80[0x4];
    void *m_84;  // +0x84, handed to sub_0033C7E0
    Unk_DllTrainerCase_vtable_00004698_Poly *m_88;  // +0x88, 2 fn, slots called 0x2c,0x30
    Unk_DllTrainerCase_Scene* m_8c;  // +0x8c, 1 fn
    u8 unk_90[0x8];
    Unk_DllTrainerCase_Model* m_98;  // +0x98, 1 fn
    u8 m_9c;  // +0x9c, 1 fn
    u8 m_9d;  // +0x9d, 1 fn
    s8 m_9e;  // +0x9e, 1 fn
    u8 unk_9F[0x1];
    u32 m_a0;  // +0xa0, 2 fn
    s32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, landlint_m2c owner fold
    u8 m_ac;  // fieldinfer: +0xac, 1 fn (asm)
    u8 m_ad;  // +0xad, 1 fn
    u8 unk_AE[0x2];
    Unk_Vec3Stepper m_b0;  // +0xb0, moves the model's position
    Unk_Vec3Stepper m_f0;  // +0xf0, moves the model's rotation
    Unk_Vec3i m_130;       // +0x130, position: closed
    Unk_Vec3i m_13c;       // +0x13c, position: open
    Unk_Vec3i m_148;       // +0x148, rotation: closed
    Unk_Vec3i m_154;       // +0x154, rotation: open
    Unk_DllTrainerCase_vtable_00004698_Poly *m_160;  // +0x160, 1 fn, slots called 0x4
    u32 m_164;  // typeinfer: +0x164, 1 fn
    u16 m_168;  // typeinfer: +0x168, 1 fn
    u8 m_16a;  // typeinfer: +0x16a, 1 fn
    u8 m_16b;  // typeinfer: +0x16b, 1 fn
    Unk_DllTrainerCase_Card* m_16c[2];
    Unk_DllTrainerCase_Tex* m_174;
    Unk_DllTrainerCase_Anim* m_178[2];
    Vec3 m_180;  // +0x180
    Unk_DllTrainerCase_vtable_00004698_Poly *m_18c;  // +0x18c, 1 fn, slots called 0x4
    u32 m_190;  // fieldinfer: +0x190, 1 fn (asm)
    u8 m_194;  // typeinfer: +0x194, 1 fn
    u8 m_195;  // typeinfer: +0x195, 1 fn
    s8 m_196;  // +0x196, 1 fn
    u8 pad_197[0x2];
};

// 32-bit layout: at least 0x197 bytes (highest member seen); allocation sites disagree or are absent
#endif
