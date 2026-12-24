#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00012228_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00012228_H
#include "types.h"
#include "Vec3.h"

// Layouts from sub_DllSparring_00012228; class and field names are guesses.
struct Unk_DllSparring_00012228_Color {
    Unk_DllSparring_00012228_Color(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_DllSparring_00012228_Vec {
    Unk_DllSparring_00012228_Vec(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllSparring_00012228_Model {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void *v40();
};

struct Unk_DllSparring_00012228_Actor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94();
    virtual void v98(s32 value);
};

struct Unk_DllSparring_00012228_Self {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void v24(s32 a, s32 b, s32 c, s32 d);
    virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void vA0(const Unk_DllSparring_00012228_Color &color, s32 value);

    s32 m_4;
    u32 unk_8;
    Unk_DllSparring_00012228_Model *m_c;
    Vec3 m_10;
    Vec3 m_1c;
    u8 unk_28[0x34 - 0x28];
    Vec3 m_34;
    u8 unk_40[0xB0 - 0x40];
    u8 m_b0;
    u8 unk_b1[0xC8 - 0xB1];
    f32 m_c8;
    f32 m_cc;
    Vec3 m_d0;
    Vec3 m_dc;
    u32 m_e8;
    s32 m_ec;
    u8 unk_f0[0xFC - 0xF0];
    f32 m_fc;
    u8 unk_100[0x114 - 0x100];
    f32 m_114;
    s32 m_118;
    Vec3 m_11c;
    Vec3 m_128;
    u32 unk_134;
    Vec3 m_138;
    Vec3 m_144;
    Vec3 m_150;
};

struct Unk_DllSparring_00012228_Elem {
    u8 unk_0[8];
    f32 m_8;
    u8 unk_c[0x4C48 - 0xC];
};

struct Unk_DllSparring_00012228_Table {
    u32 unk_0;
    Unk_DllSparring_00012228_Elem *m_4;
};

struct Unk_DllSparring_00012228_Context {
    u32 unk_0;
    void *m_4;
    u32 unk_8[3];
    Unk_DllSparring_00012228_Table *m_14;
};

struct Unk_DllSparring_00012228_Args {
    u32 unk_0[2];
    s32 m_8;
    Unk_DllSparring_00012228_Context *m_c;
};

#endif
