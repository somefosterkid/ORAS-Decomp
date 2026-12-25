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

struct FieldWorldSub
{
    u8 m_00[4];
};

struct FieldWorld
{
    u8 m_00[0x14F68];
    FieldWorldSub m_sub14F68;
};

struct FieldGuardLink
{
    u8 m_00[0x1C];
    FieldWorld** m_world1C;
};

struct FieldGuardState
{
    u8 m_00[0x19];
    u8 m_flag19;
};

struct FieldGuard
{
    u8 m_00[0x18];
    FieldGuardLink* m_link18;
    u8 m_1c[0x20 - 0x1C];
    void* m_p20;
    void* m_p24;
    FieldGuardState* m_state28;
    u8 m_2c[0x38 - 0x2C];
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

struct FieldSignal
{
    virtual void Signal(int code);
};

struct FieldPhaseHead
{
    u8 m_00[4];
    FieldSignal* m_sig04;
};

// the second base, at 8: DllField:000EA654 receives a pointer to it
struct FieldPhaseSub08
{
    u8 m_00[4];
};

struct FieldPhase : FieldPhaseHead, FieldPhaseSub08
{
    u8 m_0C[0x20 - 0xC];
    void* m_obj20;
};

struct FieldEntry
{
    u8 m_00[4];
    u16 m_04;
    u8 m_06[0x18 - 6];
    void* m_p18;
};

struct FieldSlot12
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct FieldEntryList;

struct FieldAssetHost
{
    u8 m_00[0xA8];
    void* m_assets;
};

struct FieldHub
{
    u8 m_00[0x10];
    FieldAssetHost* m_p10;
    u8 m_14[0x28 - 0x14];
    FieldEntryList* m_list28;
    u8 m_2c[0x33C - 0x2C];
    FieldSlot12* m_slots33C;
};

struct FieldReq
{
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    union {
        u32 m_10w;
        u8 m_10b;
    };
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    union {
        u32 m_2cw;
        struct {
            u8 m_2c;
            u8 m_2d;
        };
    };
    u32 m_30;
    u32 m_34;

    void Reset()
    {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10w = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
        m_2cw = 0;
        m_30 = 0;
        m_34 = 0;
    }
};

struct FieldReqSink
{
    virtual void v0();
    virtual void v1();
    virtual void Submit(void* arg);
};

struct FieldReqOwner
{
    u8 m_00[0x1C];
    void* m_p1c;
    FieldReqSink* m_sink20;
    u8 m_24[0x28 - 0x24];
    FieldReq* m_req28;
    u32 m_2c;
    u8 m_30[0x54 - 0x30];
    u32 m_54;
    u8 m_58[0x60 - 0x58];
    u32 m_60;
    u32 m_64;
};

#endif
