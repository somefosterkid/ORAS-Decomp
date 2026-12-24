#ifndef DLLUSGYMFLIGHT_GYMFLIGHTSEATS_000005E8_H
#define DLLUSGYMFLIGHT_GYMFLIGHTSEATS_000005E8_H
#include "types.h"
struct GymFlightSeats {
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
    GymFlightSeats &operator=(const GymFlightSeats &o) {
        u.raw.w0 = o.u.raw.w0;
        u.raw.w1 = o.u.raw.w1;
        u.raw.w2 = o.u.raw.w2;
        u.raw.h = o.u.raw.h;
        return *this;
    }
};
struct GymFlightPoint {
    f32 v[3];
    GymFlightPoint(f32 x, f32 y, f32 z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
};
#endif
