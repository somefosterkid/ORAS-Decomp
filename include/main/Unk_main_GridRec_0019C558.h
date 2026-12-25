#ifndef INCLUDE_UNK_MAIN_GRIDREC_0019C558_H
#define INCLUDE_UNK_MAIN_GRIDREC_0019C558_H

#include "types.h"
#include "Vec3.h"

// The 0x2C-byte position record that 0x0019C558 (from a grid cell) and 0x0019C330 (from a floor point) write out, and
// that a move model keeps at +0x90, +0xBC and +0xE8. Its size is the distance of two of them on the stack of
// 0x003F2E68 and between the model's copies. Member names are guesses.
struct Unk_main_GridRec_0019C558 {
    u16 m_0;     // +0x00: kind: 1 is not on the ground grid (0x003F3574, 0x004DC9F8)
    f32 m_4;     // +0x04: x cell when the kind is 0 (0x004DE144)
    f32 m_8;     // +0x08: height (0x003F2E68 compares two of them)
    f32 m_c;     // +0x0C: z cell (0x004DE144)
    f32 m_10;    // +0x10: x cell when the kind is not 0 (0x004DE144)
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    Vec3 m_20;   // +0x20: a direction (the vector of Unk_MoveModel_Probe)
};
typedef char Unk_main_GridRec_0019C558_size_is_0x2C[sizeof(Unk_main_GridRec_0019C558) == 0x2C ? 1 : -1];

#endif
