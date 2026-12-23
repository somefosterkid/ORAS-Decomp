// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSKYTRIP_THIS_000041CC_H
#define INCLUDE_UNK_DLLSKYTRIP_THIS_000041CC_H

#include "types.h"
#include "MathTypes.h"
#include "proto/sub_DllSkyTrip_0000751C.h"

// A SkyTrip model controller: slot 61 (+0xf4) polls whether animation number "which" has finished.
struct SkyTripModelCtl {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool IsAnimDone(u32 which);

    u8 unk_4[0xe0];
    u32 m_E4;    // bit 2 cleared when a new matrix is written
    u8 unk_E8[0x18];
    Mtx34 m_100;

    __forceinline void SetRotation(const Mtx33f &r) {
        u32 &flags = m_E4;
        m_100.m[0][0] = r.m[0][0];
        m_100.m[0][1] = r.m[0][1];
        m_100.m[0][2] = r.m[0][2];
        m_100.m[0][3] = 0.0f;
        m_100.m[1][0] = r.m[1][0];
        m_100.m[1][1] = r.m[1][1];
        m_100.m[1][2] = r.m[1][2];
        m_100.m[1][3] = 0.0f;
        m_100.m[2][0] = r.m[2][0];
        m_100.m[2][1] = r.m[2][1];
        m_100.m[2][2] = r.m[2][2];
        m_100.m[2][3] = 0.0f;
        flags &= ~4;
    }
};

// module DllSkyTrip; 17 functions pass this pointer to each other unchanged (15 unmatched), no vtable/ctor seed:
//   000041CC 000042E4 000045D4 00004E5C 000050EC 00005290 00005430 00006788 00006C58 00006F0C 0000704C 00007130 ...
class Unk_DllSkyTrip_this_000041CC {
public:
    void f_000042E4();
    u8 m_0;  // 1 fn
    u8 m_1;  // 5 fn
    u8 m_2;  // 4 fn
    u8 m_3;  // 1 fn
    u8 unk_4[0x8];
    Vec3 m_C;  // 8 fn: scale handed to the models
    u32 m_18;  // 1 fn
    u32 m_1C;  // 1 fn
    u32 m_20;  // 1 fn
    f32 m_24;  // 10 fn
    f32 m_28;  // 4 fn
    f32 m_2C;  // 1 fn
    f32 m_30;  // 2 fn
    f32 m_34;  // 2 fn
    f32 m_38;  // 8 fn
    Mtx33f m_3C;  // orientation
    f32 m_60;  // 11 fn
    u32 m_64;  // 2 fn
    f32 m_68;  // 1 fn
    Vec3 m_6C;  // up direction
    u8 m_78;  // 1 fn
    u8 unk_79[0xb];
    u8 m_84;  // 6 fn
    u8 m_85;  // 7 fn
    u8 unk_86[0x2];
    u32 m_88;  // 1 fn
    u32 m_8C;  // 1 fn
    u32 m_90;  // 1 fn
    f32 m_94;  // 1 fn
    f32 m_98;  // 1 fn
    u32 m_9C;  // 1 fn
    f32 m_A0;  // 1 fn
    u32 m_A4;  // 1 fn
    u32 m_A8;  // 1 fn
    u32 m_AC;  // 1 fn
    u32 m_B0;  // 1 fn
    SkyTripModelCtl *m_B4[2];  // 5 fn
    u8 unk_BC[0xa4];
    u32 m_160;  // 3 fn
    void *m_164;  // 5 fn
    void *m_168;  // 1 fn
};

// 32-bit layout: at least 0x16c bytes (highest member seen); allocation size unknown
#endif
