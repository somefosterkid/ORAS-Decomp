#ifndef INCLUDE_UNK_DLLSPARRING_12D38_H
#define INCLUDE_UNK_DLLSPARRING_12D38_H
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringChaser.h"

class Unk_main_vtable_005E0EF0;

class Unk_DllSparring_12D38_Actor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(s32 a, s32 b, s32 c, s32 d);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual Vec3Ret vf34();
    virtual Vec3Ret vf38();  // position + offset
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual Vec3Ret vf48();
    virtual void vf4C(const Vec3 &rotation);  // radians
    virtual void vf50();
    virtual void vf54(const SparringMatrix34 &rotation);
    virtual void vf58();
    virtual void vf5C(const Vec3 &v);
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98(s32 a);
};

class Unk_DllSparring_12D38_Child {
public:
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
    virtual void vf3C();
    virtual Unk_main_vtable_005E0EF0 *vf40();
};

class Unk_DllSparring_12D38_Spawned : public Unk_DllSparring_12D38_Actor {
public:
    u8 unk_4[0xA4];
    Unk_DllSparring_12D38_Actor *m_A8;
    s32 m_AC;
};

class Unk_DllSparring_12D38 : public Unk_DllSparring_12D38_Actor {
public:
    s32 m_4;
    u8 unk_8[4];
    Unk_DllSparring_12D38_Child *m_C;
    Vec3 m_10;
    Vec3 m_1C;
    u8 unk_28[0xC];
    Vec3 m_34;
    Vec3 m_40;
    u8 unk_4C[0x7C];
    f32 m_C8;
    f32 m_CC;
    Vec3 m_D0;
    Vec3 m_DC;
    s32 m_E8;
    u8 unk_EC[0x10];
    f32 m_FC;  // angle in degrees
    u8 unk_100[0xC];
    f32 m_10C;  // angle step
    f32 m_110;  // radius
    f32 m_114;
    s32 m_118;
    u8 unk_11C[0x1C];
    Vec3 m_138;
    Vec3 m_144;
    Vec3 m_150;
};

// one record per boss (0x4C48 bytes: the index step of DllSparring:0x00012678)
struct Unk_DllSparring_12D38_Record {
    u8 unk_0[0xB0];
    f32 m_B0;
    u8 unk_B4[0x4B94];
};

struct Unk_DllSparring_12D38_Flags {
    u32 unk_0;
    Unk_DllSparring_12D38_Record *m_4;
};

struct Unk_DllSparring_12D38_Work {
    u32 unk_0;
    void *m_4;
    void *m_8;
    u8 unk_C[8];
    Unk_DllSparring_12D38_Flags *m_14;
};

struct Unk_DllSparring_12D38_Arg {
    u8 unk_0[8];
    s32 m_8;  // index of the record
    Unk_DllSparring_12D38_Work *m_C;
};
#endif
