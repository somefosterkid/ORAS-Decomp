// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_003DC7F0_ARG0_H
#define INCLUDE_UNK_SUB_003DC7F0_ARG0_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_003DC7F0_Arg0_28.h"

struct Unk_sub_003D34CC_World;

// one entry of the table data_00586B54 (10 bytes): a rectangle of map blocks in a zone, and the event flag that ends it
struct Unk_sub_003DC7F0_Area {
    u16 zone;
    u16 x;
    u16 z;
    u8 w;
    u8 h;
    u16 flag;
};

struct Unk_sub_003DC7F0_Place {
    u32 unk_0;
    Vec3 pos;
};

struct Unk_sub_003DC7F0_Actor {
    u8 unk_0[0x10];
    Unk_sub_003DC7F0_Place m_10;
    const Unk_sub_003DC7F0_Place &GetPlace() const { return m_10; }
};

struct Unk_sub_003DC7F0_Arg0 {
    Unk_sub_003D34CC_World *m_0;
    u8 pad_4[0x28 - 4];
    Unk_sub_003DC7F0_Arg0_28 *m_28;
    u8 pad_2C[0x120 - 0x2c];
    Unk_sub_003DC7F0_Actor m_120;
};

#endif
