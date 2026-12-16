#ifndef INCLUDE_DLLFIELD_FIELDTASKSTATE_H
#define INCLUDE_DLLFIELD_FIELDTASKSTATE_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"


// flag-initialised task state (0x50 bytes)
struct FieldTaskState {
    u8 m_0;
    u8 pad_1[0x24 - 1];
    s32 m_24;
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;
    u8 m_2c;
    u8 m_2d;
    u8 pad_2e[0x38 - 0x2e];
    s32 m_38;
    u8 pad_3c[0x3c - 0x3c];
    u8 m_3c;
    u8 m_3d;
    u8 m_3e;
    u8 m_3f;
    u8 m_40;
    u8 pad_41[0x48 - 0x41];
    s16 m_48;
    s16 m_4a;
    u8 pad_4c[4];

    void Init(u8 id, u32 flags);
};

#endif
