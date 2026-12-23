#ifndef INCLUDE_MAIN_UPSTREAM_ANIMATIONSLOTS_H
#define INCLUDE_MAIN_UPSTREAM_ANIMATIONSLOTS_H

// from lovinitvernon/oras-decomp (CC0), src/main/gfl/grp/g3d/AnimationSlots.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_main_Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual void v18(u32 on);
    virtual u32 v19();
};

struct Unk_main_AnimSlot {
    u8 unk_0[4];
    u16 m_4;       // +0x04, not 0 when the slot holds an animation (0x0037D6E0)
    s16 kind;
    u8 m_8;        // +0x08, what the slot animates (0x0037D6E0)
    u8 unk_9[3];
    s32 m_c;       // +0x0c, column in the bind table
    Unk_main_Anim* anim;
    u8 unk_14[8];
    u32 unk_1C;
    u32 unk_20;
};

struct Unk_main_AnimOwner;

struct Unk_main_AnimSlots {
    u32 unk_0;
    Unk_main_AnimOwner* owner;   // +0x04
    u32 count;
    Unk_main_AnimSlot* slots;
};

struct Unk_main_Object90 {  // Light, Model
    u8 unk_0[0x90];
    Unk_main_AnimSlots* anims;
};

struct Unk_main_Object8C {
    u8 unk_0[0x8C];
    Unk_main_AnimSlots* anims;
};

#endif
