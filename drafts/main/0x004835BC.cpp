//@flags: fpreg
//! 0x004835BC sub_main_004835BC
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" f32 * sub_main_001452D4(f32 *out, const f32 *m, const f32 *v);

static inline u8 *RecAt(u32 *r, u32 off) {
    return reinterpret_cast<u8 *>(r) + off;
}

static inline void TwinHeld(u8 * arg0, u32 *rec, int kHeld)
{
        u32 *rec_s = rec;
        sub_main_001452D4(reinterpret_cast<f32 *>(RecAt(rec, 4)), reinterpret_cast<const f32 *>(arg0 + 0xCC),
                          reinterpret_cast<f32 *>(RecAt(rec, 4)));
        sub_main_001452D4(reinterpret_cast<f32 *>(RecAt(rec_s, 0x10)), reinterpret_cast<const f32 *>(arg0 + 0xCC),
                          reinterpret_cast<f32 *>(RecAt(rec_s, 0x10)));
        RecAt(rec_s, kHeld)[0] = kHeld;
}

//! 0x004835BC sub_main_004835BC
static __forceinline const u8 * Step1(u8 *const &arg0, u8 *arg2, u8 *arg2_s, u32 *rec, const u8 * &s, s32 &v) {
    const u8 *alt;
    CopyBlockTo<u32, 3>(reinterpret_cast<u32 *>(RecAt(rec, 4)), reinterpret_cast<const u32 *>(arg2 + 4));
    CopyBlockTo<u32, 3>(reinterpret_cast<u32 *>(RecAt(rec, 0x10)), reinterpret_cast<const u32 *>(arg2 + 0x10));
    *reinterpret_cast<u32 *>(RecAt(rec, 0x1C)) = *reinterpret_cast<const u32 *>(arg2 + 0x1C);
    *reinterpret_cast<u32 *>(RecAt(rec, 0x20)) = *reinterpret_cast<const u32 *>(arg2 + 0x20);
    RecAt(rec, 0x24)[0] = arg2[0x24];
    RecAt(rec, 0x25)[0] = arg2[0x25];
    v = *reinterpret_cast<const s32 *>(arg2_s + 4);
    alt = arg0 + 0x28;
    if (v < 0x4CBEBC20) {
        s = arg2_s;
    } else if (v < 0x4D3EBC20) {
        s = arg0;
    } else {
        s = alt;
    }
    CopyBlockTo<f32, 3>(reinterpret_cast<f32 *>(RecAt(rec, 4)), reinterpret_cast<const f32 *>(s + 4));
    v = *reinterpret_cast<const s32 *>(arg2_s + 0x10);
    if (v < 0x4CBEBC20) {
        s = arg2_s;
    } else if (v < 0x4D3EBC20) {
        s = arg0;
    } else {
        s = alt;
    }
    CopyBlockTo<f32, 3>(reinterpret_cast<f32 *>(RecAt(rec, 0x10)), reinterpret_cast<const f32 *>(s + 0x10));
    return alt;
}
extern "C" void sub_main_004835BC(void * arg1, u8 * arg0, u8 * arg2) {
    u32 rec[10];
    u8 kind = arg2[0];
    const u8 *alt;
    const u8 *s;
    s32 v;
    u8 * arg2_in = arg2;
    RecAt(rec, 0)[0] = kind;
    alt = Step1(arg0, arg2_in, arg2_in, rec, s, v);
    v = *reinterpret_cast<const s32 *>(arg2_in + 0x1C);
    if (v < 0x4CBEBC20) {
        s = arg2_in;
    } else if (v < 0x4D3EBC20) {
        s = arg0;
    } else {
        s = alt;
    }
    *reinterpret_cast<u32 *>(RecAt(rec, 0x1C)) = *reinterpret_cast<const u32 *>(s + 0x1C);
    v = *reinterpret_cast<const s32 *>(arg2_in + 0x20);
    if (v < 0x4CBEBC20) {
        s = arg2_in;
    } else if (v < 0x4D3EBC20) {
        s = arg0;
    } else {
        s = alt;
    }
    *reinterpret_cast<u32 *>(RecAt(rec, 0x20)) = *reinterpret_cast<const u32 *>(s + 0x20);
    if (kind == 2) {
        TwinHeld(arg2_in, rec, 0);
    }
    sub_00145334(arg1, rec, 0x26);
}
