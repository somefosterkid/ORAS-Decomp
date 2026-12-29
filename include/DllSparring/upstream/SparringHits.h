#ifndef INCLUDE_DLLSPARRING_UPSTREAM_SPARRINGHITS_H
#define INCLUDE_DLLSPARRING_UPSTREAM_SPARRINGHITS_H

// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/SparringHits.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllSparring_SparVec4 {
    f32 x, y, z, w;
};

struct Unk_DllSparring_SparMatrix {
    f32 m[3][4];
};

class Unk_DllSparring_SparObject {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* a, const void* b, const void* c);
    virtual void vf3();
    virtual void vf4(u32 a, u32 b);
    virtual void vf5(u32 a);
    virtual void vf6(f32 a);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a, s32 b, u32 c, s32 d);
    virtual void vf10(u32 a);
    virtual void vf11();
    virtual void vf12(const Unk_DllSparring_SparVec4* a, u32 b);
    virtual void vf13(const Unk_DllSparring_SparVec4* a, f32 b);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a);
    virtual void vf17();
    virtual void vf18(u32 a);
    virtual u32 vf19();
    virtual void vf20(s32 a, u32 b, u32 c);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_DllSparring_SparMatrix* vf26(u32 a);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u32 a, u32 b);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);

    u8 pad_4[0xB4];
    s32 unk_B8;
};

struct Unk_DllSparring_SparTimer {
    u8 pad_0[0x18];
    f32 unk_18;
    u32 unk_1C;
    u8 pad_20[0x15];
    u8 unk_35;
    u8 unk_36;
    u8 unk_37;
    u8 pad_38[0xC];
    s32 unk_44;
    s32 unk_48;
    u8 pad_4C[0xC];
    u32 unk_58;
    u32 unk_5C[3];
    u32 unk_68;
    u8 pad_6C[0x19];
    u8 unk_85;
    u8 unk_86;
};

struct Unk_DllSparring_SparGauge {
    u8 unk_0;
    u8 pad_1[3];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[0xC];
};

struct Unk_DllSparring_SparGauges {
    Unk_DllSparring_SparGauge* m_gauges;
};

#endif
