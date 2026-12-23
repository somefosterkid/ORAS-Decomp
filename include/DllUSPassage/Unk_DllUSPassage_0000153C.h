#ifndef INCLUDE_DLLUSPASSAGE_UNK_DLLUSPASSAGE_0000153C_H
#define INCLUDE_DLLUSPASSAGE_UNK_DLLUSPASSAGE_0000153C_H
#include "types.h"
#include "HeapNew.h"

struct Unk_DllUSPassage_153C_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllUSPassage_153C_Mtx34 {
    f32 m[3][4];
};

struct Unk_DllUSPassage_153C_Config {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_DllUSPassage_153C_Config() {
        m_0 = 0x02010000;
        m_4 = 0x02010000;
        m_8 = 0x02010000;
    }
};

struct Unk_DllUSPassage_153C_Desc {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    Unk_DllUSPassage_153C_Desc() {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_c = 4;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_28 = 1;
        m_1c = 1;
        m_20 = 0;
        m_24 = 0;
    }
};

struct Unk_DllUSPassage_153C_Work;

class Unk_DllUSPassage_153C_Obj {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c(s32 a);
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c(void *a, void *b, Unk_DllUSPassage_153C_Work *c, s32 d, const Unk_DllUSPassage_153C_Desc *e);
    virtual void v_30();
    virtual void v_34(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
    virtual void v_38(s32 a, f32 b);
    virtual void v_3c();
    virtual void v_40(s32 a, f32 b);
};

class Unk_DllUSPassage_153C_Model {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual s32 v_5c(const char *name);
    virtual void v_60();
    virtual void v_64(s32 index, Unk_DllUSPassage_153C_Mtx34 *out);
};

struct Unk_DllUSPassage_153C_Res {
    u8 m_0[0x14];
    void *m_14;
};

struct Unk_DllUSPassage_153C_Sub {
    u8 m_0[0x1c];
    Unk_DllUSPassage_153C_Res *m_1c;
};

struct Unk_DllUSPassage_153C_Ctx {
    u8 m_0[4];
    Unk_main_Heap *m_4;
    u8 m_8[0x1c];
    void *m_24;
    u8 m_28[4];
    void *m_2c;
    u8 m_30[0x30];
    Unk_DllUSPassage_153C_Sub *m_60;
};

struct Unk_DllUSPassage_153C_Mgr {
    u8 m_0[0x34];
    void *m_34;
};

struct Unk_DllUSPassage_153C {
    u8 m_0[8];
    Unk_DllUSPassage_153C_Ctx *m_8;
    u8 m_c[0x18];
    Unk_DllUSPassage_153C_Model *m_24;
    u8 m_28[4];
    Unk_DllUSPassage_153C_Obj *m_2c[6];
    Unk_DllUSPassage_153C_Work *m_44[6];
    s32 m_5c[6];
    u8 m_74[0x38];
    Unk_DllUSPassage_153C_Work *m_ac;
    void *m_b0;
    s32 m_b4;
};

#endif
