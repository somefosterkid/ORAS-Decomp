#ifndef DLLUSGYMFLIGHT_GYMFLIGHTSTEP_000005E8_H
#define DLLUSGYMFLIGHT_GYMFLIGHTSTEP_000005E8_H
#include "types.h"

struct GymFlightArea {
    u8 unk_0;
};

struct GymFlightOwner {
    u32 unk_0[3];
    void *m_c;
    u8 unk_10[0x6F8 - 0x10];
    GymFlightArea m_6f8;
};

struct GymFlightVec3 {
    f32 x, y, z;
    GymFlightVec3() {}
    GymFlightVec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};

typedef s32 GymFlightRow[8];

struct GymFlightPath_000005E8 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct GymFlightCells {
    union {
        struct {
            u8 id[7];
            u8 step[7];
        } b;
        struct {
            u32 w0, w1, w2;
            u16 h;
        } raw;
    } u;
    GymFlightCells(const GymFlightCells &o) {
        u.raw.w0 = o.u.raw.w0;
        u.raw.w1 = o.u.raw.w1;
        u.raw.w2 = o.u.raw.w2;
        u.raw.h = o.u.raw.h;
    }
    GymFlightCells &operator=(const GymFlightCells &o) {
        u.raw.w0 = o.u.raw.w0;
        u.raw.w1 = o.u.raw.w1;
        u.raw.w2 = o.u.raw.w2;
        u.raw.h = o.u.raw.h;
        return *this;
    }
};

#endif
