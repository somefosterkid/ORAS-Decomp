#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGETURNS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGETURNS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageTurns.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_MTurn;
struct Unk_DllField_BagParam;
struct Unk_DllField_MGlobQ;

struct Unk_DllField_MTurn {
    s32 unk_0[32];
    u8 unk_80[8];
};

struct Unk_DllField_MPlace {
    u32 unk_0[14];
};

struct Unk_DllField_MBody {
    u8 pad_0[0x7C];
    void* unk_7C;
};

class Unk_DllField_MHeap {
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
    virtual void* vf34();
};

struct Unk_DllField_BagParam {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    u32 unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    void* unk_24;

    Unk_DllField_BagParam() : unk_0(0x10), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_DllField_MSpin {
    u8 unk_0;
    u8 pad_1[7];
    f32 unk_8;
};

struct Unk_DllField_MSet5D {
    u8 pad_0[0x5D];
    u8 unk_5D;
};

struct Unk_DllField_MHas48 {
    u8 pad_0[0x48];
    Unk_DllField_MSet5D* unk_48;
};

struct Unk_At29B64 {
    u8 pad_0[0x18];
    u32 unk_18;
    u8 pad_1C[0x14];
    u8 unk_30;
    u8 pad_31[3];
    void* unk_34;
    u8 unk_38;
    u8 pad_39[3];
    void** unk_3C;
    void* unk_40;
    Unk_DllField_MSpin* unk_44;
};

struct Unk_DllField_MHas10C {
    u8 pad_0[0x10C];
    Unk_DllField_MBody* unk_10C;
};

struct Unk_AtA6D2C {
    u8 pad_0[8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_MHas10C* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

struct Unk_DllField_MSixQ {
    u32 unk_0;
    u32 unk_4[6];
    u32 unk_1C[6];
    u32 unk_34[6];
    u32 unk_4C[6];
    u8 pad_64[0x1C];
    u8 unk_80;
};

struct Unk_DllField_MGlobQ {
    u32 unk_0;
    Unk_DllField_MSixQ* unk_4;
};

#endif
