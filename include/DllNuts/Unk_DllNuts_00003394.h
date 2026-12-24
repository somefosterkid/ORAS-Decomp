#ifndef DLLNUTS_UNK_DLLNUTS_00003394_H
#define DLLNUTS_UNK_DLLNUTS_00003394_H
#include "types.h"

struct Unk_DllNuts_00003394_Vec3 {
    f32 x, y, z;
    Unk_DllNuts_00003394_Vec3() {}
    Unk_DllNuts_00003394_Vec3(const Unk_DllNuts_00003394_Vec3 &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
    Unk_DllNuts_00003394_Vec3 &operator=(const Unk_DllNuts_00003394_Vec3 &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};

struct Unk_DllNuts_00003394_Sub {
    u8 unk_0[0x140];
    u32 m_140;
};

struct Unk_DllNuts_00003394_Model {
    u8 unk_0[0x20];
    Unk_DllNuts_00003394_Sub *m_20;
    u8 unk_24[0x1ac];
    s32 m_1d0;
    u8 unk_1d4[0x54];
    Unk_DllNuts_00003394_Vec3 m_228;
    u8 unk_234[0x103];
    u8 m_337;
    void SetPos(const Unk_DllNuts_00003394_Vec3 &v) {
        m_228 = v;
        m_337 = 1;
    }
};

struct Unk_DllNuts_00003394_Item {
    Unk_DllNuts_00003394_Model *m_obj;
    s32 m_4;
    Unk_DllNuts_00003394_Vec3 m_8;
    Unk_DllNuts_00003394_Vec3 m_14;
    u8 unk_20[8];
    f32 m_28;
};

struct Unk_DllNuts_00003394_Ids {
    u8 unk_0[8];
    s32 m_8;
    s32 m_c;
};

struct Unk_DllNuts_00003394_Self {
    void *unk_0;
    Unk_DllNuts_00003394_Ids *m_4;
    void *m_8;
    Unk_DllNuts_00003394_Item m_c[3];
    u8 unk_90[4];
    void *m_94;
};

struct Unk_DllNuts_00003394_Key {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllNuts_00003394_PairA {
    s32 m_0;
    s32 m_4;
    Unk_DllNuts_00003394_PairA() : m_0(0), m_4(-1) {}
};

struct Unk_DllNuts_00003394_PairB {
    s32 m_0;
    s32 m_4;
    Unk_DllNuts_00003394_PairB() : m_0(0), m_4(1) {}
};

struct Unk_DllNuts_00003394_Param {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
    s32 m_14;
    s32 m_18;
    Unk_DllNuts_00003394_PairA m_1c;
    u8 m_24;
    s32 m_28;
    u8 m_2c;
    Unk_DllNuts_00003394_PairB m_30;
    u8 m_38;
    Unk_DllNuts_00003394_Param()
        : m_0(0), m_4(1), m_8(-1), m_c(0), m_d(0), m_e(0), m_f(1), m_10(0), m_11(1), m_14(0), m_18(0),
          m_24(0), m_28(0), m_2c(0), m_38(0) {}
};

class Unk_DllNuts_00003394_Heap {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};

#endif
