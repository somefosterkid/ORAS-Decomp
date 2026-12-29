#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEOPENS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGEOPENS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageOpens.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_LKey;
class Unk_DllField_LOpen;

struct Unk_DllField_LKey {
    u32 unk_0[4];
};

class Unk_DllField_LOpen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

struct Unk_DllField_LAsk38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u32 unk_14;
    Unk_DllField_LKey unk_18;
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u32 unk_30;
    u32 unk_34;
};

struct Unk_DllField_LAsk58 {
    u32 unk_0[2];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_DllField_LKey unk_18;
    u32 unk_28[8];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
    u32 unk_54;
};

struct Unk_AtBB37C {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_LOpen* unk_20;
    u8 pad_24[0x14];
    Unk_DllField_LKey unk_38;
    u32 unk_48;
};

#endif
