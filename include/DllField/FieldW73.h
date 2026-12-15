#ifndef DLLFIELD_FIELDW73_H
#define DLLFIELD_FIELDW73_H

#include "types.h"

// small DllField helpers (layouts known from their accessors only)
struct FieldPairEnt
{
    u32 m_00;
    u32 m_04;
    bool Is(u32 a, u32 b) const;
    static bool Is2(s32 i, u32 a, u32 b);
};

struct FieldBig195E0
{
    u8 m_00[0x195e0];
    u8 m_195e0;
};

struct FieldBigRef
{
    FieldBig195E0* m_00;
};

struct FieldBig15394
{
    u8 m_00[0x15394];
    u8 m_15394;
};

struct FieldBigRef2
{
    FieldBig15394* m_00;
};

struct FieldMgr1C
{
    u8 m_00[0x1c];
    FieldBigRef* m_1c;
};

struct FieldOwner1EC
{
    u8 m_00[0x1ec];
    u32 m_1ec;
};

struct FieldCmdSrc
{
    u8 m_00[8];
    FieldBigRef2* m_08;
    u32 m_0c;
    u32 m_10;
};

struct FieldCmdSrc2
{
    u8 m_00[8];
    FieldOwner1EC* m_08;
    u32 m_0c;
    u32 m_10;
};

struct FieldBlk12
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct FieldVec4E4
{
    u8 m_00[0x4e0];
    u8 m_4e0;
    FieldBlk12 m_4e4;
};

struct FieldPtrChain24
{
    u8 m_00[0x24];
    struct FieldPtrChain4* m_24;
};

struct FieldPtrChain4
{
    u8 m_00[4];
    struct FieldPtrChain10* m_04;
};

struct FieldPtrChain10
{
    u8 m_00[0x10];
    u32 m_10;
};

struct FieldFlag31
{
    void* m_00;
    u8 m_04[0x2d];
    u8 m_31;
    u8 m_32[0x2e];
    u32 m_60;
};

struct FieldVf1Obj
{
    virtual void vf0();
    virtual void vf1();
};

struct FieldOwner1AC
{
    u8 m_00[0x128];
    f32 m_128;
    u8 m_12c[0x80];
    FieldVf1Obj* m_1ac;
    u8 m_1b0;
};

struct FieldStep1C
{
    u8 m_00[4];
    u8 m_04;
    u8 m_05[0x17];
    u32 m_1c;
    u32 m_20;
    void* m_24;
};

struct FieldSeq10
{
    void* m_00;
    u8 m_04[0xc];
    u16 m_10;
    u16 m_12;
};

struct FieldFlagSrc
{
    u8 m_00[4];
    u8 m_04;
    s8 m_05;
    s8 m_06;
    u8 m_07;
};

struct FieldFlagCmd
{
    u8 m_00[4];
    FieldFlagSrc* m_04;
    u8 m_08[4];
    u16 m_0c;
    u16 m_0e;
};

struct FieldObj90
{
    u8 m_00[0x90];
    void* m_90;
};

struct FieldXform28
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    union { u32 u_14; f32 m_14; };
    union { u32 u_18; f32 m_18; };
    union { u32 u_1c; f32 m_1c; };
    union { u32 u_20; f32 m_20; };
    union { u32 u_24; f32 m_24; };
    union { u32 u_28; f32 m_28; };
    void Clear();
};

struct FieldInit40
{
    u16 m_00;
    u16 m_02;
    f32 m_04;
    f32 m_08;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    u32 m_30;
    f32 m_34;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
};

struct FieldSlotInner
{
    u32 m_00;
    u8 m_04[0x10];
    u8 m_14;
    u8 m_15[7];
    u8 m_1c;
};

struct FieldSlotA0
{
    u8 m_00[0x40];
    FieldSlotInner* m_40;
    u8 m_44[0x5c];
};

struct FieldSlotTable
{
    FieldSlotA0 m_00[0x21];
};

struct FieldRow17
{
    u16 m_w[17];
};

#endif
