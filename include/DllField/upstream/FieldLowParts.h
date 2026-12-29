#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLOWPARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLOWPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLowParts.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Quad_FieldLowParts {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_TimerPart {
    void* unk_0;
    u8 pad_4[0x2C];
    s32 unk_30;
    bool unk_34;

    inline void Stop();
};

struct Unk_DllField_TimerOwner {
    u8 pad_0[0x5C];
    Unk_DllField_TimerPart unk_5C;
};

class Unk_DllField_Finder {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool Find(const Unk_DllField_Quad_FieldLowParts* a1, Unk_DllField_Quad_FieldLowParts* a2, u32 a3, u32 a4, u32 a5, u32 a6, f32 a7, f32 a8);
};

struct Unk_DllField_FindOwner {
    u32 unk_0;
    Unk_DllField_Finder* unk_4;
    u8 pad_8[8];
    Unk_DllField_Quad_FieldLowParts unk_10;
};

struct Unk_DllField_MarkWork {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x18];
    s32 unk_20;

    inline void Set(void* target, s32 mark);
    inline void Clear(void* target);
};

#endif
