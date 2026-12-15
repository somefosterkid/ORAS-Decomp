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

void sub_003F1840(u32 a, u32 b);
void *f_DllField_0006F9F8(void *p);

FieldEvActor* sub_004E3F90(FieldGameSys* g);
void sub_004DC968(u32 a);
int sub_003F297C();

#endif
