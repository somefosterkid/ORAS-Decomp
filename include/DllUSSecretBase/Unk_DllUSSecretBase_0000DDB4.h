#ifndef INCLUDE_DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_0000DDB4_H
#define INCLUDE_DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_0000DDB4_H
#include "types.h"

class Unk_DllUSSecretBase_0000DDB4_Obj {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual s32 v_18(s32 id);
    virtual s32 v_1C(f32 value);
    virtual void *v_20(u16 x, u16 y);
};

struct Unk_DllUSSecretBase_0000DDB4_Cell {
    Unk_DllUSSecretBase_0000DDB4_Obj *m_0;
    u32 m_4;
};

struct Unk_DllUSSecretBase_0000DDB4_Layer {
    Unk_DllUSSecretBase_0000DDB4_Cell *m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllUSSecretBase_0000DDB4_Map {
    u8 pad_0[0x18];
    Unk_DllUSSecretBase_0000DDB4_Layer *m_18[3];
};

struct Unk_DllUSSecretBase_0000DDB4_Elem {
    u8 pad_0[0x7C];
    u32 m_7C;
};

struct Unk_DllUSSecretBase_0000DDB4_Pair {
    u32 m_a;
    Unk_DllUSSecretBase_0000DDB4_Elem *m_b;
};

struct Unk_DllUSSecretBase_0000DDB4_Field {
    u8 pad_0[0x10C];
    Unk_DllUSSecretBase_0000DDB4_Elem *m_10C;
};

struct Unk_DllUSSecretBase_0000DDB4_Env {
    u8 pad_0[0xC];
    void *m_C;
};

struct Unk_DllUSSecretBase_0000DDB4_This {
    u8 pad_0[0x10];
    u8 m_10;
    u8 pad_11[0x27];
    Unk_DllUSSecretBase_0000DDB4_Map *m_38;
    u8 pad_3C[0x188];
    Unk_DllUSSecretBase_0000DDB4_Field *m_1C4;
};

struct Unk_DllUSSecretBase_0000DDB4_Arg1 {
    u32 m_0;
    void *m_4;
    u8 pad_8[0x14];
    u16 m_1C;
};

struct Unk_DllUSSecretBase_0000DDB4_Result {
    u8 pad_0[0x28];
    u8 m_28;
};
#endif
