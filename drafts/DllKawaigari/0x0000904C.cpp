//! DllKawaigari:0x0000904C sub_DllKawaigari_0000904C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllKawaigari_000001B0(s32, s32);
extern "C" void sub_DllKawaigari_0000DC08(u32 *, s16 *, u8 *, s16 *);

extern const s8 data_DllKawaigari_00106854[];

static inline bool IsOutside(const s16 *p, s32 w, s32 h) {
    return p[0] >= w || p[0] < 0 || p[1] >= h || p[1] < 0;
}

static inline s32 GetTilt(const s16 *a, const s16 *b) {
    s32 bx = b[0];
    s32 ax = a[0];
    if (bx == ax) {
        return 0;
    }
    s32 t = sub_DllKawaigari_000001B0((b[1] - a[1]) << 7, bx - ax) + 0x80;
    if (t >= 0xFF) {
        t = 0xFF;
    } else if (t < 0) {
        t = 0;
    }
    return data_DllKawaigari_00106854[t];
}

extern "C" s32 sub_DllKawaigari_0000904C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 ret;
    if (arg1 == 0 || arg2 <= 0 || arg3 <= 0 || arg5 == 0) {
        ret = -1;
    } else {
        const s16 *mouth = &M2C_FIELD(arg5, s16 *, 0xF4);
        const s16 *left = &M2C_FIELD(arg5, s16 *, 0x10);
        const s16 *right = &M2C_FIELD(arg5, s16 *, 0x14);
        if (IsOutside(mouth, arg2, arg3) || IsOutside(left, arg2, arg3) || IsOutside(right, arg2, arg3)) {
            ret = -1;
        } else {
            u32 image[6];
            {
                s16 points[32][2];
                s16 info[0x34];
                M2C_FIELD(image, u16 *, 0) = arg2;
                M2C_FIELD(image, u16 *, 2) = arg3;
                M2C_FIELD(image, u16 *, 4) = 1;
                M2C_FIELD(image, u16 *, 6) = 0x20;
                M2C_FIELD(image, u8 **, 8) = arg1;
                info[0x29] = GetTilt(left, right);
                points[7][0] = left[0];
                points[7][1] = left[1];
                points[12][0] = right[0];
                points[12][1] = right[1];
                points[14][0] = mouth[0];
                points[14][1] = mouth[1];
                u8 * val = arg0 + 0xEEFB4;
                sub_DllKawaigari_0000DC08(image, info, val, points[0]);
                M2C_FIELD(arg5, s16 *, 0x10C) = points[15][0];
                M2C_FIELD(arg5, s16 *, 0x10E) = points[15][1];
                M2C_FIELD(arg5, s16 *, 0x124) = points[16][0];
                M2C_FIELD(arg5, s16 *, 0x126) = points[16][1];
                M2C_FIELD(arg5, s16 *, 0x100) = points[18][0];
                M2C_FIELD(arg5, s16 *, 0x102) = points[18][1];
                M2C_FIELD(arg5, s16 *, 0x118) = points[17][0];
                M2C_FIELD(arg5, s16 *, 0x11A) = points[17][1];
                M2C_FIELD(arg5, s16 *, 0x58) = points[2][0];
                M2C_FIELD(arg5, s16 *, 0x5A) = points[2][1];
                M2C_FIELD(arg5, s16 *, 0x64) = points[3][0];
                M2C_FIELD(arg5, s16 *, 0x66) = points[3][1];
                M2C_FIELD(arg5, s16 *, 0x70) = points[0][0];
                M2C_FIELD(arg5, s16 *, 0x72) = points[0][1];
                M2C_FIELD(arg5, s16 *, 0x7C) = points[1][0];
                M2C_FIELD(arg5, s16 *, 0x7E) = points[1][1];
                M2C_FIELD(arg5, s16 *, 0x88) = points[4][0];
                M2C_FIELD(arg5, s16 *, 0x8A) = points[4][1];
                M2C_FIELD(arg5, s16 *, 0x98) = points[5][0];
                M2C_FIELD(arg5, s16 *, 0x9A) = points[5][1];
                M2C_FIELD(arg5, s16 *, 0xA8) = points[9][0];
                M2C_FIELD(arg5, s16 *, 0xAA) = points[9][1];
                M2C_FIELD(arg5, s16 *, 0xB8) = points[10][0];
                M2C_FIELD(arg5, s16 *, 0xBA) = points[10][1];
            }
            ret = 0;
        }
    }
    return ret;
}
