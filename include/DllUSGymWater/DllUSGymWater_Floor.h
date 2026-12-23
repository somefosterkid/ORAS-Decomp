#ifndef INCLUDE_DLLUSGYMWATER_FLOOR_H
#define INCLUDE_DLLUSGYMWATER_FLOOR_H

#include "types.h"
#include "UsGym.h"

// one cell of a water floor; only the low two bits are touched
struct UsGymWaterCell {
    u8 state : 2;
    u8 m_rest : 6;
};

struct UsGymWaterPanel {
    u32 m_0;  // id of the panel's object
    s32 x;    // grid position
    s32 z;
    s32 y;    // height
};

// one of the three floors
struct UsGymWaterFloor {
    u8 width;
    u8 height;
    u8 x;  // position of the floor on the field grid
    u8 y;
    s32 m_4;
    u32 m_8;  // event work id
    UsGymWaterCell *m_c;
    u32 m_10;
    UsGymWaterPanel *m_14;
    u8 m_18;  // set once the whole floor is filled
};

struct UsGymWaterPos {
    s32 x;
    s32 y;
};

// records DllUSGymWater builds on the stack and reads from its tables
struct Unk_DllUSGymWater_Desc {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllUSGymWater_InstanceList {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    UsGymAnim **m_10;
    Unk_DllUSGymWater_InstanceList() {}
};
struct Unk_DllUSGymWater_Xform {
    u16 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    u32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
};
struct Unk_DllUSGymWater_Mtx {
    f32 m[15];
};

struct Unk_DllUSGymWater_Id {
    s8 m_0[3];
};

struct Unk_DllUSGymWater_Field {
    u8 m_0[0x34];
    void *m_34;
};

#endif
