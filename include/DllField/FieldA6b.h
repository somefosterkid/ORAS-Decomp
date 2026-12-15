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

#endif
