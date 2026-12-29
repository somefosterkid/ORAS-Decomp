#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDOPEN_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDBOARDOPEN_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoardOpen.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

class Unk_DllField_Freed;
class Unk_DllField_Vt8b;
struct Unk_DllField_Row22;

class Unk_DllField_Freed {
public:
    virtual ~Unk_DllField_Freed();
    void operator delete(void*);
};

class Unk_DllField_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_DllField_Board5C {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x18];
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    u32 unk_84;
    u8 unk_88;
};

struct Unk_DllField_Row22 {
    u8 unk_0;
    u8 pad_1[0x5];
    u16 unk_6;
    u8 pad_8[0x6];
    u16 unk_E;
    u8 pad_10[0x10];
    u16 unk_20;
};

#endif
