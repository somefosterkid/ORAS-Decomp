#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOPENERS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOPENERS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOpeners.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_PaneB7;
struct Unk_DllField_Flags140;

struct Unk_DllField_PaneB7 {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_DllField_Flags140 {
    u8 pad_0[0x140];
    u32 unk_140;
};

struct Unk_DllField_JKey {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

class Unk_DllField_JProc {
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

    u8 pad_4[0x78];
    void* unk_7C;
};

struct Unk_DllField_JSetup1 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_JKey unk_10[4];
    u32 unk_50;
    u32 unk_54;
    u8 unk_58;
};

struct Unk_At12148 {
    u32 unk_0;
    Unk_DllField_JProc* unk_4;
    u32 unk_8;
    void* unk_C;
    u8 pad_10[0x10];
    Unk_DllField_JSetup1* unk_20;
    u8 unk_24;
};

#endif
