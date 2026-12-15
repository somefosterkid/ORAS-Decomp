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

struct FieldEvParams { u16 m_00; u8 m_02; u8 m_03; u8 m_04; u8 m_05; u16 m_06; u32 m_08; };
struct FieldBuf16 { u32 m[4]; };
struct FieldEntryBuf { u8 m_00; u8 m_01[5]; u16 m_06; u32 m_08[2]; };
struct FieldBuf38 { u32 m[14]; };
struct FieldObj10c { u8 m_00[0x7c]; void* m_7c; };
struct FieldSbEntry { u8 m_00[4]; u16 m_04; };
struct FieldSbHolder { u8 m_00[0x38]; void* m_38; };
struct FieldMgrC
{
    u8 m_00[0x100];
    FieldWork13B0* m_100;
    void* m_104;
    void* m_108;
    FieldObj10c* m_10c;
    u8 m_110[0x54];
    struct FieldObj164* m_164;
    u8 m_168[0x38];
    struct FieldSbHolder* m_1a0;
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
struct FieldPartB { u8 m_00[0x2a0]; u16 m_2a0; u16 m_2a2; };
struct FieldPartC { u8 m_00; };
struct FieldPartH { u8 m_00; };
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
    u8 m_197d9[0x19ddc - 0x197d9];
    FieldPartH m_19ddc;
    u8 m_19ddd[0x1beb4 - 0x19ddd];
    FieldPartB m_1beb4;
    u8 m_1c158[0x1fff8 - 0x1c158];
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
    u8 m_194[0x3c];
    u8 m_1d0;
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
