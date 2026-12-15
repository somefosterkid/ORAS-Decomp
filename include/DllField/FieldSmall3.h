#ifndef DLLFIELD_FIELDSMALL3_H
#define DLLFIELD_FIELDSMALL3_H

#include "types.h"

// Small field-module records; names unknown, only offsets are the game's.
struct FieldPair5
{
    u32 m_00;
    u8 m_04;
    void CopyFrom(const FieldPair5* o);
};

struct FieldCounter12
{
    u8 m_00[0xc];
    s32 m_0c;
    u8 m_10;
    u8 m_11;
};

struct FieldPosSel
{
    u8 m_00[8];
    u16 m_08;
    f32 m_0c;
    u8 m_10[4];
    f32 m_14;
    f32 m_18;
};

struct FieldRet5C
{
    u8 m_00[0x5c];
    u8 m_5c[4];
};

struct FieldVirtTarget
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(s32 a, s32 b);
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
    virtual void vf17(s32 a, s32 b);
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
    virtual FieldRet5C* vf31();
};

struct FieldVirtSub
{
    u8 m_00[4];
    u8 m_04;
    u8 m_05[7];
    FieldVirtTarget* m_0c;
};

struct FieldVirtHolder
{
    u8 m_00[0x1f4];
    FieldVirtSub m_1f4;
};

struct FieldVirtHolder2
{
    u8 m_00[0x1f8];
    u8 m_1f8;
    u8 m_1f9[7];
    FieldVirtTarget* m_200;
};

struct FieldFlag31
{
    void* m_00;
    u8 m_04[0x2d];
    u8 m_31;
    u8 m_32[0x2e];
    u32 m_60;
};

struct FieldCall5
{
    u8 m_00[4];
    FieldVirtTarget* m_04;
};

struct FieldGrid
{
    u8 m_00[0xc];
    f32 m_0c;
};

struct FieldVec3I
{
    f32 m_00;
    f32 m_04;
    f32 m_08;
};

struct FieldEntry12
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

#endif
