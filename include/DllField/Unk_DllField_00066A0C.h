#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00066A0C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00066A0C_H
#include "types.h"
struct FieldMoveActor;
struct Unk_DllField_00066A0C_Map;
// Guessed layout: only the offsets are the game's.
struct Unk_DllField_00066A0C_Work {
    Unk_DllField_00066A0C_Map *m_0;
    u8 m_4;
    u8 m_5;
    u16 m_6;
};
struct Unk_DllField_00066A0C {
    FieldMoveActor *m_0;
    u8 unk_4[0xC - 4];
    Unk_DllField_00066A0C_Work m_C;
};
#endif
