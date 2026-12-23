#ifndef UNK_MYBASEPC_000027C8_H
#define UNK_MYBASEPC_000027C8_H
#include "types.h"
#include "Vec3.h"

struct Unk_MyBasePc_Df8Data {
    u8 unk_0[4];
    u16 m_4;
    u8 unk_6[0x12];
    u8 m_18;
};

struct Unk_MyBasePc_Df8Result {
    u8 unk_0[4];
    Unk_MyBasePc_Df8Data *m_4;
};

struct Unk_MyBasePc_Range {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_MyBasePc_Sheet {
    u8 unk_0[8];
    Unk_MyBasePc_Range m_8;
};

struct Unk_MyBasePc_Grid;

struct Unk_MyBasePc_Manager {
    u8 unk_0[0x2c];
    Unk_MyBasePc_Sheet *m_2C;
    Unk_MyBasePc_Grid *m_30;
};

struct Unk_MyBasePc_Module {
    u8 unk_0[0x1a0];
    Unk_MyBasePc_Manager *m_1A0;
};

struct Unk_MyBasePc_Model {
    u8 unk_0[0x7c];
    void *m_7C;
};

struct Unk_MyBasePc_View {
    u8 unk_0[0x60];
    Unk_MyBasePc_Model *m_60;
    void *m_64;
};

struct Unk_MyBasePc_Parent {
    u8 unk_0[0x2c];
    s32 m_2C;
    s32 m_30;
    u8 unk_34[0x14];
    void *m_48;
    u8 unk_4C[0x18];
    s32 m_64;
    u8 unk_68[4];
    Unk_MyBasePc_Module *m_6C;
    u8 unk_70[4];
    Unk_MyBasePc_View *m_74;
    void *m_78;
};

struct Unk_MyBasePc_Self {
    void *vtable;
    Unk_MyBasePc_Parent *m_4;
    u8 unk_8[2];
    u16 m_A;
    u16 m_C;
    u8 m_E;
    s32 m_10;
    void *m_14;
    u8 m_18;
};

struct Unk_MyBasePc_Pose {
    Vec3 pos;
    f32 unk_C[2];
};

#endif
