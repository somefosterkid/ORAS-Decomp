#ifndef INCLUDE_DLLHEADING_UNK_SUB_DLLHEADING_00002434_H
#define INCLUDE_DLLHEADING_UNK_SUB_DLLHEADING_00002434_H
#include "types.h"
#include "Vec3.h"

// Guessed layouts: only the offsets are the game's.
struct Unk_DllHeading_2434_Entry {
    Vec3 m_0;
    Vec3 m_c;
    u8 unk_18[0x28 - 0x18];
    f32 m_28;
    u8 unk_2c[0x34 - 0x2c];
};

struct Unk_DllHeading_2434_Owner {
    u8 unk_0[0x14];
    Unk_DllHeading_2434_Entry m_14[3];
};

struct Unk_DllHeading_2434_Part {
    u8 unk_0[0x140];
    u32 m_140;
};

struct Unk_DllHeading_2434_Model {
    u8 unk_0[0x20];
    Unk_DllHeading_2434_Part *m_20;
    u8 unk_24[0x228 - 0x24];
    Vec3 m_228;
    u8 unk_234[0x337 - 0x234];
    u8 m_337;
};

#endif
