#ifndef INCLUDE_MAIN_UNK_MOVEMODEL_003F48BC_H
#define INCLUDE_MAIN_UNK_MOVEMODEL_003F48BC_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// Parts of the move model and of the query records as sub_main_003F48BC uses them.
// Offsets are from code.bin; names are unknown.
struct Unk_Pos3_003F48BC {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Pos4_003F48BC {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

union Unk_PosU_003F48BC {
    Unk_Pos3_003F48BC p3;
    Unk_Pos4_003F48BC p4;
};

struct Unk_Source_003F48BC {
    u8 m_0[0x7C];
    u32 m_7c;
};

struct Unk_MoveModel_003F48BC {
    u8 m_0[4];
    u32 m_4;
    u8 m_8[0x1C - 8];
    Vec3 m_1c;
    u8 m_28[0xE8 - 0x28];
    u16 m_e8;
    u8 m_ea[2];
    Unk_PosU_003F48BC m_ec;
    Vec3 m_fc;
    Vec3 m_108;
    u8 m_114[4];
    f32 m_118;
    u8 m_11c[0x8A0 - 0x11C];
    Unk_Source_003F48BC *m_8a0;
};

struct Unk_Query_003F48BC {
    u16 m_0;
    Unk_PosU_003F48BC m_4;
    Vec3 m_14;
    Vec3 m_20;
};

struct Unk_Handle_003F48BC {
    u32 m_0[0x11];
};

struct Unk_Hit_003F48BC {
    Vec3 m_0;
    Vec3 m_c;
};
#endif
