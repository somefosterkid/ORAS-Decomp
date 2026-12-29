#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEVIEWSTEPS4_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEVIEWSTEPS4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps4.cpp: the declarations of that file; names are guesses
#include "types.h"

// What the view of a battle asks, and how it starts and ends its parts
// (all names are guesses).

struct Unk_DllBattle_Row;
struct Unk_DllBattle_It;
struct Unk_DllBattle_Info;
struct Unk_DllBattle_Vw;
struct Unk_DllBattle_PanelA;
struct Unk_DllBattle_Wz;
struct Unk_DllBattle_Ob_BattleViewSteps4;
struct Unk_DllBattle_Sys_BattleViewSteps4;
struct Unk_DllBattle_Asked;
struct Unk_DllBattle_ViewB;
struct Unk_DllBattle_ScreenB;
struct Unk_DllBattle_PanelB;
struct Unk_DllBattle_Gg;
struct Unk_DllBattle_Rn;
struct Unk_DllBattle_Bs;
struct Unk_DllBattle_Hs;
struct Unk_DllBattle_Lo;
struct Unk_DllBattle_Gs;
struct Unk_DllBattle_Mn;
struct Unk_DllBattle_SceneD;

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_DllBattle_Row {
    u8 ok;
    u8 on;
    u8 unk_2[0x2];
    u32 value;
};

struct Unk_DllBattle_It {
    u8 on;
    u8 which;
    u8 left;
    u8 b3;
    u8 b4;
};

struct Unk_DllBattle_Info {
    Unk_DllBattle_Row* Row(u8 i) {
        if (i >= 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &rows[i];
    }
    Unk_DllBattle_Info() : b1(0), b2(0), b3(1), b8(6), rows() {
        for (s32 i = 0; i < 6; i++) {
            rows[i].ok = 0;
            rows[i].on = 0;
            rows[i].value = 0;
        }
    }

    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u32 b4;
    u8 b8;
    u8 unk_9[0x3];
    Unk_DllBattle_Row rows[6];
};

struct Unk_DllBattle_Vw {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(u32 a);
    virtual void v14();
    virtual void v18(Unk_DllBattle_Info* a);
};

struct Unk_DllBattle_PanelA {
    u8 unk_0[0x4];
    void* sys;
    Unk_DllBattle_It items[6];
    u8 unk_26[0x22];
    u8 u48;
    u8 unk_49[0x3];
    Unk_DllBattle_Vw* now;
    Unk_DllBattle_Vw* main;
    u8 unk_54[0x24];
    u8 at;
    u8 kind;
    u8 unk_7A[0xA];
    u32 u84;
    u8 u88;
};

struct Unk_DllBattle_Wz {
    u8 b[0x14];
};

struct Unk_DllBattle_Ob_BattleViewSteps4 {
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
    virtual void* v34();
};

struct Unk_DllBattle_Sys_BattleViewSteps4 {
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
    virtual void* v5C(u32 a);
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
    virtual u32 v9C(u32 a);
    virtual u32 vA0(u32 a);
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
    virtual bool v110(u32 a);
    virtual bool v114(u32 a);
    virtual bool v118(u32 a);
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual bool v16C();

    u8 unk_4[0x8];
    u32 uC;
    u8 unk_10[0xC];
    Unk_DllBattle_Ob_BattleViewSteps4* heap;
};

struct Unk_DllBattle_Asked {
    u32 a;
    u8 kind;
    u8 b5;
    u8 unk_6[0x2];
    void* text;
    u8 left;
    u8 on;
};

struct Unk_DllBattle_ViewB {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(Unk_DllBattle_Asked* a);
};

struct Unk_DllBattle_ScreenB {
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
    virtual void* v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual u32 v60();
    virtual u32 v64();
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
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual bool v16C();

    u8 unk_4[0x18];
    void* save;
};

struct Unk_DllBattle_PanelB {
    u8 unk_0[0x4];
    Unk_DllBattle_ScreenB* sys;
    u8 unk_8[0x4];
    u8* counts;
    u8 mode;
    u8 side;
    u8 unk_12[0x12];
    Unk_DllBattle_ViewB* view;
    u8 unk_28[0x1C];
    u8 u44;
    u8 unk_45[0x3];
    u32 u48;
};

struct Unk_DllBattle_Gg {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual bool v18();
};

struct Unk_DllBattle_Rn {
    u8 unk_0[0x8];
    void* run;
};

struct Unk_DllBattle_Bs {
    u8 unk_0[0xC];
    Unk_DllBattle_Rn* runs;
    u8 unk_10[0x4];
    u8 still;
};

struct Unk_DllBattle_Hs {
    u8 unk_0[0xCC];
    void* loader;
};

struct Unk_DllBattle_Lo {
    Unk_DllBattle_Hs* heaps;
};

struct Unk_DllBattle_Gs {
    u8 unk_0[0x8E4];
    Unk_DllBattle_Gg* list[6];
};

struct Unk_DllBattle_Mn {
    u8 unk_0[0x40];
    u8 busy;
};

struct Unk_DllBattle_SceneD {
    u8 unk_0[0xCC];
    void* loader;
    u8 unk_D0[0x58];
    void* sound;
    u8 unk_12C[0x64];
    Unk_DllBattle_Gs* gauges;
    Unk_DllBattle_Mn* menu;
    u8 unk_198[0x8];
    Unk_DllBattle_Lo* load;
    u8 unk_1A4[0xC];
    s32 file;
    u8 unk_1B4[0x4];
    u32 files[4];
    u8 unk_1C8[0x27C];
    Unk_DllBattle_Bs* base;
    u8 unk_448[0x4];
    u32 a0;
    u32 a1;
    u32 a2;
    u32 a3;
    u32 a4;
    u8 unk_460[0x268];
    s32 step;
};

#endif
