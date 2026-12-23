#ifndef DLLFIELD_UNK_DLLFIELD_TURN_000662F4_H
#define DLLFIELD_UNK_DLLFIELD_TURN_000662F4_H
#include "types.h"
struct FieldMoveActor;
struct Unk_DllField_TurnState_000662F4
{
    u8 m_00;
    s8 m_01;
};
struct Unk_DllField_Turn_000662F4
{
    FieldMoveActor *m_00;
    u8 m_04[8];
    Unk_DllField_TurnState_000662F4 m_0c;
};
#endif
