#ifndef DLLTITLE_MOVIEDEBLOCK_H
#define DLLTITLE_MOVIEDEBLOCK_H
// Luma deblocking filters of the title movie decoder. There is one set of functions per plane pitch (0x100, 0x200,
// 0x400 bytes). Four pixels are filtered at a time as the byte lanes of one word (ARMv6 parallel instructions).
// Names: p3 p2 p1 p0 | q0 q1 q2 q3 are the pixels on the two sides of a block edge.
#include "types.h"
#include "armintr.h"

struct MovieDeblockArgs {
    u8 *src;    // 0x00 only read by the filters that write to another plane
    u8 *plane;  // 0x04 the plane that is written
    s32 width;  // 0x08
    s32 height; // 0x0C
    u32 alpha;  // 0x10 limit of the step across the edge
    u32 beta;   // 0x14 limit of the steps beside the edge
};

// one byte in all four lanes
inline u32 MovieSplat8(u32 v) {
    v |= v << 8;
    return v | (v << 16);
}

// |a - b| in every lane
inline u32 MovieAbsDiff8(u32 a, u32 b) { return __uadd8(__uqsub8(a, b), __uqsub8(b, a)); }

inline u32 MovieLoad4(const u8 *p) { return *(const u32 *)p; }
inline void MovieStore4(u8 *p, u32 v) { *(u32 *)p = v; }

// Moves the mean of p0 and q0 by the slope p1 - q1. A lane keeps its old value where one of the three steps reaches
// its limit (ssub8 sets the GE flags that sel reads).
inline void MovieFilterWeak(u32 p1, u32 &p0, u32 &q0, u32 q1, u32 alpha, u32 beta) {
    const u32 kOne = 0x01010101;
    const u32 kMid = 0x20202020;
    u32 oldP = p0;
    u32 oldQ = q0;
    u32 diff = __uhadd8(~q1, p1);
    u32 mean = __uhadd8(oldP, oldQ);
    diff = __uhadd8(diff, kOne);
    diff = __uhadd8(diff, kOne);
    u32 up = __uqsub8(diff, kMid);
    u32 down = __uqsub8(kMid, diff);
    u32 newP = __uqsub8(__uqadd8(mean, up), down);
    u32 newQ = __uqadd8(__uqsub8(mean, up), down);
    __ssub8(MovieAbsDiff8(oldP, p1), beta);
    newP = __sel(oldP, newP);
    newQ = __sel(oldQ, newQ);
    __ssub8(MovieAbsDiff8(q1, oldQ), beta);
    newP = __sel(oldP, newP);
    newQ = __sel(oldQ, newQ);
    __ssub8(MovieAbsDiff8(oldP, oldQ), alpha);
    p0 = __sel(oldP, newP);
    q0 = __sel(oldQ, newQ);
}

// The same for p0 and q0; p1 and q1 become the mean of p2 (q2) and the edge where that side is flat.
inline void MovieFilterStrong(u32 p2, u32 &p1, u32 &p0, u32 &q0, u32 &q1, u32 q2, u32 alpha, u32 beta) {
    const u32 kOne = 0x01010101;
    const u32 kMid = 0x20202020;
    u32 oldP1 = p1;
    u32 oldP = p0;
    u32 oldQ = q0;
    u32 oldQ1 = q1;
    u32 mean = __uhadd8(oldP, oldQ);
    u32 newP1 = __uhadd8(mean, p2);
    __usub8(MovieAbsDiff8(p2, oldP), beta);
    newP1 = __sel(oldP1, newP1);
    u32 diff = __uhadd8(~oldQ1, oldP1);
    u32 newQ1 = __uhadd8(mean, q2);
    diff = __uhadd8(diff, kOne);
    diff = __uhadd8(diff, kOne);
    __usub8(MovieAbsDiff8(q2, oldQ), beta);
    newQ1 = __sel(oldQ1, newQ1);
    u32 up = __uqsub8(diff, kMid);
    u32 down = __uqsub8(kMid, diff);
    u32 newP = __uqsub8(__uqadd8(mean, up), down);
    u32 newQ = __uqadd8(__uqsub8(mean, up), down);
    __usub8(MovieAbsDiff8(oldP1, oldP), beta);
    newP = __sel(oldP, newP);
    newQ = __sel(oldQ, newQ);
    newP1 = __sel(oldP1, newP1);
    newQ1 = __sel(oldQ1, newQ1);
    __usub8(MovieAbsDiff8(oldQ, oldQ1), beta);
    newP = __sel(oldP, newP);
    newQ = __sel(oldQ, newQ);
    newP1 = __sel(oldP1, newP1);
    newQ1 = __sel(oldQ1, newQ1);
    __usub8(MovieAbsDiff8(oldP, oldQ), alpha);
    p0 = __sel(oldP, newP);
    q0 = __sel(oldQ, newQ);
    p1 = __sel(oldP1, newP1);
    q1 = __sel(oldQ1, newQ1);
}

// ---- horizontal edges: q points at the first row below the edge ----
template <int Pitch>
inline void MovieRowsWeak(u8 *q, u32 alpha, u32 beta) {
    u32 p1 = MovieLoad4(q - 2 * Pitch);
    u32 q1 = MovieLoad4(q + Pitch);
    u32 p0 = MovieLoad4(q - Pitch);
    u32 q0 = MovieLoad4(q);
    MovieFilterWeak(p1, p0, q0, q1, alpha, beta);
    MovieStore4(q - Pitch, p0);
    MovieStore4(q, q0);
}

template <int Pitch>
inline void MovieRowsStrong(u8 *q, u32 alpha, u32 beta) {
    u32 p2 = MovieLoad4(q - 3 * Pitch);
    u32 p1 = MovieLoad4(q - 2 * Pitch);
    u32 p0 = MovieLoad4(q - Pitch);
    u32 q0 = MovieLoad4(q);
    u32 q1 = MovieLoad4(q + Pitch);
    u32 q2 = MovieLoad4(q + 2 * Pitch);
    MovieFilterStrong(p2, p1, p0, q0, q1, q2, alpha, beta);
    MovieStore4(q - 2 * Pitch, p1);
    MovieStore4(q - Pitch, p0);
    MovieStore4(q, q0);
    MovieStore4(q + Pitch, q1);
}

// the eight rows around the edge go from one plane to the other
template <int Pitch>
inline void MovieRowsWeakCopy(const u8 *s, u8 *d, u32 alpha, u32 beta) {
    u32 q3 = MovieLoad4(s + 3 * Pitch);
    u32 q2 = MovieLoad4(s + 2 * Pitch);
    u32 q1 = MovieLoad4(s + Pitch);
    u32 q0 = MovieLoad4(s);
    MovieStore4(d + 3 * Pitch, q3);
    MovieStore4(d + 2 * Pitch, q2);
    MovieStore4(d + Pitch, q1);
    u32 p3 = MovieLoad4(s - 4 * Pitch);
    u32 p2 = MovieLoad4(s - 3 * Pitch);
    u32 p1 = MovieLoad4(s - 2 * Pitch);
    u32 p0 = MovieLoad4(s - Pitch);
    MovieStore4(d - 4 * Pitch, p3);
    MovieStore4(d - 3 * Pitch, p2);
    MovieStore4(d - 2 * Pitch, p1);
    MovieFilterWeak(p1, p0, q0, q1, alpha, beta);
    MovieStore4(d - Pitch, p0);
    MovieStore4(d, q0);
}

template <int Pitch>
inline void MovieRowsStrongCopy(const u8 *s, u8 *d, u32 alpha, u32 beta) {
    u32 q3 = MovieLoad4(s + 3 * Pitch);
    u32 q2 = MovieLoad4(s + 2 * Pitch);
    u32 q1 = MovieLoad4(s + Pitch);
    u32 q0 = MovieLoad4(s);
    MovieStore4(d + 3 * Pitch, q3);
    MovieStore4(d + 2 * Pitch, q2);
    u32 p3 = MovieLoad4(s - 4 * Pitch);
    u32 p2 = MovieLoad4(s - 3 * Pitch);
    u32 p1 = MovieLoad4(s - 2 * Pitch);
    u32 p0 = MovieLoad4(s - Pitch);
    MovieStore4(d - 4 * Pitch, p3);
    MovieStore4(d - 3 * Pitch, p2);
    MovieFilterStrong(p2, p1, p0, q0, q1, q2, alpha, beta);
    MovieStore4(d - 2 * Pitch, p1);
    MovieStore4(d - Pitch, p0);
    MovieStore4(d, q0);
    MovieStore4(d + Pitch, q1);
}

// four rows that no edge touches, 32 bytes at a time
template <int Pitch>
inline void MovieCopyRows4(const u8 *s, u8 *d, s32 width) {
    s32 rows = 4;
    do {
        s32 n = width;
        do {
            __pld(s + 0x20);
            const u64 *from = (const u64 *)s;
            u64 *to = (u64 *)d;
            u64 v3 = from[3];
            u64 v2 = from[2];
            u64 v1 = from[1];
            u64 v0 = from[0];
            to[3] = v3;
            to[2] = v2;
            to[1] = v1;
            to[0] = v0;
            s += 0x20;
            d += 0x20;
            n -= 0x20;
        } while (n > 0);
        s += n;
        d += n;
        s += Pitch - width;
        d += Pitch - width;
    } while (--rows != 0);
}

// ---- vertical edges: x points at the block in front of the edge, which lies at x + 8 ----
// lanes 0 and 2 (Even) or 1 and 3 (Odd) of two words with two rows each, as one column of four rows
inline u32 MovieColumnEven(u32 rows02, u32 rows13) { return __uxtb16(rows02) | (__uxtb16(rows13) << 8); }
inline u32 MovieColumnOdd(u32 rows02, u32 rows13) {
    return __uxtb16(__ror(rows02, 8)) | (__uxtb16(__ror(rows13, 8)) << 8);
}
inline u32 MoviePackLow(u32 a, u32 b) { return (a & 0xFFFF) | ((b << 16) & 0xFFFF0000); }
inline u32 MoviePackHigh(u32 a, u32 b) { return (b & 0xFFFF0000) | (((s32)a >> 16) & 0xFFFF); }

template <int Pitch>
inline void MovieColsWeak(u8 *x, u32 alpha, u32 beta) {
    u32 l1 = MovieLoad4(x + Pitch + 4);
    u32 r1 = MovieLoad4(x + Pitch + 8);
    u32 l3 = MovieLoad4(x + 3 * Pitch + 4);
    u32 r3 = MovieLoad4(x + 3 * Pitch + 8);
    u32 l0 = MovieLoad4(x + 4);
    u32 r0 = MovieLoad4(x + 8);
    u32 l2 = MovieLoad4(x + 2 * Pitch + 4);
    u32 r2 = MovieLoad4(x + 2 * Pitch + 8);
    u32 l13 = MoviePackHigh(l1, l3);
    u32 l02 = MoviePackHigh(l0, l2);
    u32 r13 = MoviePackLow(r1, r3);
    u32 r02 = MoviePackLow(r0, r2);
    u32 p1 = MovieColumnEven(l02, l13);
    u32 p0 = MovieColumnOdd(l02, l13);
    u32 q0 = MovieColumnEven(r02, r13);
    u32 q1 = MovieColumnOdd(r02, r13);
    MovieFilterWeak(p1, p0, q0, q1, alpha, beta);
    x[7] = (u8)p0;
    x[8] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[Pitch + 7] = (u8)p0;
    x[Pitch + 8] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[2 * Pitch + 7] = (u8)p0;
    x[2 * Pitch + 8] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[3 * Pitch + 7] = (u8)p0;
    x[3 * Pitch + 8] = (u8)q0;
}

template <int Pitch>
inline void MovieColsStrong(u8 *x, u32 alpha, u32 beta) {
    u32 l1 = MovieLoad4(x + Pitch + 4);
    u32 r1 = MovieLoad4(x + Pitch + 8);
    u32 l3 = MovieLoad4(x + 3 * Pitch + 4);
    u32 r3 = MovieLoad4(x + 3 * Pitch + 8);
    u32 l0 = MovieLoad4(x + 4);
    u32 r0 = MovieLoad4(x + 8);
    u32 l2 = MovieLoad4(x + 2 * Pitch + 4);
    u32 r2 = MovieLoad4(x + 2 * Pitch + 8);
    u32 lowL13 = MoviePackLow(l1, l3);
    u32 l13 = MoviePackHigh(l1, l3);
    u32 lowL02 = MoviePackLow(l0, l2);
    u32 l02 = MoviePackHigh(l0, l2);
    u32 highR13 = MoviePackHigh(r1, r3);
    u32 r13 = MoviePackLow(r1, r3);
    u32 highR02 = MoviePackHigh(r0, r2);
    u32 r02 = MoviePackLow(r0, r2);
    u32 p1 = MovieColumnEven(l02, l13);
    u32 p0 = MovieColumnOdd(l02, l13);
    u32 p2 = MovieColumnOdd(lowL02, lowL13);
    u32 q0 = MovieColumnEven(r02, r13);
    u32 q1 = MovieColumnOdd(r02, r13);
    u32 q2 = MovieColumnEven(highR02, highR13);
    MovieFilterStrong(p2, p1, p0, q0, q1, q2, alpha, beta);
    x[6] = (u8)p1;
    x[7] = (u8)p0;
    x[8] = (u8)q0;
    x[9] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[Pitch + 6] = (u8)p1;
    x[Pitch + 7] = (u8)p0;
    x[Pitch + 8] = (u8)q0;
    x[Pitch + 9] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[2 * Pitch + 6] = (u8)p1;
    x[2 * Pitch + 7] = (u8)p0;
    x[2 * Pitch + 8] = (u8)q0;
    x[2 * Pitch + 9] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[3 * Pitch + 6] = (u8)p1;
    x[3 * Pitch + 7] = (u8)p0;
    x[3 * Pitch + 8] = (u8)q0;
    x[3 * Pitch + 9] = (u8)q1;
}

#endif
