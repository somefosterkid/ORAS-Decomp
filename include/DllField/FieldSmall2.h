#ifndef DLLFIELD_FIELDSMALL2_H
#define DLLFIELD_FIELDSMALL2_H

#include "types.h"
#include "DllField/FieldW73.h"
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

// The record handed to DllField:0x0007F14C for a fade (a FieldVec7 seen by its fields; names are guesses).
struct FieldFadePrm
{
    u32 m_0;    // kind
    f32 m_4;
    f32 m_8;
    f32 m_c;
    union { u32 m_10; f32 m_10f; };    // the fade kinds write either a word or a float here
    union { f32 m_14; u32 m_14u; };    // and the other way round here
    union { f32 m_18; u32 m_18u; };    // a script word in the fade-out kind
};

// two words of the script arguments, copied together
struct FieldFadePair
{
    u32 a;
    u32 b;
};

struct FieldFadeArg
{
    u32 m_0;
    FieldFadePair m_4;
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
    u8 m_00[0x1c];
    FieldBigRef* m_1c;
    u8 m_20[0x44];
    void* m_64;
};

struct FieldSys0C
{
    u8 m_00[0xc];
    FieldMgr64* m_0c;
    u8 m_10[4];
    void* m_14;
    void* m_18;
    u8 m_1c[0x10];
    void* m_2c;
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

struct FieldVec3
{
    f32 x, y, z;
};

// polymorphic object reached from the 0x1f4 slot of the field helper
class FieldVSlots
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
};

struct FieldStateSlot
{
    u8 m_00[4];
    u8 m_04;
    u8 m_05[7];
    FieldVSlots* m_0c;
};

struct FieldHost1F4
{
    u8 m_00[0x1f4];
    FieldStateSlot m_1f4;
};

struct FieldHost4
{
    u8 m_00[4];
    FieldVSlots* m_04;
};

#include "DllField/FieldGrid.h"

struct FieldNode0
{
    u32 m_00;
    u8 m_04[0x10];
    u8 m_14;
};

struct FieldObj48
{
    u8 m_00[0x48];
    void* m_48;
    u8 m_4c[0x4c];
    u8 m_98[5];
    u8 m_9d;
    u8 m_9e[0x12];
    u32 m_b0;
    u32 m_b4;
    u32 m_b8;
};

struct FieldCmdArgs
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
};

struct FieldElem44
{
    u8 m_00[0x44];
};

struct FieldArr44
{
    u8 m_00[0xb4];
    FieldElem44 m_b4[4];
    u16 m_1c4;
};

struct FieldClamp
{
    u8 m_00;
    u8 m_01[3];
    f32 m_04;
    f32 m_08;
    u8 m_0c[4];
    u8 m_10;                    // cleared by DllField 0005F054
};

struct FieldRec2C
{
    u16 m_00;
    u8 m_02[2];
    u32 m_04;
    u32 m_08;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
};

struct FieldState04
{
    u8 m_00;
    u8 m_01[3];
    void* m_04;
};

struct FieldTriple
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct FieldRecB
{
    u16 m_00;
    u8 m_02[2];
    FieldTriple m_04;
    u8 m_10[4];
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
};

#endif
