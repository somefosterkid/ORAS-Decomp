#ifndef UNK_DLLFIELD_0009F160_H
#define UNK_DLLFIELD_0009F160_H
#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"
struct Unk_main_Heap;

struct Unk_sub_001E70D0_Arg0;

class Unk_DllField_0009F160_Camera {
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
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c(void *heapHolder, f32 *pos, s32 *table, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, s32 g);

    Unk_DllField_0009F160_Camera *GetActive() {
        return m_94 ? m_94 : this;
    }

    u8 pad_4[0x90];
    Unk_DllField_0009F160_Camera *m_94;
    u8 pad_98[0x10];
    f32 m_a8;
    u8 pad_ac[0x20];
    s32 m_cc;
    u8 pad_d0[0x46C - 0xD0];
};

struct Unk_DllField_0009F160_Params {
    f32 m_0[3];
    s32 m_c;
    f32 m_10;
};

struct Unk_DllField_0009F160_Pair {
    Unk_DllField_0009F160_Pair(s32 a, s32 b) : m_0(a), m_4(b) {}
    s32 m_0;
    s32 m_4;
};

struct Unk_DllField_0009F160_Track {
    Unk_DllField_0009F160_Track()
        : m_0(0), m_2(0), m_4(0.0f), m_8(0.0f), m_c(0.0f), m_10(0.0f), m_14(0.0f), m_18(0.0f),
          m_1c(0.0f), m_20(0.0f), m_24(0.0f), m_28(0.0f), m_2c(0.0f), m_30(0), m_34(0.0f),
          m_38(0xF, 0), m_40(0) {}
    u16 m_0;
    u16 m_2;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    s32 m_30;
    f32 m_34;
    Unk_DllField_0009F160_Pair m_38;
    s32 m_40;
};

class Unk_DllField_vtable_0010769C {
public:
    Unk_DllField_vtable_0010769C() : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0) {}
    virtual ~Unk_DllField_vtable_0010769C();
    u8 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_14;
    u8 pad_15[7];
    Unk_DllField_0009F160_Track m_1c;
};

class Unk_DllField_vtable_001072CC {
public:
    Unk_DllField_vtable_001072CC() : m_4(0), m_8(0), m_c(0), m_10(0) {}
    virtual ~Unk_DllField_vtable_001072CC();
    u8 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};

struct Unk_DllField_0009F160_View {
    u8 m_0;
    Unk_DllField_0009224C m_4;
    Unk_DllField_0009224C m_10;
};

struct Unk_DllField_0009F160_Model;

struct Unk_DllField_0009F160_Self {
    u8 pad_0[0x14];
    Unk_sub_001E70D0_Arg0 *m_14;
    u8 pad_18[0x1C];
    void *m_34;
    u8 pad_38[0xAA0 - 0x38];
    Unk_DllField_0009F160_Camera *m_aa0;
    Unk_DllField_0009F160_Camera *m_aa4;
    u8 pad_aa8[4];
    s32 m_aac;
    u8 pad_ab0[4];
    s32 m_ab4;
    u8 m_ab8;
    u8 m_ab9;
    u8 pad_aba[0xE];
    Unk_DllField_0009F160_View m_ac8;
    u8 pad_ae4[0x10];
    Unk_DllField_vtable_0010769C *m_af4;
    u8 pad_af8[4];
    Unk_DllField_0009F160_Model *m_afc;
    u8 pad_b00[0x6C];
    Unk_DllField_vtable_001072CC *m_b6c;
};

struct Unk_DllField_0009F160_Arg {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
};

#endif
