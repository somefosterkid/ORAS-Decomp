#ifndef DLLSEQUENCE_UNK_SEQ_0000FB34_H
#define DLLSEQUENCE_UNK_SEQ_0000FB34_H
#include "types.h"

struct Unk_FB34_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_FB34_Vec3() {}
    Unk_FB34_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    void Set(f32 ax, f32 ay, f32 az)
    {
        x = ax;
        y = ay;
        z = az;
    }
};

struct Unk_FB34_Mtx33 {
    f32 m[3][3];
};

struct Unk_FB34_Mtx34 {
    f32 m[3][4];
};

// a 3x4 transform followed by its flag word
struct Unk_FB34_Xform {
    Unk_FB34_Mtx34 m_0;
    u8 m_30[0xc];
    u32 m_3c;

    void SetRotate(const Unk_FB34_Mtx33 &r)
    {
        m_0.m[0][0] = r.m[0][0];
        m_0.m[1][0] = r.m[1][0];
        m_0.m[2][0] = r.m[2][0];
        m_0.m[0][1] = r.m[0][1];
        m_0.m[1][1] = r.m[1][1];
        m_0.m[2][1] = r.m[2][1];
        m_0.m[0][2] = r.m[0][2];
        m_0.m[1][2] = r.m[1][2];
        m_0.m[2][2] = r.m[2][2];
        m_3c |= 0x800;
    }
};

struct Unk_FB34_Node {
    u8 m_0[0x4c];
    Unk_FB34_Xform m_4c;
};

class Unk_FB34_Target {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual Unk_FB34_Node *v0A();

    u8 m_4[0x30];
    Unk_FB34_Xform m_34;
};

class Unk_FB34_Model {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual s32 v17(const char *name);
    virtual void v18();
    virtual void v19(s32 index, Unk_FB34_Mtx34 *out);
};

struct Unk_FB34_Actor {
    u8 m_0[0x228];
    Unk_FB34_Vec3 m_228;
    u8 m_234[0xc];
    Unk_FB34_Vec3 m_240;
};

struct Unk_FB34_Slot {
    void *m_0;
    u32 m_4;
    Unk_FB34_Model *m_8;
    Unk_FB34_Actor *m_c;
    Unk_FB34_Target *m_10;
    u32 m_14;
};

struct Unk_FB34_Self {
    u8 m_0[0x10];
    Unk_FB34_Slot *m_10;
    u32 m_14;
    s32 m_18;
    u8 m_1c[0x10];
    s32 m_2c;
    char m_30[0x14];
    s32 m_44;
};

#endif
