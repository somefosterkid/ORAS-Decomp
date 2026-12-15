#ifndef DLLFIELD_FIELDSMALL2_H
#define DLLFIELD_FIELDSMALL2_H

#include "types.h"
#include "DllField/FieldSmall.h"

// more small records of DllField helpers (layouts known from their accessors only)
struct FieldRec5
{
    u32 m_00;
    u8 m_04;
};

struct FieldObj23C
{
    u8 m_00[0x23c];
    u8 m_23c;
};

struct FieldObjAA4
{
    u8 m_00[0xaa4];
    u32 m_aa4;
    u8 m_aa8[8];
    u32 m_ab0;
    u8 m_ab4[6];
    u8 m_aba;
};

struct FieldFloat14
{
    u8 m_00[0x14];
    f32 m_14;
    f32 m_18;
    f32 m_1c;
};

struct FieldHolder1AC
{
    u8 m_00[0x1ac];
    FieldFloat14* m_1ac;
};

struct FieldObj1D8
{
    u8 m_00[0x1c];
    f32 m_1c;
    u8 m_20[0x1b8];
    u8 m_1d8;
};

struct FieldCounter
{
    u8 m_00[0xc];
    s32 m_0c;
    u8 m_10;
    u8 m_11;
};

struct FieldScale
{
    u8 m_00[8];
    u16 m_08;
    u8 m_0a[2];
    f32 m_0c;
    u8 m_10[4];
    f32 m_14;
    f32 m_18;
};

struct FieldObj44
{
    u8 m_00[0x44];
    u16 m_44;
};

struct FieldVec7
{
    f32 v[7];
};

struct FieldVecTab
{
    FieldVec7 m_00[5];
};

struct FieldObj1C
{
    u8 m_00[0x1c];
    void* m_1c;
    u8 m_20;
};

struct FieldObj740
{
    u8 m_00[0x740];
    u8 m_740[0x3c];
    u8 m_77c;
};

struct FieldSub64
{
    u8 m_00[0x64];
    void* m_64;
};

struct FieldHolder30
{
    u8 m_00[0x30];
    FieldSub64* m_30;
};

struct FieldMgr64
{
    u8 m_00[0x64];
    void* m_64;
};

struct FieldSys0C
{
    u8 m_00[0xc];
    FieldMgr64* m_0c;
};

struct FieldNode24
{
    u8 m_00[4];
    struct FieldNode24* m_04;
    u8 m_08[8];
    u32 m_10;
    u8 m_14[0x10];
    struct FieldNode24* m_24;
};

#endif
