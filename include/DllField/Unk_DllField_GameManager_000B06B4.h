#ifndef INCLUDE_UNK_DLLFIELD_GAMEMANAGER_000B06B4_H
#define INCLUDE_UNK_DLLFIELD_GAMEMANAGER_000B06B4_H

#include "types.h"

struct Unk_DllField_GameData_000B06B4;

// the global game object (code.bin sub_0014E380, import stub DllField:000002A8); only the touched fields
struct Unk_DllField_GameManager_000B06B4 {
    u8 unk_0[0x1C];
    Unk_DllField_GameData_000B06B4 *m_1c;
    u8 unk_20[4];
    void *m_24;
    u8 unk_28[0x14];
    void *m_3c;  // +0x3c, the matching library the PssSubProc classes keep
};

extern "C" Unk_DllField_GameManager_000B06B4 *sub_DllField_000002A8(void);

#endif
