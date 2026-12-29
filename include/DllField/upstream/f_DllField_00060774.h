#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00060774_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00060774_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00060774.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_Holder;

struct Unk_DllField_FieldMap_f_DllField_00060774 {
    u8 pad_0[0x108];
    void* Map() const { return unk_108; }
    void* unk_108;
    Unk_Holder* unk_10C;
};

struct Unk_DllField_Level {
    u8 pad_0[0x48];
    Unk_DllField_FieldMap_f_DllField_00060774* Field() const { return unk_48; }
    Unk_DllField_FieldMap_f_DllField_00060774* unk_48;
};

struct Unk_DllField_Context_f_DllField_00060774 {
    u8 pad_0[0xC];
    Unk_DllField_Level* Level() const { return unk_C; }
    Unk_DllField_Level* unk_C;
    u8 pad_10[0xC];
    void** Save() const { return unk_1C; }
    void** unk_1C;
};

struct Unk_DllField_Args_f_DllField_00060774 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

#endif
