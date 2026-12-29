#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoardSteps.cpp: the declarations of that file; names are guesses
#include "types.h"

// Steps of boards of the field module. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Freed_FieldBoardSteps;
class Unk_DllField_Vt8b_FieldBoardSteps;
struct Unk_DllField_Row22_FieldBoardSteps;

extern "C" {
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000008A0(void* a0, u32 a1, bool a2);
void f_DllField_000039C8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00003A00(void* a0, u32 a1, bool a2);
u32 f_DllField_00003A30(void* a0);
u32 f_DllField_00003A38(void* a0, u32 a1);
u32 f_DllField_00005248(void* a0, u32 a1);
u32 f_DllField_00070880(void* a0);
}

extern const Unk_DllField_Row22_FieldBoardSteps data_DllField_000F1E24[0x4C];
extern const s32 data_DllField_000F6E04[8];
extern const u32 data_DllField_000FBAB4[4];

class Unk_DllField_Freed_FieldBoardSteps {
public:
    virtual ~Unk_DllField_Freed_FieldBoardSteps();
    void operator delete(void*);
};

class Unk_DllField_Vt8b_FieldBoardSteps {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Board5C_FieldBoardSteps {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x18];
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    u32 unk_84;
    u8 unk_88;
};

struct Unk_At6E8A8 {
    u8 pad_0[0xC0];
    void* unk_C0;
};

struct Unk_DllField_Row22_FieldBoardSteps {
    u8 unk_0;
    u8 pad_1[0x5];
    u16 unk_6;
    u8 pad_8[0x6];
    u16 unk_E;
    u8 pad_10[0x10];
    u16 unk_20;
};


struct Unk_AtB6E44 {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0x32];
    u8 unk_56;
    u8 pad_57[0x9];
    u8 unk_60;
};


class Unk_DllField_VtS {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(u32 a1, void* a2, u32 a3);
    virtual u32 vfC(u32 a1);
};

struct Unk_DllField_Snd14 {
    u32 unk_0;
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u32 unk_8[3];
};

struct Unk_DllField_Snds {
    Unk_DllField_VtS* unk_0;
    Unk_DllField_Snd14 unk_4[0x15];
};

struct Unk_At6A0D0 {
    u8 pad_0[0x194];
    Unk_DllField_Snds* unk_194;
};

#endif
