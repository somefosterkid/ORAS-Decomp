#ifndef INCLUDE_MAIN_UNK_MOVEMODEL_003F48BC_H
#define INCLUDE_MAIN_UNK_MOVEMODEL_003F48BC_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "field/Position.h"

// Parts of the move model and of the records sub_main_003F48BC uses (the class is field::mmodel::MoveModelBase).
// Offsets are from code.bin; names are our own.
struct Unk_Source_003F48BC {
    u8 m_0[0x7C];
    field::PositionOwner *m_7c;
};

struct Unk_MoveModel_003F48BC {
    u8 m_0[4];
    u32 m_4;
    u8 m_8[0x1C - 8];
    Vec3 m_1c;
    u8 m_28[0xE8 - 0x28];
    field::PositionRecord m_e8;     // where the model stands; m_e8.m_20 is the floor's normal
    u8 m_114[4];
    f32 m_118;                      // the height of the floor below the model
    u8 m_11c[0x8A0 - 0x11C];
    Unk_Source_003F48BC *m_8a0;
};

// the position object sub_main_0019C430 builds from a record and sub_main_004DC430 takes
struct Unk_Handle_003F48BC {
    u32 m_0[0xE];
};

// one floor below a position: its normal and the point hit; the empty constructor is 0x0012ADF8
struct Unk_Hit_003F48BC {
    Unk_Hit_003F48BC();
    Vec3 m_0;
    Vec3 m_c;
};

// what sub_main_004DC430 fills (it copies 0x184 bytes)
struct Unk_HitList_003F48BC {
    Unk_Hit_003F48BC m_0[16];
    u32 m_180;
};
#endif
