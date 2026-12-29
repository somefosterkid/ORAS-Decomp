#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SCENEACTORS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SCENEACTORS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneActors.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_Ti;
struct Unk_DllBattle_An;
struct Unk_DllBattle_ModelA;
struct Unk_DllBattle_SceneA;
struct Unk_DllBattle_ActorA;
struct Unk_DllBattle_Co;
struct Unk_DllBattle_Wh;
struct Unk_DllBattle_Zo;
struct Unk_DllBattle_Lg;
struct Unk_DllBattle_Sk;
struct Unk_DllBattle_SceneB;
struct Unk_DllBattle_ModelB;
struct Unk_DllBattle_ActorB;
struct Unk_DllBattle_Sb;
struct Unk_DllBattle_SceneC;
struct Unk_DllBattle_ActorC;
struct Unk_DllBattle_Ob_SceneActors;
struct Unk_DllBattle_ActorD;

struct Unk_DllBattle_Ti {
    u8 kind;
    u8 unk_1[0x3];
    u32 u4;
    void* ob;
    u32 uC;
    u32 u10;
};

struct Unk_DllBattle_An {
    virtual ~Unk_DllBattle_An();
    virtual void v8();
    virtual void vC(void* a, void* b, void* c, u32 d);
};

struct Unk_DllBattle_ModelA {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(void* a, u32 b, Unk_DllBattle_Ti* c);
    virtual void vBC();
    virtual void vC0(u32 a, Unk_DllBattle_An* b);
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4(u32 a, f32 b);
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100(u32 a, u32 b);
};

struct Unk_DllBattle_SceneA {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0x48];
    void* h68;
    void* h6C;
};

struct Unk_DllBattle_ActorA {
    u8 unk_0[0xB8];
    Unk_DllBattle_SceneA* sys;
    u8 unk_BC[0x2C];
    Unk_DllBattle_An* anims[3];
    Unk_DllBattle_ModelA* model;
};

struct Unk_DllBattle_Co {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_DllBattle_Wh {
    u32 u0;
    u32 id : 24;
    u32 map : 8;
};

struct Unk_DllBattle_Zo {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual Unk_DllBattle_Wh* v124();
    virtual void v128();
    virtual bool v12C();
};

struct Unk_DllBattle_Lg {
    u8 unk_0[0x40];
    void* data;
};

struct Unk_DllBattle_Sk {
    Unk_DllBattle_Zo* zone;
    Unk_DllBattle_Lg* light;
    u8 unk_8[0x29];
    u8 time;
};

struct Unk_DllBattle_SceneB {
    u8 unk_0[0x19C];
    Unk_DllBattle_Sk* sky;
};

struct Unk_DllBattle_ModelB {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50(s32 a, u32 b, const Unk_DllBattle_Co* c);
};

struct Unk_DllBattle_ActorB {
    u8 unk_0[0xB8];
    Unk_DllBattle_SceneB* sys;
    u8 unk_BC[0x38];
    Unk_DllBattle_ModelB* model;
};

struct Unk_DllBattle_Sb {
    void* h68;
    void* h6C;
    u8 unk_8[0x7D];
    s8 lay;
    u8 unk_86[0xFE];
    void* scene;
};

struct Unk_DllBattle_SceneC {
    u8 unk_0[0x68];
    Unk_DllBattle_Sb sub;
};

struct Unk_DllBattle_ActorC {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(f32 a, f32 b, f32 c);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(f32 a);
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80(u32 a);
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC(u32 a);

    u8 unk_4[0xAC];
    Unk_DllBattle_SceneC* sys;
    u8 unk_B4[0x8];
    void* store;
    u8 unk_C0[0x48];
    void* model;
    void* files[2];
    void* now;
    u8 unk_118[0x18];
    u8 lay;
    u8 u131;
    u8 unk_132[0xC];
    s8 own;
    s8 by;
};

struct Unk_DllBattle_Ob_SceneActors {
    virtual ~Unk_DllBattle_Ob_SceneActors();
};

struct Unk_DllBattle_ActorD {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC(u32 a);
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();

    u8 unk_4[0xC4];
    void* unk_C8;
    Unk_DllBattle_Ob_SceneActors* unk_CC;
    void* unk_D0[3];
    Unk_DllBattle_Ob_SceneActors* unk_DC[3];
    Unk_DllBattle_Ob_SceneActors* unk_E8[3];
    Unk_DllBattle_Ob_SceneActors* unk_F4;
    u8 unk_F8[0x4];
    Unk_DllBattle_Ob_SceneActors* unk_FC;
    Unk_DllBattle_Ob_SceneActors* unk_100;
    u8 unk_104[0x24];
    void* unk_128;
    Unk_DllBattle_Ob_SceneActors* unk_12C;
};

#endif
