#ifndef FIELD_EV_ACTOR_H
#define FIELD_EV_ACTOR_H

#include "DllField/FieldJ.h"
#include "Vec3.h"

// actor looked up by sub_004E3F90 from an event context's game system
struct Unk_DllField_JointSet;
struct FieldEvActor
{
    u8 m_00[0x14];
    f32 m_14;           // DllField 0x0004A074: the current value, run up to m_1c
    u8 m_18[4];
    f32 m_1c;
    u8 m_20[0xd8 - 0x20];
    Unk_DllField_JointSet *m_d8;  // the joint set the 0x0008EBE0 Spine2 case reads
    u8 m_dc[0x15c - 0xdc];
    Vec3 m_15c;         // rotation, radians (DllField 0x0003BC08)
    u8 m_168[0x1b0 - 0x168];
    bool m_1b0;         // set while the actor's two progress values (sub_0019C730 / sub_0019C738) are compared
    u8 m_1b1[0x1d8 - 0x1b1];
    bool m_1d8;         // m_15c is valid
    u8 m_1d9[0x1e0 - 0x1d9];
    u8 m_1e0;           // a state request is pending
    u8 m_1e1[3];
    s32 m_1e4;          // the requested state
    u8 m_1e8[0x230 - 0x1e8];
    Vec3 m_230;         // where the actor is moved to (DllField 0x00081394)
    union {
        u8 m_23c;       // motion kind; 7 takes no frame
        u16 m_23cw;     // the kind with the byte above it: 1 = the frame below was set
    };
    u16 m_23e;          // motion frame
    u8 m_240[0x244 - 0x240];
    f32 m_244;          // goes with m_230 to sub_DllField_00002198
    u8 m_248[0x24c - 0x248];
    u32 m_24c;          // the models attached to the actor are drawn (DllField 0x0003B7B4)
    u8 m_250[0x2ec - 0x250];
    u8 m_2ec;          // the state the 0x0008EBE0 switch reads (1 = Spine2 joint)
    u8 m_2ed[0x8b4 - 0x2ed];
    struct FieldEvMgr *m_8b4;

    void RequestState(s32 state)
    {
        m_1e0 = 1;
        m_1e4 = state;
    }

    // the out-of-line copy is DllField 0x0009018C
    void SetMotionFrame(u16 frame)
    {
        u16 f = frame;
        if (m_23c != 7) {
            m_23e = f;
            m_23cw = m_23cw & ~0xFF00 | 0x100;
        }
    }
};

// context of a field script command (game system, then per-command bytes)
struct FieldCmdCtx
{
    FieldEvGameSys* m_00;
    u8 m_04;
    u8 m_05;
    u8 m_06[10];
    u8 m_10[2];
};

struct FieldResultSlot
{
    u8 m_00;
    u8 m_01;
    u8 m_02[2];
    u8 m_04;
    u8 m_05;
};

// command context that receives a result byte
struct FieldCmdResult
{
    FieldEvGameSys* m_00;
    u8 m_04[8];
    FieldResultSlot m_0c;
};

#include "DllField/FieldEvMgr.h"

// command context whose +0x10 word receives a value
struct FieldCmdValueOut
{
    FieldEvGameSys* m_00;
    u8 m_04[0xc];
    u32 m_10;
};

u32 f_DllField_00090648(FieldEvTable* t, u32 id, FieldEvGameSys* g);
FieldEvActor* f_DllField_00000BD0(FieldEvGameSys* g);
// f_DllField_00081394: an inline function, include/DllField/FieldCmdMove_00081394.h

u8 sub_004DC00C(FieldEvGameSys* g);

struct Vec3;
typedef Vec3 Unk_Vec3f;   // g6t978: see field/mmodel/MoveModel.h
void sub_003F1840(u32 a, Unk_Vec3f *b);
#include "proto/f_DllField_0006F9F8.h"

FieldEvActor* sub_004E3F90(FieldEvGameSys* g);
void sub_004DC968(u32 a);
int sub_003F297C();

#endif
