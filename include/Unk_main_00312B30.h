// g6t6700: the objects walked by 0x00312B30 (a tree check); class names unknown.
#ifndef UNK_MAIN_00312B30_H
#define UNK_MAIN_00312B30_H

#include "types.h"
#include "nw_gfx_SceneObject.h"

// the two numbers a leaf wants from the checker
struct Unk_main_00312B30_Want {
    u8 unk_0[0x28];
    s32 m_28;  // +0x28
    s32 m_2c;  // +0x2c
};

// a tree node with nw runtime type info (slot 2)
struct Unk_main_00312B30_Node {
    virtual void vf0();
    virtual void vf1();
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    u8 unk_4[0x10];
};

// 0x00316680: two sources whose slot 6 answers the numbers a leaf wants
struct Unk_main_00316680_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();  // slot 6
};
struct Unk_main_00316680 {
    u8 unk_0[0x258];
    Unk_main_00316680_Source *m_258;
    u8 unk_25C[4];
    Unk_main_00316680_Source *m_260;
};

extern "C" const nw::ut::RuntimeTypeInfo data_0062AFD0;
extern "C" const nw::ut::RuntimeTypeInfo data_0062AFD4;

// a group holds its children at +0x14
struct Unk_main_00312B30_Group : Unk_main_00312B30_Node {
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062AFD0; }
    Unk_main_00312B30_Node **m_14;  // +0x14, children begin
    Unk_main_00312B30_Node **m_18;  // +0x18, children end

    s32 GetNum() const { return m_18 - m_14; }
};

// a leaf holds its demand at +0x54
struct Unk_main_00312B30_Leaf : Unk_main_00312B30_Node {
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062AFD4; }
    u8 unk_14[0x40];
    Unk_main_00312B30_Want *m_54;   // +0x54
};

// the object asked (only slots 11 and 12 are used here)
struct Unk_main_00312B30_Checker {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual s32 vf11();  // slot 11
    virtual s32 vf12();  // slot 12
};

#endif
