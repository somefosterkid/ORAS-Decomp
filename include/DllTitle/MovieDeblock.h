#ifndef DLLTITLE_MOVIEDEBLOCK_H
#define DLLTITLE_MOVIEDEBLOCK_H
// Luma deblocking filters of the title movie decoder. There is one set of functions per plane pitch (0x100, 0x200,
// 0x400 bytes). Four pixels are filtered at a time as the byte lanes of one word (ARMv6 parallel instructions).
// Names: p3 p2 p1 p0 | q0 q1 q2 q3 are the pixels on the two sides of a block edge.
#include "types.h"
#include "armintr.h"

struct MovieDeblockArgs {
    u32 *src;   // 0x00 only read by the filters that write to another plane
    u32 *plane; // 0x04 the plane that is written, four pixels per element
    s32 width;  // 0x08
    s32 height; // 0x0C
    u32 alpha;  // 0x10 limit of the step across the edge
    u32 beta;   // 0x14 limit of the steps beside the edge
};

// eight pixels of one row
union MovieSpan {
    u8 px[8];
    u32 word[2];
    u64 all;
};

// one byte in all four lanes
inline u32 MovieSplat8(u32 v) {
    v |= v << 8;
    return v | (v << 16);
}

// |a - b| in every lane
inline u32 MovieAbsDiff8(u32 a, u32 b) { return __uadd8(__uqsub8(a, b), __uqsub8(b, a)); }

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
// The filter is written out here in the order of the game's code.
template <int Pitch>
__forceinline void MovieRowsWeak(u32 *q, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 4 };
    u32 p1 = q[-2 * kRow];
    u32 q1 = q[kRow];
    u32 p0 = q[-kRow];
    u32 q0 = q[0];
    u32 diff = __uhadd8(~q1, p1);
    diff = __uhadd8(diff, 0x01010101);
    u32 mean = __uhadd8(p0, q0);
    u32 rise = __uqsub8(p1, p0);
    diff = __uhadd8(diff, 0x01010101);
    u32 fall = __uqsub8(p0, p1);
    u32 up = __uqsub8(diff, 0x20202020);
    u32 down = __uqsub8(0x20202020, diff);
    u32 newP = __uqadd8(mean, up);
    u32 stepP = __uadd8(fall, rise);
    newP = __uqsub8(newP, down);
    u32 newQ = __uqsub8(mean, up);
    u32 riseQ = __uqsub8(q0, q1);
    newQ = __uqadd8(newQ, down);
    u32 fallQ = __uqsub8(q1, q0);
    __ssub8(stepP, beta);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    u32 stepQ = __uadd8(fallQ, riseQ);
    u32 fallE = __uqsub8(p0, q0);
    u32 riseE = __uqsub8(q0, p0);
    __ssub8(stepQ, beta);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    u32 edge = __uadd8(fallE, riseE);
    __ssub8(edge, alpha);
    newP = __sel(p0, newP);
    newQ = __sel(q0, newQ);
    q[-kRow] = newP;
    q[0] = newQ;
}

// same steps, written in the order of the game's code; reads and writes the rows itself

template <int Pitch>
inline void MovieRowsStrong(u32 *q, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 4 };
    u32 p2 = q[-3 * kRow];
    u32 p1 = q[-2 * kRow];
    u32 p0 = q[-kRow];
    u32 q0 = q[0];
    u32 q1 = q[kRow];
    u32 q2 = q[2 * kRow];
    MovieFilterStrong(p2, p1, p0, q0, q1, q2, alpha, beta);
    q[-2 * kRow] = p1;
    q[-kRow] = p0;
    q[0] = q0;
    q[kRow] = q1;
}

// the eight rows around the edge go from one plane to the other
template <int Pitch>
inline void MovieRowsWeakCopy(const u32 *s, u32 *d, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 4 };
    u32 q3 = s[3 * kRow];
    u32 q2 = s[2 * kRow];
    u32 q1 = s[kRow];
    u32 q0 = s[0];
    d[3 * kRow] = q3;
    d[2 * kRow] = q2;
    d[kRow] = q1;
    u32 p3 = s[-4 * kRow];
    u32 p2 = s[-3 * kRow];
    u32 p1 = s[-2 * kRow];
    u32 p0 = s[-kRow];
    d[-4 * kRow] = p3;
    d[-3 * kRow] = p2;
    d[-2 * kRow] = p1;
    MovieFilterWeak(p1, p0, q0, q1, alpha, beta);
    d[-kRow] = p0;
    d[0] = q0;
}

template <int Pitch>
inline void MovieRowsStrongCopy(const u32 *s, u32 *d, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 4 };
    u32 q3 = s[3 * kRow];
    u32 q2 = s[2 * kRow];
    u32 q1 = s[kRow];
    u32 q0 = s[0];
    d[3 * kRow] = q3;
    d[2 * kRow] = q2;
    u32 p3 = s[-4 * kRow];
    u32 p2 = s[-3 * kRow];
    u32 p1 = s[-2 * kRow];
    u32 p0 = s[-kRow];
    d[-4 * kRow] = p3;
    d[-3 * kRow] = p2;
    MovieFilterStrong(p2, p1, p0, q0, q1, q2, alpha, beta);
    d[-2 * kRow] = p1;
    d[-kRow] = p0;
    d[0] = q0;
    d[kRow] = q1;
}

// four rows that no edge touches, 32 bytes at a time
template <int Pitch>
inline void MovieCopyRows4(const u32 *src, u32 *dst, s32 width) {
    for (s32 row = 0; row < 4; row++) {
        const MovieSpan *s = (const MovieSpan *)(src + row * (Pitch / 4));
        MovieSpan *d = (MovieSpan *)(dst + row * (Pitch / 4));
        s32 n = width;
        do {
            __pld(s + 4);
            u64 v3 = s[3].all;
            u64 v2 = s[2].all;
            u64 v1 = s[1].all;
            u64 v0 = s[0].all;
            d[3].all = v3;
            d[2].all = v2;
            d[1].all = v1;
            d[0].all = v0;
            s += 4;
            d += 4;
            n -= 0x20;
        } while (n > 0);
    }
}

// ---- vertical edges: x[0] are the pixels in front of the edge, x[1] those behind it ----
// lanes 0 and 2 (Even) or 1 and 3 (Odd) of two words with two rows each, as one column of four rows
inline u32 MovieColumnEven(u32 rows02, u32 rows13) { return __uxtb16(rows02) | (__uxtb16(rows13) << 8); }
inline u32 MovieColumnOdd(u32 rows02, u32 rows13) {
    return __uxtb16(__ror(rows02, 8)) | (__uxtb16(__ror(rows13, 8)) << 8);
}
inline u32 MoviePackLow(u32 a, u32 b) { return (a & 0xFFFF) | ((b << 16) & 0xFFFF0000); }
inline u32 MoviePackHigh(u32 a, u32 b) { return (b & 0xFFFF0000) | (((s32)a >> 16) & 0xFFFF); }

template <int Pitch>
inline void MovieColsWeak(MovieSpan *x, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 8 };
    u32 l1 = x[kRow].word[1];
    u32 r1 = x[kRow + 1].word[0];
    u32 l3 = x[3 * kRow].word[1];
    u32 r3 = x[3 * kRow + 1].word[0];
    u32 l0 = x[0].word[1];
    u32 r0 = x[1].word[0];
    u32 l2 = x[2 * kRow].word[1];
    u32 r2 = x[2 * kRow + 1].word[0];
    u32 l13 = MoviePackHigh(l1, l3);
    u32 l02 = MoviePackHigh(l0, l2);
    u32 r13 = MoviePackLow(r1, r3);
    u32 r02 = MoviePackLow(r0, r2);
    u32 p1 = MovieColumnEven(l02, l13);
    u32 p0 = MovieColumnOdd(l02, l13);
    u32 q0 = MovieColumnEven(r02, r13);
    u32 q1 = MovieColumnOdd(r02, r13);
    MovieFilterWeak(p1, p0, q0, q1, alpha, beta);
    x[0].px[7] = (u8)p0;
    x[1].px[0] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[kRow].px[7] = (u8)p0;
    x[kRow + 1].px[0] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[2 * kRow].px[7] = (u8)p0;
    x[2 * kRow + 1].px[0] = (u8)q0;
    p0 >>= 8;
    q0 >>= 8;
    x[3 * kRow].px[7] = (u8)p0;
    x[3 * kRow + 1].px[0] = (u8)q0;
}

template <int Pitch>
inline void MovieColsStrong(MovieSpan *x, u32 alpha, u32 beta) {
    enum { kRow = Pitch / 8 };
    u32 l1 = x[kRow].word[1];
    u32 r1 = x[kRow + 1].word[0];
    u32 l3 = x[3 * kRow].word[1];
    u32 r3 = x[3 * kRow + 1].word[0];
    u32 l0 = x[0].word[1];
    u32 r0 = x[1].word[0];
    u32 l2 = x[2 * kRow].word[1];
    u32 r2 = x[2 * kRow + 1].word[0];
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
    x[0].px[6] = (u8)p1;
    x[0].px[7] = (u8)p0;
    x[1].px[0] = (u8)q0;
    x[1].px[1] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[kRow].px[6] = (u8)p1;
    x[kRow].px[7] = (u8)p0;
    x[kRow + 1].px[0] = (u8)q0;
    x[kRow + 1].px[1] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[2 * kRow].px[6] = (u8)p1;
    x[2 * kRow].px[7] = (u8)p0;
    x[2 * kRow + 1].px[0] = (u8)q0;
    x[2 * kRow + 1].px[1] = (u8)q1;
    p1 >>= 8;
    p0 >>= 8;
    q0 >>= 8;
    q1 >>= 8;
    x[3 * kRow].px[6] = (u8)p1;
    x[3 * kRow].px[7] = (u8)p0;
    x[3 * kRow + 1].px[0] = (u8)q0;
    x[3 * kRow + 1].px[1] = (u8)q1;
}

#endif
