#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDMEMBERMOVES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDMEMBERMOVES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMemberMoves.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// A member that is moved to the end of a list, and what is shown when a scene of two sides opens.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_TState;
class Unk_DllField_TMon;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_000009B8(void* a0, Vec3* a1);
u16* sub_main_0011FBB8(void* a0, u32 a1);
u32 f_DllField_00000B40(void* a0);
void f_DllField_00000D40(void* a0, u32 a1);
Unk_DllField_TMon* f_DllField_00000FF0(void* a0, void* a1);
u32 f_DllField_00001000(void* a0);
void f_DllField_00001020(void* a0, u32 a1, u32 a2, void* a3, u32 a4);
s32 f_DllField_00001088(void* a0, u32 a1);
void* f_DllField_000010A8(void* a0, void* a1);
void f_DllField_000010B0(void* a0);
void f_DllField_000010B8(void* a0, u32 a1);
void f_DllField_000010C0(void* a0, u32 a1);
void f_DllField_000010C8(u32 a0, u32 a1, u16 a2, u32 a3);
void f_DllField_000010D0(u32 a0, u32 a1, void* a2, void* a3, u32 a4, u32 a5);
void f_DllField_000010D8(void* a0, u32 a1, s32 a2, void* a3, u32 a4);
void f_DllField_000010E0(void* a0, void* a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
Unk_DllField_TState* f_DllField_00004230(void* a0);
void f_DllField_000048F0(void* a0);
void f_DllField_000048F8(void* a0);
void f_DllField_0007C8F0(void* a0, const Vec3* a1);
void f_DllField_0007CA74(void* a0, u32 a1, u32 a2, u32 a3);
}

struct Unk_DllField_TState {
    u8 pad_0[0x24];
    u8 unk_24;
    u8 pad_25[0x6F];
    u8 unk_94;
};

class Unk_DllField_TShow {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(u32 a1);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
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
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
};

struct Unk_DllField_THasGame {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_THas1C {
    u8 pad_0[0x1C];
    Unk_DllField_THasGame* unk_1C;
};

struct Unk_At98938 {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x1C];
    void* unk_20;
    u8 pad_24[8];
    Unk_DllField_THas1C* unk_2C;
    u8 pad_30[0x1C];
    u32 unk_4C;
    u8 pad_50[0x10C];
    Unk_DllField_TShow* unk_15C;
    Unk_DllField_TShow* unk_160;
    Unk_DllField_TShow* unk_164;
};

class Unk_DllField_TMon {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_DllField_TWorld {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_At1E38C {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[4];
    Unk_DllField_TWorld* unk_C;
    void* unk_10;
};

#endif
