#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLOADASKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLOADASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLoadAsks.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"

class Unk_DllField_Freed_FieldLoadAsks;
struct Unk_DllField_Gm2A8;
struct Unk_DllField_Game1048;
struct Unk_At74310;
class Unk_DllField_Vt8b_FieldLoadAsks;
class Unk_DllField_Obj8_FieldLoadAsks;
struct Unk_DllField_CardAsk;

class Unk_DllField_Freed_FieldLoadAsks {
public:
    virtual ~Unk_DllField_Freed_FieldLoadAsks();
    void operator delete(void*);
};

struct Unk_DllField_Gm1C0 {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_Gm2A8 {
    u8 pad_0[0x1C];
    Unk_DllField_Gm1C0* unk_1C;
};

struct Unk_DllField_Scn4C {
    u8 pad_0[0x1C];
    Unk_DllField_Gm1C0* unk_1C;
    u8 pad_20[0x2C];
    u32* unk_4C;
};

struct Unk_DllField_Game1048 {
    u8 pad_0[0xC];
    Unk_DllField_Scn4C* unk_C;
};

struct Unk_At74310 {
    u8 pad_0[0x10];
    void* unk_10;
};

class Unk_DllField_Vt8b_FieldLoadAsks {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

class Unk_DllField_Obj8_FieldLoadAsks {
public:
    virtual ~Unk_DllField_Obj8_FieldLoadAsks();
    u32 unk_4;
    u8 unk_8;
};

struct Unk_DllField_Words4 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_AskA14 {
    u8 unk_0;
    u8 pad_1[3];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_DllField_AskA58 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_DllField_Words4 unk_18;
    u8 pad_28[0x20];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
    u8 pad_51[4];
    u8 unk_55;
    u8 pad_56[2];
};

struct Unk_AtBC15C {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Vt8b_FieldLoadAsks* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_AskA58* unk_28;
    u32 unk_2C;
    u8 pad_30[0x8];
    u8 unk_38;
    u8 pad_39[0x3];
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u8 pad_48[0x4];
    u32 unk_4C;
    u32 unk_50;
    u8 pad_54[0x8];
    u8 unk_5C;
    u8 pad_5D[0x3];
    Unk_DllField_Words4 unk_60;
};

struct Unk_DllField_CardAsk {
    u32 unk_0[7];
};

#endif
