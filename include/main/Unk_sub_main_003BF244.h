#ifndef UNK_SUB_MAIN_003BF244_H
#define UNK_SUB_MAIN_003BF244_H

#include "types.h"
#include "MathTypes.h"

struct Unk_Vec_003BF244 {
    f32 x;
    f32 y;
    f32 z;

    Unk_Vec_003BF244() {}
    Unk_Vec_003BF244(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Unk_Vec_003BF244(const Unk_Vec_003BF244 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
    }
    Unk_Vec_003BF244 &operator=(const Unk_Vec_003BF244 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
        return *this;
    }
};

struct Unk_Node_003BF244 {
    u8 m_0[0x30];
    Mtx34 m_30;
    u8 m_60[0x34];
    f32 m_94;
    u8 m_98[0x2E];
    u8 m_c6;
};

struct Unk_Updater_003BF244 {
    u8 m_0[0x4C];
    u16 m_4c;
};

struct Unk_Ball_003BF244 {
    Unk_Node_003BF244 *m_0;
    f32 m_4;
    f32 m_8;
    u32 m_c;
};

struct Unk_BallList_003BF244 {
    Unk_Ball_003BF244 *m_0;
    u8 m_4;
};

struct Unk_Collider_003BF244 {
    Unk_Node_003BF244 *m_0;
    f32 m_4;
    f32 m_8;
    u16 m_c;
    s16 m_e;
};

#endif
