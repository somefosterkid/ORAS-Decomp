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

struct FieldVirtTarget
{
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
    virtual void vf17(s32 a, s32 b);
    virtual void vf18();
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

#endif
