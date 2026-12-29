#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_TYPES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E8F58_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllField_000E8F58.cpp; names are guesses
#include "Vec3.h"
#include "DllField/upstream/f_DllField_000E8F58.h"

extern "C" {
extern Unk_DllField_Camera_f_DllField_000E8F58* data_DllField_00142190;
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
}

inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

inline Unk_DllField_Camera_f_DllField_000E8F58* GetCamera() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190;
}

class Unk_Doll {
public:
    u8 pad_0[0x38ED];
    bool unk_38ED;
};

struct Unk_Info {
    u32 unk_0[4];
};

class Unk_Sounds {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual s32 Find(const Unk_Info* info);
};

#endif
