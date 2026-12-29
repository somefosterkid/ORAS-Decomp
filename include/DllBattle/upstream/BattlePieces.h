#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPIECES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPIECES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePieces.cpp: the declarations of that file; names are guesses
#include "types.h"

// Single functions of the battle screen: places, voices, models (guesses).

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}
struct Unk_DllBattle_In {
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
    virtual void* v40(u32 i);
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual u32 v64();
};

struct Unk_DllBattle_Row_BattlePieces {
    u32 unk_0[3];
    void* unk_C;
};

struct Unk_DllBattle_Slot_BattlePieces {
    u8 on;
    u8 unk_1[3];
    u8 next;
};

struct Unk_DllBattle_Chooser {
    u8 unk_0[8];
    Unk_DllBattle_Slot_BattlePieces slots[6];
    u8 unk_26[0x12];
    Unk_DllBattle_In* in;
    u8 unk_3C[0x3A];
    u8 wants[6];
    u8 has[6];
};

struct Unk_DllBattle_Quad {
    f32 x, y, z, w;
};

struct Unk_DllBattle_List {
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
    virtual void v50(u32 i, u32 a, const Unk_DllBattle_Quad* v);
};

struct Unk_DllBattle_Has {
    u8 unk_0[0xF4];
    Unk_DllBattle_List* list;
};

struct Unk_DllBattle_ModelOwner {
    u8 unk_0[0x48C];
    Unk_DllBattle_Has* has;
};

struct Unk_DllBattle_BarOwner {
    Unk_DllBattle_In* in;
    u8 unk_4[0x4BC];
    u8 bars[4];
};

struct Unk_DllBattle_S {
    u8 unk_0[8];
    void* a;
    void* b;
    void* c;
};

struct Unk_DllBattle_VoiceOwner {
    u8 unk_0[0x444];
    Unk_DllBattle_S* sound;
    u8 unk_448[0x304];
    u8 loud;
};

struct Unk_DllBattle_A {
    u8 unk_0[0x170];
    u16 kind;
    u16 form;
};

struct Btl_Field_BattlePieces {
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
    virtual void* v54();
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
    virtual bool vE0();
    u8 unk_4[0xFC];
    Unk_DllBattle_A* actors[4];
    u8 unk_110[0x3A4];
    u8 any;
    u8 on[3];
    u8 unk_4B8[3];
    s8 side;
    u8 used[2];
};

#endif
