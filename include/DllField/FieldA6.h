#ifndef DLLFIELD_FIELDA6_H
#define DLLFIELD_FIELDA6_H

#include "types.h"
#include "gfl/grp/RenderTargetController.h"

// Field objects whose small methods ask a manager (+0xA0 of a linked object) a question.
// Layouts are known from the accessors only.
struct FieldFlagMgr;

struct FieldLinkA0
{
    u8 m_00[0xA0];
    FieldFlagMgr* m_mgrA0;
};

struct FieldHolder0C
{
    u8 m_00[0xC];
    FieldLinkA0* m_link0C;
};

struct FieldHolder10
{
    u8 m_00[0x10];
    FieldLinkA0* m_link10;
};

struct FieldFlag435
{
    u8 m_00[0x28];
    void* m_obj28;
    u8 m_2c[0x435 - 0x2C];
    u8 m_flag435;
};


struct FieldKind58
{
    u8 m_00[0x58];
    u8 m_kind58;
};

struct FieldLatch5CC
{
    u8 m_00[0x5CC];
    void* m_obj5CC;
    u8 m_5d0[6];
    u8 m_done5D6;
};

struct FieldOwner430
{
    virtual ~FieldOwner430();
};

struct FieldHolder430
{
    u8 m_00[0x430];
    FieldOwner430* m_owned430;
};

struct FieldStage4C
{
    u8 m_00[0x4C];
    void* m_obj4C;
    u8 m_state50;
};

struct FieldSub8
{
    u8 m_00[0xC];
};

struct FieldRec1A
{
    u8 m_b00;
    u8 m_01[7];
    FieldSub8 m_sub08;
    f32 m_f14;
    u8 m_b18;
    u8 m_b19;
};

struct FieldScreenObj
{
    u8 m_00[0xA8];
    gfl::grp::RenderTargetController* m_ctlA8;
};

struct FieldHolderS
{
    u8 m_00[0x10];
    FieldScreenObj* m_screen10;
};

struct FieldLatch5CC;

#endif
