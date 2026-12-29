#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWORKSTARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWORKSTARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWorkStarts.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Holder0_FieldWorkStarts {
    u8* unk_0;
};

struct Unk_DllField_Field_FieldWorkStarts {
    u8 pad_0[0x4];
    Unk_DllField_Holder0_FieldWorkStarts* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_DllField_Person_FieldWorkStarts {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_FieldWorkStarts* unk_8B4;
};

class Unk_DllField_Work {
public:
    Unk_DllField_Person_FieldWorkStarts* GetCharacter() const { return unk_0; }
    void* GetArea() { return unk_C; }

private:
    Unk_DllField_Person_FieldWorkStarts* unk_0;
    u8 pad_4[8];
    u8 unk_C[0x20];
};

struct Unk_DllField_AreaStep {
    const u32* unk_0;
    u8 unk_4;
    u16 unk_6;
};

#endif
