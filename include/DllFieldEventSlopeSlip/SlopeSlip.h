#ifndef DLLFIELDEVENTSLOPESLIP_SLOPESLIP_H
#define DLLFIELDEVENTSLOPESLIP_SLOPESLIP_H

#include "types.h"

// Opaque engine objects the slope-slip events talk to (imports).
struct FieldContext;
struct FieldActorState;

struct Vec3f
{
    float x, y, z;
};

struct FieldActorMgr
{
    u32 m_00[3];
    struct FieldActor* m_0c;
    u32 m_10[5];
    u8 m_24; // 1 or 2 selects the "slip" animation set
};

struct FieldActor;

// Command packet handed to the actor (animation id, direction, flag).
struct SlopeSlipCmd
{
    u16 id;
    u8 dir;
    u8 flag;
};

// Common base (virtual dtor lives in the module's static imports).
class SlopeSlipBase
{
public:
    virtual ~SlopeSlipBase();
    u32 m_04[5];
};

// Event that slips down and tracks m_34 for the first-step command.
class SlopeSlipEventA : public SlopeSlipBase
{
public:
    virtual ~SlopeSlipEventA();
    void Init(FieldContext* ctx, u8 dir);
    void Setup();
    bool Update();

    FieldContext* m_18;
    FieldActor* m_1c;
    SlopeSlipCmd m_20;
    u8 m_24;
    FieldActorMgr* m_28;
    int m_2c;
    u8 m_30;
};

class SlopeSlipEventB : public SlopeSlipBase
{
public:
    virtual ~SlopeSlipEventB();
    void Init(FieldContext* ctx, u8 dir);
    void ResetPose();
    void UpdateSlope();
    bool Update1();
    bool Update();

    FieldContext* m_18;
    FieldActor* m_1c;
    SlopeSlipCmd m_20;
    u8 m_24;
    FieldActorMgr* m_28;
    int m_2c;
    u8 m_30;
    u16 m_32;
    int m_34;
};

class SlopeSlipEventC : public SlopeSlipBase
{
public:
    virtual ~SlopeSlipEventC();
    void Init(FieldContext* ctx, u8 dir);
    void Setup();
    bool Update();

    u16 m_18;
    FieldContext* m_1c;
    FieldActor* m_20;
    SlopeSlipCmd m_24;
    u8 m_28;
    FieldActorMgr* m_2c;
    int m_30;
    u8 m_34;
};

#endif
