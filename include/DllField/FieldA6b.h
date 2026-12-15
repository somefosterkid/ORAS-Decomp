#ifndef DLLFIELD_FIELDA6B_H
#define DLLFIELD_FIELDA6B_H

#include "types.h"

// Small field objects (layouts known from the accessors only).
struct FieldSinkTarget
{
    virtual void v0();
    virtual void Notify(void* what, int arg);
};

struct FieldSinkLink
{
    u8 m_00[0x24];
    FieldSinkTarget* m_target24;
};

struct FieldSinkOwner
{
    u8 m_00[0x588];
    void* m_src588;
    u8 m_58c[0x5CC - 0x58C];
    FieldSinkLink* m_link5CC;
};

// plain owned object with an out-of-line destructor
struct FieldPlainOwned
{
    ~FieldPlainOwned();
};

struct FieldVOwned
{
    virtual ~FieldVOwned();
};

struct FieldTwoOwners
{
    u8 m_00[0xC4];
    FieldVOwned* m_vowned;
    u8 m_c8[0xD0 - 0xC8];
    FieldPlainOwned* m_plain;
};

struct FieldNotifyTarget
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Notify(u32 what);
};

struct FieldNotifier
{
    u8 m_00[0x1C];
    u32 m_what1C;
    FieldNotifyTarget* m_t20;
    u8 m_24[0xD8 - 0x24];
    FieldNotifyTarget* m_tD8;
};

struct FieldChain8
{
    u8 m_00[0x14];
    void* m_p14;
};

struct FieldChain10
{
    u8 m_00[8];
    FieldChain8* m_p08;
};

struct FieldCheck28
{
    u8 m_00[0x10];
    FieldChain10* m_p10;
    u8 m_14[0x28 - 0x14];
    void* m_obj28;
};

struct FieldGuard
{
    u8 m_00[0x20];
    void* m_p20;
    u8 m_24[0x38 - 0x24];
    void* m_p38;
};

struct FieldStep70
{
    u8 m_00[0x70];
    void* m_mgr70;
    u8 m_74[0xC4 - 0x74];
    int m_state_c4;
    u8 m_c8[5];
    u8 m_cd;
};

struct FieldProbe
{
    u8 m_00[0x10];
    FieldChain10* m_p10;
    u8 m_14[0x4C - 0x14];
    u8 m_4c[4];
    u8 m_50[0xF8 - 0x50];
    void* m_pF8;
    u8 m_fc[0x104 - 0xFC];
    void* m_p104;
};

struct FieldVec38
{
    u8 m_00[0x38];
};

struct FieldSrc7C
{
    u8 m_00[0x7C];
    void* m_p7c;
};

struct FieldSrc10C
{
    u8 m_00[0x10C];
    FieldSrc7C* m_p10c;
};

struct FieldQueue
{
    u8 m_00[0xC];
    void* m_pC;
    u8 m_10[0x34 - 0x10];
    FieldSrc10C* m_p34;
};

struct FieldMachSub18
{
    u8 m_00[0x38];
    void* m_p38;
};

struct FieldMachCfg
{
    u8 m_00[8];
    u8 m_08[0x18];
    u32 m_kind20;
};

struct FieldMach
{
    u8 m_00[0x18];
    FieldMachSub18* m_p18;
    u8 m_1c[0x28 - 0x1C];
    FieldMachCfg* m_p28;
};

struct FieldPick
{
    u8 m_00[0x38];
    u8 m_mode38;
    u8 m_flag39;
    u8 m_3a[0x48 - 0x3A];
    u8 m_kind48;
};

#endif
