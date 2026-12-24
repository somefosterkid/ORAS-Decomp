#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0039E7A0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0039E7A0_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

struct Unk_sub_main_0039E7A0_Xform {
    Mtx34 m_mtx;
    Vec3 m_scale;
    u32 m_flags;
};

struct Unk_sub_main_0039E7A0_Target {
    u8 unk_0[0x4c];
    Unk_sub_main_0039E7A0_Xform m_4c;
};

class Unk_sub_main_0039E7A0_Node {
public:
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
    virtual Unk_sub_main_0039E7A0_Target *vf10();
    u8 unk_4[0x30];
    Unk_sub_main_0039E7A0_Xform m_34;
};

struct Unk_sub_main_0039E7A0_Array {
    u32 unk_0;
    Unk_sub_main_0039E7A0_Xform *m_4;
};

class Unk_sub_main_0039E7A0_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_sub_main_0039E7A0_Array *vf3();
    virtual void vf4();
    virtual Unk_sub_main_0039E7A0_Array *vf5();
};

struct Unk_sub_main_0039E7A0_Item {
    Unk_sub_main_0039E7A0_Node *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_sub_main_0039E7A0_Group {
    s32 m_0;
    u32 unk_4;
    u32 m_8;
    Unk_sub_main_0039E7A0_Item *m_c;
};

#endif
