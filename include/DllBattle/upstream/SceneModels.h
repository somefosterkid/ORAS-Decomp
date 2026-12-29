#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SCENEMODELS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SCENEMODELS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneModels.cpp: the declarations of that file; names are guesses
#include "Vec3.h"
#include "DllBattle/upstream/BattleFlow.h"

// Models, places and colours of the battle screen (guesses).

struct Unk_Eye_5CB4C {
    u8 unk_0[0xB4];
    u8 on;
};

struct Unk_Screen_5CB4C {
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
    u8 unk_4[0x15C];
    f32 a[2];
    f32 b[2];
    u8 unk_170[4];
    Unk_Eye_5CB4C* eyes[2];
};

struct Unk_Inside_5CC30 {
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
    virtual u32 v64();
    u8 unk_4[0x87F];
    u8 two;
};

struct Unk_Slot_5CC30 {
    u8 unk_0[0xC];
    Unk_DllBattle_PokeParam* a;
    u8 unk_10[0x25];
    u8 on;
    u8 unk_36[6];
    u32 b;
};

struct Unk_Screen_5CC30 {
    Unk_Inside_5CC30* in;
    u8 unk_4[0x8E0];
    Unk_Slot_5CC30* slots[6];
};

struct Unk_Screen_62D88 {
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
    virtual void vDC(u32 on);
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100(f32 x);
    virtual void v104();
    virtual f32 v108();
    u8 unk_4[0xBC];
    u32 dirty;
    u8 unk_C4[0xA0];
    void* model;
    u8 unk_168[0x16];
    u8 off;
    u8 unk_17F[0x11];
    u8 kind;
};

struct Unk_Mesh_6340C {
    virtual ~Unk_Mesh_6340C();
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
};

struct Unk_Screen_6340C {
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
    u8 unk_4[0xF0];
    u32 unk_F4;
    u8 unk_F8[8];
    u32 unk_100;
    u8 unk_104[0x6C];
    Unk_Mesh_6340C* model;
    u8 unk_174[0x78];
    Unk_Mesh_6340C* second;
};

struct Unk_Screen_63D0C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(f32 x, f32 y, f32 z);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(f32 x);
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
    virtual void vBC(u32 on);
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0(u32 a);
    u8 unk_4[0x5C];
    u32 unk_60;
    u8 unk_64[0x20];
    u8 unk_84;
    u8 unk_85[0x4B];
    u32 a[3];
    u32 b[3];
    u32 c[3];
    u8 unk_F4[0x2C];
    f32 size;
    u32 unk_124;
    u32 unk_128;
    u32 unk_12C;
    u8 unk_130[0x14];
    u8 unk_144;
    u8 unk_145;
    u8 unk_146;
};

struct Unk_Colors_64AAC {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u8 kind;
};

struct Unk_Material_64AAC {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u32 low : 8;
    u32 kind : 4;
    u32 high : 20;
    u32 unk_14[3];
};

struct Unk_Pane_64AAC {
    u8 unk_0[0x4D];
    u8 flags;
};

struct Unk_Screen_7B6E0 {
    u8 unk_0[0xEEC];
    void* view;
};

struct Unk_Screen_7B734 {
    u8 unk_0[0xEEC];
    void* view;
};

struct Unk_XY_7B734 {
    s32 x;
    s32 y;
};

struct Unk_Moving_7C11C {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(f32, f32, f32);
    u8 unk_4[0x18D];
    u8 moved;
};

struct Unk_Lights_7C11C {
    u8 unk_0[0x9C];
    u32 set;
};

struct Unk_Screen_7C11C {
    u8 unk_0[0x100];
    Unk_Moving_7C11C* actors[0x3B];
    void* view;
    u32* now;
    u8 unk_1F4[0xBC];
    Unk_Lights_7C11C* game;
    u8 unk_2B4[0x14];
    s32 count;
    Unk_Moving_7C11C* Get(s32 i) {
        return actors[i];
    }
};

#endif
