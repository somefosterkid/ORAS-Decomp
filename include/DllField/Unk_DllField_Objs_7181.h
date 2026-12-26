#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJS_7181_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJS_7181_H

#include "types.h"
#include "DllField/FieldMoveActorModel.h"

// one class per object of the g6t7181 batch (DllField 0x000665F4, 0x00062684, 0x00062B6C)

// arg0 of DllField:0x000665F4: the actor at +0, a wait counter word at +0xC, a direction byte at +0x10
struct Unk_DllField_665F4_Self {
    FieldMoveActor *m_0;
    u8 pad_4[8];
    s32 m_C;
    u8 m_10;
};

// arg1 of DllField:0x00062684: the work's args (a flag, the grid x and z, the direction byte)
struct Unk_DllField_62684_Args {
    u8 pad_0[4];
    s32 m_4;
    s32 m_8;
    s32 m_C;
    u32 m_10;
};

// arg0 of DllField:0x00062B6C: the actor at +0xC, the field world at +0x34
struct Unk_DllField_62B6C_Self {
    u8 pad_0[0xC];
    FieldMoveActor *m_C;
    u8 pad_10[0x24];
    FieldMoveWorld *m_34;
};

#endif
