#ifndef DLLFIELD_FIELDSMALL_H
#define DLLFIELD_FIELDSMALL_H

#include "types.h"

// small plain records used by tiny DllField helpers (layouts known from their accessors only)
struct FieldPair6
{
    u32 m_00;
    u16 m_04;
};

struct FieldObj20
{
    u8 m_00[0x20];
    u8 m_20;
};

struct FieldCmdOut
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct FieldVec8
{
    float v[8];
};

struct FieldBlock40
{
    u8 m_00[0xc];
    FieldVec8 m_0c;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

struct FieldBlock2C
{
    FieldVec8 m_00;
    u32 m_20;
    u32 m_24;
    u32 m_28;
};

struct FieldFlagsObj
{
    u8 m_00[0x1c0];
    u8 m_1c0[2];
};

struct FieldScriptUser { u8 m_00[0x90]; void* m_90; };
struct FieldScriptCtx { u8 m_00[0x44]; FieldScriptUser* m_44; };
struct FieldWorkSub
{
    u8 m_00[0x10];
    u8 m_10;
};

struct FieldWork13B0
{
    u8 m_00[0x13a0];
    FieldWorkSub m_13a0;
};

struct FieldHub;
struct FieldMgrB
{
    u8 m_00[0x18];
    void* m_18;
    FieldHub* m_1c;
    u8 m_20[0x28];
    struct FieldMgrC* m_48;
};

struct FieldMgrC
{
    u8 m_00[0x100];
    FieldWork13B0* m_100;
    void* m_104;
    void* m_108;
    void* m_10c;
    u8 m_110[0x54];
    struct FieldObj164* m_164;
    u8 m_168[0x38];
    void* m_1a0;
    u8 m_1a4[4];
    void* m_1a8;
};

struct FieldGameSys
{
    u8 m_00[0xc];
    FieldMgrB* m_0c;
    u8 m_10[0xc];
    FieldHub* m_1c;
    u8 m_20[0xc];
    struct FieldSubSys* m_2c;
};

struct FieldObj164 { u8 m_00[0xc]; u32 m_0c; };
struct FieldRes { u8 m_00[0x36c0]; void* m_36c0; };
struct FieldPartD { u32 m_00; u32 m_04; };
struct FieldPartE { u8 m_00; };
struct FieldObjB { u8 m_00[0x14]; void* m_14; };
struct FieldObjC { u8 m_00[0x44]; FieldObjB* m_44; u8 m_48[1]; u8 m_49; };
struct FieldObjD { u8 m_00[0x24]; FieldObjC* m_24; };
struct FieldPartF { u8 m_00; };
struct FieldPartG { u8 m_00; };
struct FieldPartA { u8 m_00; };
struct FieldPartB { u8 m_00; };
struct FieldPartC { u8 m_00; };
struct FieldWorld
{
    u8 m_00[0x12ec];
    FieldPartD m_12ec;
    u8 m_12f4[0x3418 - 0x12f4];
    FieldPartE m_3418;
    u8 m_3419[0x3550 - 0x3419];
    FieldPartG m_3550;
    u8 m_3551[0x129a0 - 0x3551];
    FieldPartF m_129a0;
    u8 m_129a1[0x197d8 - 0x129a1];
    FieldPartA m_197d8;
    u8 m_197d9[0x1beb4 - 0x197d9];
    FieldPartB m_1beb4;
    u8 m_1beb5[0x1fff8 - 0x1beb5];
    FieldPartC m_1fff8;
};
struct FieldHub
{
    FieldWorld* m_00;
    u8 m_04[0x10];
    void* m_14;
    u8 m_18[0xc];
    void* m_24;
    u8 m_28[0x168];
    void* m_190;
};

struct FieldEntry
{
    u8 m_00[0x3c];
    u32 m_3c;
    u8 m_40[0xcc - 0x40];
};

struct FieldEntryTable
{
    u32 m_00;
    FieldEntry* m_04;
};

#endif
