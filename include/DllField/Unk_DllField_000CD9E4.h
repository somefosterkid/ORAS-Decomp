#ifndef DLLFIELD_UNK_DLLFIELD_000CD9E4_H
#define DLLFIELD_UNK_DLLFIELD_000CD9E4_H
#include "types.h"
// Unnamed state object of DllField row 000CD9E4; only the offsets are the game's.
struct Unk_DllField_000CD9E4_Sub {
    u8 unk_0[4];
};
struct Unk_DllField_000CD9E4_Mgr {
    u8 unk_0[0xe0];
    Unk_DllField_000CD9E4_Sub m_e0;
};
struct Unk_DllField_000CD9E4 {
    u8 unk_0[0x48];
    Unk_DllField_000CD9E4_Mgr *m_48;
    u8 unk_4c[0x28];
    void *m_74;
    u8 unk_78[0x24];
    u8 m_9c;
    u8 unk_9d[3];
    s32 m_a0;
};
#endif
