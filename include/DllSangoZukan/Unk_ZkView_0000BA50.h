// layouts used by DllSangoZukan 0x0000BA50; only the members that function touches are known
#ifndef INCLUDE_DLLSANGOZUKAN_UNK_ZKVIEW_0000BA50_H
#define INCLUDE_DLLSANGOZUKAN_UNK_ZKVIEW_0000BA50_H
#include "types.h"
#include "Vec3.h"
struct Unk_main_Heap;

// 0x94-byte object, constructed through import 0x768
struct Unk_ZkObj94_0000BA50 {
    u8 pad_0[0x2];
    u8 m_2;
    u8 pad_3[0x94 - 0x3];
};

// 0x78-byte setup record built on the stack and passed to the model's virtual at vtable offset 0x5C
struct Unk_ZkViewDesc_0000BA50 {
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
    Vec3 m_1c;
    f32 m_28;
    Vec3 m_2c;
    f32 m_38;
    u8 m_3c;
    Vec3 m_40;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    s32 m_60;
    s32 m_64;
    s32 m_68;
    s32 m_6c;
    s32 m_70;
    s32 m_74;
};

// 0xB0-byte object, constructed through import 0x778
struct Unk_ZkObjB0_0000BA50 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(const Vec3 *a, const Vec3 *b);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C(void *a, Unk_ZkViewDesc_0000BA50 *desc, s32 b, f32 c, f32 d);
    u8 pad_4[0x94 - 0x4];
    Unk_ZkObjB0_0000BA50 *m_94;
    u8 pad_98[0xA0 - 0x98];
    void *m_a0;
    u8 pad_a4[0xB0 - 0xA4];
};

struct Unk_ZkSub1C_0000BA50 {
    u8 pad_0[0x38];
    void *m_38;
    u8 pad_3c[0x44 - 0x3C];
    u8 m_44;
    void Set44(u8 v);  // removed setter of m_44
};

struct Unk_ZkSelf_0000BA50 {
    u8 pad_0[0x8];
    Unk_main_Heap *m_8;
    u8 pad_c[0x14 - 0xC];
    void *m_14;
    u8 pad_18[0x1C - 0x18];
    Unk_ZkSub1C_0000BA50 *m_1c;
    u8 pad_20[0x38 - 0x20];
    Unk_ZkObj94_0000BA50 *m_38;
    Unk_ZkObjB0_0000BA50 *m_3c;
};
#endif
