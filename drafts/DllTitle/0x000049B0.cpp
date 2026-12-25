//! DllTitle:0x000049B0 sub_DllTitle_000049B0
#include "types.h"

// ARMv6 SIMD edge-preserving smoothing across a vertical block edge: four rows at a time,
// the pixel columns transposed into byte lanes with pack/extend, filtered, stored back by byte.
struct TitleBlockFilter {
    u32 pad0;
    u8 *image;      // rows are 1024 bytes apart
    s32 width;
    s32 height;
    u32 limitEdge;  // low byte replicated into all 4 lanes
    u32 limitStep;
};

static inline u32 PackHiLow(u32 hi, u32 lo)    // pkhtb hi, lo, asr #16
{
    return (hi & 0xFFFF0000u) | (((s32)lo >> 16) & 0xFFFFu);
}

static inline u32 PackLowHi(u32 lo, u32 hi)    // pkhbt lo, hi, lsl #16
{
    return (lo & 0xFFFFu) | ((hi << 16) & 0xFFFF0000u);
}

static inline u32 Lanes(u32 evenRows, u32 oddRows)
{
    return __uxtb16(evenRows) | (__uxtb16(oddRows) << 8);
}

static inline void FilterEdge(u8 *p, u32 limEdge, u32 limStep)
{
    const u32 k01 = 0x01010101u;
    const u32 k20 = 0x20202020u;
    const u32 *r0 = (const u32 *)(p + 4);
    const u32 *r1 = (const u32 *)(p + 0x404);
    const u32 *r2 = (const u32 *)(p + 0x804);
    const u32 *r3 = (const u32 *)(p + 0xC04);
    u32 hi1 = PackHiLow(r3[0], r1[0]);
    u32 hi0 = PackHiLow(r2[0], r0[0]);
    u32 lo1 = PackLowHi(r1[1], r3[1]);
    u32 lo0 = PackLowHi(r0[1], r2[1]);
    u32 a = Lanes(hi0, hi1);
    u32 b = Lanes(__ror(hi0, 8), __ror(hi1, 8));
    u32 c = Lanes(lo0, lo1);
    u32 d = Lanes(__ror(lo0, 8), __ror(lo1, 8));
    u32 n = __uhadd8(__uhadd8(__uhadd8(~d, a), k01), k01);
    u32 avg = __uhadd8(b, c);
    u32 up = __uqsub8(n, k20);
    u32 dn = __uqsub8(k20, n);
    u32 nb = __uqsub8(__uqadd8(avg, up), dn);
    u32 nc = __uqadd8(__uqsub8(avg, up), dn);
    __ssub8(__uadd8(__uqsub8(b, a), __uqsub8(a, b)), limStep);
    nb = __sel(b, nb);
    nc = __sel(c, nc);
    __ssub8(__uadd8(__uqsub8(d, c), __uqsub8(c, d)), limStep);
    nb = __sel(b, nb);
    nc = __sel(c, nc);
    __ssub8(__uadd8(__uqsub8(c, b), __uqsub8(b, c)), limEdge);
    nb = __sel(b, nb);
    nc = __sel(c, nc);
    for (int row = 0; row < 4; row++) {
        p[row * 0x400 + 7] = (u8)nb;
        p[row * 0x400 + 8] = (u8)nc;
        nb >>= 8;
        nc >>= 8;
    }
}

//! DllTitle:0x000049B0 sub_DllTitle_000049B0
void sub_DllTitle_000049B0(TitleBlockFilter *f)
{
    TitleBlockFilter * f_t53 = f;
    TitleBlockFilter* f_c3 = f_t53;
    u8 *p = f_c3->image;
    u32 limStep = f_c3->limitStep;
    u32 limEdge = f_c3->limitEdge;
    limStep |= limStep << 8;
    limEdge |= limEdge << 8;
    limStep |= limStep << 16;
    limEdge |= limEdge << 16;
    s32 w = f_c3->width - 0x20;
    s32 h = f_c3->height;
    do {
        s32 x = w;
        if (x > 0) {
            do {
                __pld(p + 0x20);
                FilterEdge(p, limEdge, limStep);
                __pld(p + 0x420);
                FilterEdge(p + 8, limEdge, limStep);
                int k72 = 0x820;
                __pld(p + k72);
                
                FilterEdge(p + 16, limEdge, limStep);
                __pld(p + 0xC40);
                FilterEdge(p + 24, limEdge, limStep);
                p += 0x20;
                x -= 0x20;
            } while (x > 0);
        }
        x += 0x18;
        if (x != 0) {
            do {
                FilterEdge(p, limEdge, limStep);
                int k84 = 8;
                p += k84;
                x -= 8;
            } while (x > 0);
        }
        p += 0x1000 - (f_c3->width - 8);
        h -= 4;
    } while (h != 0);
}
