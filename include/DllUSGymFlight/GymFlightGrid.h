#ifndef DLLUSGYMFLIGHT_GYMFLIGHTGRID_H
#define DLLUSGYMFLIGHT_GYMFLIGHTGRID_H
#include "types.h"
// The moving platforms of the flying gym: seven blocks on a grid of 18-unit cells. Names are guesses.
struct GymFlightCell {
    s32 x;
    s32 z;
};
struct GymFlightBlock {
    s32 m_type;  // +0x0: selects the route table
    s32 m_4;
    void *m_8;
    void *m_c;
};
struct GymFlightActor {
    u8 unk_0[0xc];
    void *m_c;
};
struct GymFlightRoute {
    s8 m_next[16];
    u8 unk_10[0xa4];
    GymFlightCell m_entry[2];  // +0xb4
};
extern const GymFlightCell *const *data_DllUSGymFlight_0000BC5C[];
extern const GymFlightRoute data_DllUSGymFlight_00003000;
#endif
