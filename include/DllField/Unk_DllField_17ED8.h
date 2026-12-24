#ifndef UNK_DLLFIELD_17ED8_H
#define UNK_DLLFIELD_17ED8_H
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEvActor.h"
struct FieldGameSys;

struct Unk_DllField_17ED8_Up : public Vec3
{
    Unk_DllField_17ED8_Up(f32 px, f32 py, f32 pz)
    {
        x = px;
        y = py;
        z = pz;
    }
};

struct Unk_DllField_17ED8_Part
{
    u8 m_00[0x20];
    Vec3 m_20;
};

struct Unk_DllField_17ED8_Node1C
{
    u8 m_00[0x28];
    void *m_28;
};

struct Unk_DllField_17ED8_Node60
{
    u8 m_00[0x1c];
    Unk_DllField_17ED8_Node1C *m_1c;
};

struct Unk_DllField_17ED8_Node100
{
    u8 m_00[0xaa0];
    void *m_aa0;
};

struct Unk_DllField_17ED8_Node34
{
    u8 m_00[0x60];
    Unk_DllField_17ED8_Node60 *m_60;
    u8 m_64[0x100 - 0x64];
    Unk_DllField_17ED8_Node100 *m_100;
};

struct Unk_DllField_17ED8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 a, s32 b);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(Vec3 *out);

    u8 m_04[8];
    FieldGameSys *m_0c;
    u8 m_10[0x14];
    u8 m_24;
    u8 m_25[0xf];
    Unk_DllField_17ED8_Node34 *m_34;
    u8 m_38[0x7dc - 0x38];
    s32 m_7dc;
    u8 m_7e0;
};
#endif
