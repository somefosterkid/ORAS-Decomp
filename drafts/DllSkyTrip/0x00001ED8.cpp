//@flags: fpreg
#include <math.h>
//! DllSkyTrip:0x00001ED8 sub_DllSkyTrip_00001ED8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u32 sub_DllSkyTrip_000002C0(f32 *, s32, s32, f32);

extern s32 data_DllSkyTrip_0000DCC0;
extern s32 data_DllSkyTrip_0000DCE8;
extern s32 data_DllSkyTrip_00011448;

extern "C" void sub_DllSkyTrip_00001ED8(u8 *arg0, u8 *arg1, s32 arg2) {
    f32 sp0;
    f32 sp8[4];
    f32 temp_s0;
    f32 temp_s1;
    f32 var_s16;
    f32 var_s16_2;
    f32 var_s16_3;
    u32 temp_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r6;
    sp0 = -1.0f;
    temp_r0 = sub_DllSkyTrip_000002C0(&sp0, 1, arg2, 30.0f);
    {
        u32 h3 = temp_r0 * 4;
        s32 arg3_2 = 0;
        var_s16 = M2C_FIELD(((u8 *)&data_DllSkyTrip_0000DCC0 + (h3)), f32 *, arg3_2);
    }
    if ((temp_r0 >= 5U) && (temp_r0 != 9)) {
        var_s16 += sp0;
    }
    u8 ** h2 = M2C_FIELD(arg0, u8 ***, 8);
    temp_r0_2 = h2;
    f32 whole = (f32) (s32) var_s16;
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_2, 1, (f32) (s32) var_s16);
    var_r5 = 0;
    while ((u32) M2C_FIELD(arg0, u32 *, 0x24) > var_r5) {
        u32 h4 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_r0_3 = M2C_FIELD((h4 + (var_r5 * 4)), u8 ***, 0);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, f32), 0x38)(temp_r0_3, var_s16);
        var_r5 += 1;
    }
    var_s16_2 = M2C_FIELD(((u8 *)&data_DllSkyTrip_0000DCE8 + (temp_r0 * 4)), f32 *, 0);
    if (temp_r0 == 5) {
        var_s16_2 += sp0 * 0.033333335f;
    } else if (temp_r0 == 8) {
        var_s16_2 -= sp0 * 0.033333335f;
    }
    var_r5_2 = 0;
    do {
        float const &c0 = 0.0f;
        sp8[0] = c0;
        sp8[1] = 0.0f;
        temp_r6 = arg0 + (var_r5_2 * 4);
        sp8[2] = 0.0f;
        sp8[3] = 1.0f;
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 8);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32, f32 *), 0x54)(temp_r0_4, M2C_FIELD(temp_r6, s32 *, 0x28), 0, &sp8[0]);
        sp8[3] = var_s16_2;
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 8);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r0_5, M2C_FIELD(temp_r6, s32 *, 0x28), 0, &sp8[0]);
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
    f32 h5 = 0.0f;
    sp8[0] = 0.0f;
    sp8[1] = 0.0f;
    sp8[2] = h5;
    sp8[3] = 1.0f;
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 8);
    f32 rest = 1.0f - var_s16_2;
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32, f32 *), 0x54)(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x34), 0, &sp8[0]);
    sp8[3] = rest;
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 8);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r0_7, M2C_FIELD(arg0, s32 *, 0x34), 0, &sp8[0]);
    temp_s0 = M2C_FIELD(arg1, f32 *, 0);
    temp_s1 = M2C_FIELD(arg1, f32 *, 8);
    temp_s0 = M2C_FIELD(&data_DllSkyTrip_00011448, f32 *, 0) - temp_s0;
    temp_s1 = M2C_FIELD(&data_DllSkyTrip_00011448, f32 *, 4) - temp_s1;
    {
        f32 fma0 = temp_s0 * temp_s0;
        f32 h0 = sqrtf((fma0) + (temp_s1 * temp_s1)) - 1000.0f;
        var_s16_3 = (h0) * 0.001f;
    }
    f32 h1 = h5;
    f32 one = 1.0f;
    if (var_s16_3 >= one) {
        var_s16_3 = 1.0f;
    } else if (!(var_s16_3 > h5)) {
        var_s16_3 = h5;
    }
    sp8[0] = h1;
    sp8[1] = h1;
    sp8[2] = h1;
    sp8[3] = 1.0f;
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 8);
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32, f32 *), 0x54)(temp_r0_8, M2C_FIELD(arg0, s32 *, 0x38), 0, &sp8[0]);
    sp8[3] = var_s16_3;
    s32 ahead = M2C_FIELD((arg0 + 8), s32 *, 0x30);
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 8);
    M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r0_9, ahead, 0, &sp8[0]);
}
