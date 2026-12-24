#ifndef UNK_DLLCONTEST_00005A14_H
#define UNK_DLLCONTEST_00005A14_H
#include "types.h"

struct Unk_DllContest_00005A14_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllContest_00005A14_Vec3() {}
    Unk_DllContest_00005A14_Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Unk_DllContest_00005A14_Actor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0();
    virtual void GetPosition(s32 index, Unk_DllContest_00005A14_Vec3 *out);
    u8 unk_4[0x178];
    u8 m_17c;
};

struct Unk_DllContest_00005A14_Effect {
    virtual void v00();
    virtual void v04();
    virtual const Unk_DllContest_00005A14_Vec3 *GetPosition();
    virtual void SetPosition(const Unk_DllContest_00005A14_Vec3 &pos);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual void SetScale(const Unk_DllContest_00005A14_Vec3 &scale, s32 flag);
    virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void SetVisible(s32 flag);
    u8 unk_4[0xB8];
    s32 m_bc;
};

struct Unk_DllContest_00005A14_Heap {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void *GetHandle();
};

struct Unk_DllContest_00005A14_Resource {
    virtual ~Unk_DllContest_00005A14_Resource();
};

struct Unk_DllContest_00005A14_Env {
    u8 unk_0[0x1C];
    Unk_DllContest_00005A14_Heap *m_1c;
    u8 unk_20[0xE4];
    Unk_DllContest_00005A14_Actor *m_104;
};

struct Unk_DllContest_00005A14_Owner {
    u8 unk_0[0x1C];
    Unk_DllContest_00005A14_Env *m_1c;
};

struct Unk_DllContest_00005A14_System {
    u8 unk_0[0x3C];
    u32 m_3c;
};

struct Unk_DllContest_00005A14_Desc {
    Unk_DllContest_00005A14_Resource *resource;
    u32 unk_4[4];
};

struct Unk_DllContest_00005A14_DescTable {
    u8 unk_0[0xC];
    Unk_DllContest_00005A14_Desc desc[3];
};

struct Unk_DllContest_00005A14_Point {
    Unk_DllContest_00005A14_Vec3 pos;
    s32 type;
};

struct Unk_DllContest_00005A14 {
    u8 unk_0[4];
    Unk_DllContest_00005A14_Owner *m_4;
    u32 m_8;
    Unk_DllContest_00005A14_Resource *m_c;
    void *m_10;
    Unk_DllContest_00005A14_Effect *m_14[16];
    Unk_DllContest_00005A14_System *m_54;
    Unk_DllContest_00005A14_Effect *m_58[16];
    Unk_DllContest_00005A14_Effect *m_98;
    s8 m_9c[16];
    u32 m_ac;
    u32 m_b0;
    u32 m_b4;
    u32 m_b8;
    s32 m_bc;
    Unk_DllContest_00005A14_Vec3 m_c0;
    u32 m_cc;
    u8 unk_d0[8];
    f32 m_d8;
};

#endif
