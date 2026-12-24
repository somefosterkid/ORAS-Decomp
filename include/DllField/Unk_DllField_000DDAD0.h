#ifndef UNK_DLLFIELD_000DDAD0_H
#define UNK_DLLFIELD_000DDAD0_H
#include "types.h"

// 0x90-byte record; slot 7 of its vtable takes a flag
class Unk_DllField_000DDAD0_Model {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C(s32 on);
    u8 m_04[0x90 - 4];
};

struct Unk_DllField_000DDAD0_Self {
    void *m_00;
    Unk_DllField_000DDAD0_Model *m_04[2];
    f32 m_0C;
    f32 m_10;
    u8 m_14;
    u8 m_15[3];
    u32 m_18;
};

struct Unk_DllField_000DDAD0_C {
    u8 m_00[0x28];
    s32 m_28;
};

struct Unk_DllField_000DDAD0_B {
    u8 m_00[0x1c];
    Unk_DllField_000DDAD0_C *m_1c;
};

struct Unk_DllField_000DDAD0_A {
    u8 m_00[0x60];
    Unk_DllField_000DDAD0_B *m_60;
};

struct Unk_DllField_000DDAD0_Ctx {
    u8 m_00[0x10];
    Unk_DllField_000DDAD0_A *m_10;
};

struct Unk_DllField_000DDAD0_Actor {
    u8 m_00[0x14];
    f32 m_14;
    u8 m_18[0x1d8 - 0x18];
    u8 m_1d8;
};

struct Unk_DllField_000DDAD0_Mtx {
    f32 m[3][4];
};

struct Unk_DllField_000DDAD0_Node {
    u8 m_00[0x30];
    Unk_DllField_000DDAD0_Mtx m_30;
};
#endif
