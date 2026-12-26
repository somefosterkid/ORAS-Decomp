//! 0x0032476C sub_main_0032476C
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_004B2CAC(...);


extern s32 data_0062C284;
extern s32 data_0062C384;
extern s32 data_0062C39C;

extern "C" u8 *sub_main_0032476C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *arg0_c = arg0;
    M2C_UNK32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 temp_r1;
    M2C_UNK32 temp_r2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r5;
    M2C_UNK32 temp_r0 = M2C_FIELD(arg2, M2C_UNK32 *, 0x28);
    {
        sp0 = temp_r0;
        u8 * arg2_c = arg2;
        var_r5 = arg1;
        {
            M2C_UNK32 *g_14 = &M2C_FIELD(arg2_c, M2C_UNK32 *, 0x14);
            temp_r1 = (*g_14);
            sp4 = temp_r1;
            temp_r2 = M2C_FIELD(arg2_c, M2C_UNK32 *, 0x10);
        }
    }
    sp8 = temp_r2;
    if (M2C_FIELD(arg0_c, u8 *, 0x6A2) != 3) {
        u8 * temp_r3 = (u8 *)((s32 *)((u8 *)(&data_0062C384) - 0x100));
        {
            M2C_UNK32 *at = &M2C_FIELD(temp_r3, M2C_UNK32 *, 0x128);
            *at = temp_r0;
        }
        M2C_FIELD(&data_0062C384, M2C_UNK32 *, 0x40) = temp_r0;
        u8 * temp_r4 = (u8 *)((s32 *)((u8 *)(&data_0062C384) + 0x58));
        M2C_FIELD(&data_0062C384, M2C_UNK32 *, 0x58) = temp_r0;
        u8 * temp_r3_in = temp_r3;
        M2C_FIELD(temp_r4, M2C_UNK32 *, 0x18) = temp_r1;
        M2C_FIELD((temp_r4 + 0x18), M2C_UNK32 *, 8) = temp_r2;
        sub_00145334(var_r5, temp_r3_in + 0x118, 0x88);
        var_r5 += 0x88;
    } else {
        if (sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C39C) + 0x10)) != sub_main_004B2CAC(&sp0) || sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C39C) + 0x58)) != sub_main_004B2CAC(&sp4) || sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C39C) + 0x60)) != sub_main_004B2CAC(&sp8)) {
            M2C_FIELD(&data_0062C284, M2C_UNK32 *, 0x128) = sp0;
            M2C_FIELD(&data_0062C384, M2C_UNK32 *, 0x40) = sp0;
            M2C_FIELD(&data_0062C384, M2C_UNK32 *, 0x58) = sp0;
            M2C_FIELD(&data_0062C384, f32 *, 0x70) = M2C_FIELD(&sp4, f32 *, 0);
            M2C_FIELD(&data_0062C384, f32 *, 0x78) = M2C_FIELD(&sp8, f32 *, 0);
            u32 *out = (u32 *) var_r5;
            *out++ = sp0;
            int const &c0 = 0xF00CB;
            *out++ = c0;
            *out++ = M2C_FIELD(&data_0062C39C, u32 *, 0x28);
            int const &c1 = 0xF00D3;
            *out++ = c1;
            *out++ = M2C_FIELD(&data_0062C39C, u32 *, 0x40);
            int const &c2 = 0xF00DB;
            *out++ = c2;
            *out++ = M2C_FIELD(&data_0062C39C, u32 *, 0x58);
            int const &c3 = 0xF00F3;
            *out++ = c3;
            *out++ = M2C_FIELD(&data_0062C39C, u32 *, 0x60);
            int const &c4 = 0xF00FD;
            *out++ = c4;
            var_r5 = (u8 *) out;
        }
    }
    return var_r5;
}
