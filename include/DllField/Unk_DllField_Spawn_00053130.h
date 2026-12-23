#ifndef DLLFIELD_UNK_DLLFIELD_SPAWN_00053130_H
#define DLLFIELD_UNK_DLLFIELD_SPAWN_00053130_H
#include "types.h"
#include "Vec3.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_SpawnSys_00053130 {
    u8 unk_00[0x18];
    void *m_18;
};
struct Unk_DllField_SpawnWork_00053130 {
    u8 unk_00[0xC];
    Unk_DllField_SpawnSys_00053130 *m_0C;
};
struct Unk_DllField_SpawnParam_00053130 {
    s16 m_00;
    Vec3 m_04;
    u32 unk_10;
    Vec3 m_14;
    Vec3 m_20;
};
#endif
