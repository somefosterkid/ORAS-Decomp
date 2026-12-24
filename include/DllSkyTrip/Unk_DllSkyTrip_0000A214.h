#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_0000A214_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_0000A214_H

#include "types.h"

struct Unk_DllSkyTrip_0000A214_Part {
    u8 unk_00[0x40];
};

struct Unk_DllSkyTrip_0000A214_Res {
    Unk_DllSkyTrip_0000A214_Part m_00;
    Unk_DllSkyTrip_0000A214_Part m_40;
    Unk_DllSkyTrip_0000A214_Part m_80;
};

struct Unk_DllSkyTrip_0000A214_Owner {
    u8 unk_00[0xc];
    Unk_DllSkyTrip_0000A214_Res *m_0c;
};

struct Unk_DllSkyTrip_0000A214_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllSkyTrip_0000A214_Rec {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_DllSkyTrip_0000A214_Buf {
    u8 unk_00[0x24];
};

class Unk_DllSkyTrip_0000A214_ObjA {
public:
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
    virtual void vf11(Unk_DllSkyTrip_0000A214_Pair pair, Unk_DllSkyTrip_0000A214_Part *part, u32 index, Unk_DllSkyTrip_0000A214_Rec *rec);
    virtual void vf12();
    virtual void vf13(u32 a1, Unk_DllSkyTrip_0000A214_Buf *buf, s32 a3);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(f32 value);

    u8 unk_04[0x90];
};

class Unk_DllSkyTrip_0000A214_ObjB {
public:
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
    virtual void vf11(Unk_DllSkyTrip_0000A214_Pair pair, Unk_DllSkyTrip_0000A214_Res *res, u32 index);

    u8 unk_04[0xa0];
};

class Unk_DllSkyTrip_0000A214_ObjC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_DllSkyTrip_0000A214_Pair pair, Unk_DllSkyTrip_0000A214_Part *part, s32 a3);

    u8 unk_04[0x20];
};

class Unk_DllSkyTrip_0000A214_List {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Unk_DllSkyTrip_0000A214_Out {
    u8 unk_00[0x20];
    Unk_DllSkyTrip_0000A214_ObjA **m_20;
    u32 m_24;
};

struct Unk_DllSkyTrip_0000A214_Self {
    u8 unk_00[0xa0];
    Unk_DllSkyTrip_0000A214_Owner *m_a0;
    u8 unk_a4[0x8];
    Unk_DllSkyTrip_0000A214_Out *m_ac;
    u8 unk_b0[0xc];
    void *m_bc;
    u8 unk_c0[0x4];
    Unk_DllSkyTrip_0000A214_Pair m_c4;
    u8 unk_cc[0x8];
    Unk_DllSkyTrip_0000A214_List *m_d4;
    Unk_DllSkyTrip_0000A214_ObjA *m_d8[8];
    Unk_DllSkyTrip_0000A214_ObjB *m_f8[8];
    Unk_DllSkyTrip_0000A214_ObjC *m_118;
    Unk_DllSkyTrip_0000A214_Buf *m_11c[8];
};

#endif
