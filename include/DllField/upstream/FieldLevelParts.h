#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLEVELPARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLEVELPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLevelParts.cpp: the declarations of that file; names are guesses
#include "types.h"

// Takes away the parts of a level.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Bits3_FieldLevelParts;
struct Unk_DllField_Quest_FieldLevelParts;
struct Unk_DllField_Scale_FieldLevelParts;

extern "C" {
void f_DllField_00000530(void* a0);
u32 f_DllField_00001110(void* a0);
u32 f_DllField_00001DE0(void* a0);
void f_DllField_00004760(void* a0);
void f_DllField_00091B1C(void* a0);
}

class Unk_DllField_Freed_FieldLevelParts {
public:
    virtual ~Unk_DllField_Freed_FieldLevelParts();
    void operator delete(void*);
};

struct Unk_DllField_Bits3_FieldLevelParts {
    u16 unk_0;
    u8 unk_2;
};

struct Unk_DllField_List3 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;

    ~Unk_DllField_List3() {
        if (unk_8 != 0) {
            f_DllField_00000530(unk_8);
            unk_8 = 0;
        }
        unk_4 = 0;
        unk_0 = 0;
    }
};

struct Unk_DllField_HoldList {
    u32 unk_0[2];
    Unk_DllField_List3 unk_8;

    ~Unk_DllField_HoldList() {
        f_DllField_00004760(this);
    }
};

struct Unk_DllField_Row11C {
    bool unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u8 pad_18[0x10];
    void* unk_28;
    Unk_DllField_Freed_FieldLevelParts* unk_2C;
    Unk_DllField_Freed_FieldLevelParts* unk_30[16];
    u8 pad_70[0x50];
    void* unk_C0;
    Unk_DllField_HoldList* unk_C4;
    u8 pad_C8[0x18];
    u32 unk_E0;
};

struct Unk_DllField_Level170 {
    u8 pad_0[0x8C];
    Unk_DllField_Row11C* unk_8C;
    u32 unk_90;
};

struct Unk_DllField_Map170 {
    u8 pad_0[0x170];
    Unk_DllField_Level170* unk_170;
};

struct Unk_At85E48 {
    Unk_DllField_Map170* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u8 pad_32[0x12];
    Unk_DllField_Freed_FieldLevelParts** unk_44;
};

struct Unk_DllField_Quest_FieldLevelParts {
    u8 pad_0[0x1C];
    u32 unk_1C[12];
    u32 unk_4C[2];
};

union Unk_DllField_Id {
    u32 unk_0;
    f32 unk_4;
};

extern const f32 data_005A4308;
extern const f32 data_005A430C;
extern void* const data_005A573C;
extern void* data_005F46DC;

struct Unk_DllField_Scale_FieldLevelParts {
    u8 pad_0[0x10];
    f32 unk_10;
};

#endif
