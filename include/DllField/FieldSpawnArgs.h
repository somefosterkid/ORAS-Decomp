#ifndef DLLFIELD_FIELDSPAWNARGS_H
#define DLLFIELD_FIELDSPAWNARGS_H

#include "types.h"

// Script arguments of DllField:0x0004E314 and the objects it walks; only the offsets are the game's.
struct FieldSpawnArgs {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    f32 m_c;
    u32 m_10;
    u32 m_14;
};

// DllField:0x00095488: the same argument layout with an integer at +0xc.
struct FieldSpawnArgsInt {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

struct FieldSpawnTarget;

struct FieldSpawnHolder {
    u8 unk_0[0x1c];
    FieldSpawnTarget* m_1c;
};

struct FieldSpawnSlot {
    u8 unk_0[0x1c];
    FieldSpawnHolder* m_1c;
    u8 unk_20[0x64 - 0x20];
    FieldSpawnTarget* m_64;
};

struct FieldSpawnSys {
    u8 unk_0[0xc];
    FieldSpawnSlot* m_c;
};

#endif
