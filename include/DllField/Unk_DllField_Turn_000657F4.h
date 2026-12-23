#ifndef DLLFIELD_UNK_DLLFIELD_TURN_000657F4_H
#define DLLFIELD_UNK_DLLFIELD_TURN_000657F4_H
#include "types.h"
struct FieldMoveActor;
struct Unk_DllField_TurnState_000657F4
{
    u8 m_00;
    s32 m_04;
    s8 m_08;
};
struct Unk_DllField_Turn_000657F4
{
    FieldMoveActor *m_00;
    u8 m_04[8];
    Unk_DllField_TurnState_000657F4 m_0c;
};
struct Unk_DllField_TurnTable_000F4970
{
    s32 m_00[0x20];
    u8 m_80[8];
};
#endif
