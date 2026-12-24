#ifndef DLLBATTLE_UNK_DLLBATTLE_61BA0_H
#define DLLBATTLE_UNK_DLLBATTLE_61BA0_H

#include "types.h"
#include "Vec3.h"

class Unk_DllBattle_61BA0_Mon {
public:
    virtual void v00();
    virtual void v04();
    virtual const Vec3 &v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual s32 v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual s32 v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4(s32 a, Vec3 *out);

    u8 m_4[0x174];
    f32 m_178;
    u8 m_17c;
    u8 m_17d[0x17];
    u8 m_194;
};

class Unk_DllBattle_61BA0_Sys {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual s32 v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual s32 vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual u8 v11c(u8 index);

    u8 m_4[0x18];
    void *m_1c;
    void *m_20;
    u8 m_24[0x44];
    void *m_68;
    void *m_6c;
    u8 m_70[0x60];
    void *m_d0;
    u8 m_d4[0x2c];
    Unk_DllBattle_61BA0_Mon *m_100[0x3b];
    u32 m_1ec;
    u8 m_1f0[0xd8];
    s32 m_2c8;
};

class Unk_DllBattle_61BA0_Res {
public:
    u8 m_0[0x40];
};

struct Unk_DllBattle_61BA0_Desc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_DllBattle_61BA0_Desc() {
        m_4 = 0;
        m_8 = 0;
        m_0 = 1;
    }
};

class Unk_DllBattle_61BA0_Obj {
public:
    virtual ~Unk_DllBattle_61BA0_Obj();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c(void *a, void *b, Unk_DllBattle_61BA0_Res *res, s32 c, Unk_DllBattle_61BA0_Desc *desc);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();

    u8 m_4[0x8c];
};

struct Unk_DllBattle_61BA0_Rec {
    u32 m_0;
    u32 m_4;
    f32 m_8[5];
    f32 m_1c;
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 m_23;
    s32 m_24[10];
};

struct Unk_DllBattle_61BA0_Six {
    s32 v[6];
};

struct Unk_DllBattle_61BA0_Tables {
    u8 m_0[0x28];
    Unk_DllBattle_61BA0_Six m_28;
    Unk_DllBattle_61BA0_Six m_40;
    Unk_DllBattle_61BA0_Six m_58;
};

class Unk_DllBattle_61BA0_This {
public:
    Unk_DllBattle_61BA0_Sys *m_0;
    u8 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
    f32 m_20;
    u8 m_24;
    s32 m_28;
    s32 m_2c;
    Vec3 m_30;
    f32 m_3c;
    u8 m_40;
    Unk_DllBattle_61BA0_Obj *m_44;
    Unk_DllBattle_61BA0_Obj *m_48;
    Unk_DllBattle_61BA0_Res *m_4c;
    f32 m_50;
    u8 m_54;
};

#endif
