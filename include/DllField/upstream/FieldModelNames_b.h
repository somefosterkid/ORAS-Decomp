#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDMODELNAMES_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDMODELNAMES_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldModelNames.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldModelNames.h"

// Every part of a model gets what is found under a name, and how a list with its rows is made ready.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_NPair;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000208(void* a0, Unk_DllField_NPair a1, void* a2, u32 a3, u32 a4);
void* f_DllField_00000280(void* a0, void* a1);
void f_DllField_00000288(void* a0, void* a1, void* a2, void* a3, void* a4);
void* f_DllField_00000290(void* a0, u32 a1, void* a2);
void f_DllField_000002B8(void* a0, u32 a1, void* a2);
void* f_DllField_000002C8(void* a0);
void* f_DllField_000004B0(u32 a0, void* a1);
u32 f_DllField_000018E8(void* a0);
void* f_DllField_00001A28(u32 a0, void* a1, u32 a2);
void f_DllField_00001A50(void* a0);
void f_DllField_00001A68(void* a0);
s32 f_DllField_000020A8(void* a0, u32 a1);
s32 f_DllField_000020B0(void* a0, u32 a1, const void* a2);
void f_DllField_000020B8(void* a0, u32 a1, s32 a2, void* a3);
void* f_DllField_000020C0(void* a0, u32 a1);
void f_DllField_000020C8(void* a0, void* a1, u32 a2);
void* f_DllField_000044F0(void* a0);
void* f_DllField_000044F8(void* a0);
void f_DllField_00004500(void* a0, void* a1, void* a2, u32 a3, u32 a4);
u32 f_DllField_00004508(void* a0);
}

extern const char data_DllField_000F7098[];

class Unk_DllField_NAll {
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
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual u32 vf6C();
    virtual void* vf70(s16 a1);
};

struct Unk_DllField_NIter12 {
    u32 unk_0[3];
};

struct Unk_At43DE0 {
    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[3];
    void* unk_8;
    Unk_DllField_NAll* unk_C;
};

#endif
