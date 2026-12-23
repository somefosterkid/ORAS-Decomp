#ifndef G6_UNK_MAIN_FLOW_0048EF68_A0_H
#define G6_UNK_MAIN_FLOW_0048EF68_A0_H

#include "types.h"

class Unk_DllField_vtable_00107604;
class Unk_main_0049A658_Model;
class Unk_main_0049A658_View;
class Unk_main_vtable_005E118C;
struct Unk_main_Heap;

// two-word argument of the animation object's slot 65
struct Unk_main_flow_0048EF68_A0_Param {
    s32 m_0;
    s32 m_4;
};
class Unk_main_vtable_005DDCC8;
class Unk_main_vtable_005E1930;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 48F088/0 48FA74/0 490A14/0 48EF68/0 48FB18/0 48FDF0/0
struct Unk_main_flow_0048EF68_A0 {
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
    virtual void v14();
    virtual void v15(f32 a, f32 b);  // slot 15
    Unk_main_Heap *m_4;
    Unk_main_vtable_005E1930 *m_8;  // fieldinfer: was u32, 1 fn (asm)
    u8 m_pad1[0x1C];
    Unk_DllField_vtable_00107604 *m_28;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_2c;
    u8 m_pad2[0x4];
    u32 m_34;
    u32 m_38;
    u8 m_3c;
    u8 m_pad3[0x1];
    u16 m_3e;
    u16 m_40;
    u16 m_42;
    u16 m_44;
    u16 m_46;
    u16 m_48;
    u16 m_4a;
    f32 m_4c;
    u32 m_50;
    u8 m_pad4[0x14];
    s32 m_68;
    u16 m_6c;
    u16 m_6e[2];
    u16 m_72[2];
    u8 m_pad5[0x2];
    u32 m_78;
    void *m_7c;  // fieldinfer: was u32, 2 fn (asm)
    s32 m_80;
    Unk_main_0049A658_Model *m_84;
    s32 m_88;
    u32 m_8c;
    u32 m_90;
    void *m_94;  // fieldinfer: was s32, 1 fn (asm)
    s8 m_98;
    u8 m_99;
    u8 m_9a;
    u8 m_pad6[0x1];
    s32 m_9c;
    u8 m_pad7[0x4];
    s32 m_a4;
    s32 m_a8;
    u8 m_pad8[0x2C];
    Unk_main_0049A658_View *m_d8[2];
    Unk_main_vtable_005E118C *m_e0;
    u8 m_pad10[0x18];
    Unk_main_vtable_005DDCC8 *m_fc;  // fieldinfer: was u32, 2 fn (asm)
    u8 m_pad9[0xC];
    s32 m_10c;
    s32 m_110;
    Unk_main_vtable_005E1930 *m_114;  // fieldinfer: was u32, 1 fn (asm)
    u32 m_118;
    u32 m_11c;
};

#endif
