#ifndef DLLTITLE_MOVIEDEBLOCK_H
#define DLLTITLE_MOVIEDEBLOCK_H
// Deblocking filter of the title movie decoder. The luma plane has a pitch of 0x400 bytes; four pixels are filtered at
// a time as the byte lanes of one word (ARMv6 parallel instructions).
#include "types.h"
#include "armintr.h"

struct MovieDeblockArgs {
    u8 *src;     // 0x00 only read by the functions that copy the first rows
    u8 *plane;   // 0x04
    s32 width;   // 0x08
    s32 height;  // 0x0C
    u32 alpha;   // 0x10 limit of the step across the edge
    u32 beta;    // 0x14 limit of the steps beside the edge
};

enum { MOVIE_PITCH = 0x400, MOVIE_PITCH_WORDS = MOVIE_PITCH / 4 };

// one byte in all four lanes
inline u32 MovieSplat8(u32 v) {
    v |= v << 8;
    return v | (v << 16);
}

// Horizontal edge between the rows p1, p0 | q0, q1: four pixels of p0 and q0. A lane keeps its old value where one of
// the three steps reaches its limit (ssub8 sets the GE flags that sel reads).
inline void MovieDeblockEdge4(u32 *q, u32 alpha, u32 beta) {
    const u32 kOne = 0x01010101;
    const u32 kMid = 0x20202020;
    u32 p1 = q[-2 * MOVIE_PITCH_WORDS];
    u32 q1 = q[MOVIE_PITCH_WORDS];
    u32 p0 = q[-MOVIE_PITCH_WORDS];
    u32 q0 = q[0];
    u32 diff = __uhadd8(~q1, p1);
    u32 mean = __uhadd8(p0, q0);
    diff = __uhadd8(diff, kOne);
    diff = __uhadd8(diff, kOne);
    u32 up = __uqsub8(diff, kMid);
    u32 down = __uqsub8(kMid, diff);
    u32 newP = __uqsub8(__uqadd8(mean, up), down);
    u32 newQ = __uqadd8(__uqsub8(mean, up), down);
    __ssub8(__uadd8(__uqsub8(p0, p1), __uqsub8(p1, p0)), beta);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    __ssub8(__uadd8(__uqsub8(q1, q0), __uqsub8(q0, q1)), beta);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    __ssub8(__uadd8(__uqsub8(p0, q0), __uqsub8(q0, p0)), alpha);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    q[-MOVIE_PITCH_WORDS] = newP;
    q[0] = newQ;
}

#endif
