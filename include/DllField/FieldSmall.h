#ifndef DLLFIELD_FIELDSMALL_H
#define DLLFIELD_FIELDSMALL_H

#include "types.h"

// Layouts of small field-module classes; names unknown, only offsets are the game's.
struct FieldSmallInner { u8 unk_0[0xA0]; void* m_a0; };
struct FieldSmallOwner10 { u32 unk_0[4]; FieldSmallInner* m_inner; };
struct FieldSmallOwnerC { u32 unk_0[3]; FieldSmallInner* m_inner; };
struct FieldSmallDeletable { virtual ~FieldSmallDeletable(); };
struct FieldSmallHolder430 { u8 unk_0[0x430]; FieldSmallDeletable* m_obj; };
struct FieldSmallState58 { u8 unk_0[0x58]; u8 m_state; };
struct FieldSmallHolder28 { u8 unk_0[0x28]; void* m_obj; u8 unk_2c[0x409]; u8 m_done; };
struct FieldSmallHolder5CC { u8 unk_0[0x5CC]; void* m_obj; u8 unk_5d0[6]; u8 m_done; };
struct FieldSmallHolder4C { u8 unk_0[0x4C]; void* m_obj; u8 m_flag; };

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

struct FieldScriptCtx;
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

struct FieldMgrB
{
    u8 m_00[0x48];
    struct FieldMgrC* m_48;
};

struct FieldMgrC
{
    u8 m_00[0x100];
    FieldWork13B0* m_100;
};

struct FieldGameSys
{
    u8 m_00[0xc];
    FieldMgrB* m_0c;
    u8 m_10[0x1c];
    struct FieldSubSys* m_2c;
};

#endif
