#ifndef DLLUSGYMFLIGHT_GYMFLIGHTGRID_H
#define DLLUSGYMFLIGHT_GYMFLIGHTGRID_H
#include "types.h"
// The moving platforms of the flying gym: seven blocks on a grid of 18-unit cells. Names are guesses.
struct GymFlightCell {
    s32 x;
    s32 z;
};
struct GymFlightBlock {
    GymFlightBlock();  // DllUSGymFlight:00000340
    s32 m_type;  // +0x0: selects the route table
    s32 m_4;
    s32 m_8;  // +0x8: the path index, -1 = use m_c
    s32 m_c;
};
struct GymFlightPath {
    s32 m_count;
    const u8 *m_cells;  // indices into the block's cell list
};
struct GymFlightDirPaths {
    const GymFlightPath *m_dir[8];  // one path per facing
};
struct GymFlightHit {
    s32 m_hit;
    u8 unk_4[0xc];
};
struct GymFlightCellPair {
    GymFlightCell a, b;
};
inline bool PairHas(GymFlightCellPair p, s32 x, s32 z) {
    return (p.a.x == x && p.a.z == z) || (p.b.x == x && p.b.z == z);
}
struct GymFlightActor {
    u8 unk_0[0xc];
    void *m_c;
};
struct GymFlightRoute {
    u8 unk_0[0xa4];
    GymFlightCellPair m_entry;  // +0xa4: the two cells that lead onto a resting type-3 block
    GymFlightCellPair m_exit;   // +0xb4
};
#endif
