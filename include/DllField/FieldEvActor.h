#ifndef FIELD_EV_ACTOR_H
#define FIELD_EV_ACTOR_H

#include "DllField/FieldJ.h"
#include "Vec3.h"

// actor looked up by sub_004E3F90 from an event context's game system
struct FieldEvActor
{
    u8 m_00[0x15c];
    Vec3 m_15c;         // rotation, radians (DllField 0x0003BC08)
    u8 m_168[0x1b0 - 0x168];
    bool m_1b0;         // set while the actor's two progress values (sub_0019C730 / sub_0019C738) are compared
    u8 m_1b1[0x1d8 - 0x1b1];
    bool m_1d8;         // m_15c is valid
    u8 m_1d9[0x1e0 - 0x1d9];
    u8 m_1e0;           // a state request is pending
    u8 m_1e1[3];
    s32 m_1e4;          // the requested state
    u8 m_1e8[0x23c - 0x1e8];
    union {
        u8 m_23c;       // motion kind; 7 takes no frame
        u16 m_23cw;     // the kind with the byte above it: 1 = the frame below was set
    };
    u16 m_23e;          // motion frame
    u8 m_240[0x24c - 0x240];
    u32 m_24c;          // the models attached to the actor are drawn (DllField 0x0003B7B4)
    u8 m_250[0x8b4 - 0x250];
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

struct FieldEvTable;
// pool element taken by sub_main_004E3B48: 0x9d8 bytes, first byte = in use
struct FieldEvEntry
{
    bool m_0;
    u8 m_1[0x9d7];
};

struct FieldEvMgr
{
    u8 m_00[0x36a4];
    FieldEvEntry* m_36a4;
    u16 m_36a8;
    u8 m_36aa[0x36c0 - 0x36aa];
    FieldEvTable* m_36c0;
};

// command context whose +0x10 word receives a value
struct FieldCmdValueOut
{
    FieldEvGameSys* m_00;
    u8 m_04[0xc];
    u32 m_10;
};

u32 f_DllField_00090648(FieldEvTable* t, u32 id, FieldEvGameSys* g);
void f_DllField_00000BD0(FieldEvGameSys* g);
u32 f_DllField_00081394(FieldCmdCtx* c, u32 a, u32 b, u32 d);

u8 sub_004DC00C(FieldEvGameSys* g);

struct Vec3;
typedef Vec3 Unk_Vec3f;   // g6t978: see field/mmodel/MoveModel.h
void sub_003F1840(u32 a, Unk_Vec3f *b);
#include "proto/f_DllField_0006F9F8.h"

FieldEvActor* sub_004E3F90(FieldEvGameSys* g);
void sub_004DC968(u32 a);
int sub_003F297C();

#endif
