#ifndef FIELD_EV_ACTOR_H
#define FIELD_EV_ACTOR_H

#include "DllField/FieldJ.h"

// actor looked up by sub_004E3F90 from an event context's game system
struct FieldEvActor
{
    u8 m_00[0x23c];
    u8 m_23c;
    u8 m_23d;
    u16 m_23e;
};

// context of a field script command (game system, then per-command bytes)
struct FieldCmdCtx
{
    FieldGameSys* m_00;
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
    FieldGameSys* m_00;
    u8 m_04[8];
    FieldResultSlot m_0c;
};

struct FieldEvTable;
struct FieldEvMgr
{
    u8 m_00[0x36c0];
    FieldEvTable* m_36c0;
};

// command context whose +0x10 word receives a value
struct FieldCmdOut
{
    FieldGameSys* m_00;
    u8 m_04[0xc];
    u32 m_10;
};

u32 f_DllField_00090648(FieldEvTable* t, u32 id, FieldGameSys* g);
void f_DllField_00000BD0(FieldGameSys* g);
u32 f_DllField_00081394(FieldCmdCtx* c, u32 a, u32 b, u32 d);

u8 sub_004DC00C(FieldGameSys* g);

struct Vec3;
typedef Vec3 Unk_Vec3f;   // g6t978: see field/mmodel/MoveModel.h
void sub_003F1840(u32 a, Unk_Vec3f *b);
#include "proto/f_DllField_0006F9F8.h"

FieldEvActor* sub_004E3F90(FieldGameSys* g);
void sub_004DC968(u32 a);
int sub_003F297C();

#endif
