#ifndef INCLUDE_MAIN_UNK_BATCH_G6T4553_H
#define INCLUDE_MAIN_UNK_BATCH_G6T4553_H

#include "types.h"
#include "MathTypes.h"
#include "Vec2f.h"
#include "Unk_main_vtable_005E0EF0.h"

// g6t4553: objects known only from one function each; the names are ours, the offsets the game's.
// read by sub_main_00471928
struct Unk_main_00471928 {
    u8 unk_0[0x2d8];
    Vec2f m_2D8;
    u8 m_2E0;
};

// read by sub_main_00485D80
struct Unk_main_00485D80 {
    u8 unk_0[0x1c];
    Unk_main_vtable_005E0EF0 *m_1C;
    u8 unk_20[0x24];
    Vec3 m_44;
    Vec3 m_50;
    Vec3 m_5C;
    Vec3 m_68;
};

#endif
