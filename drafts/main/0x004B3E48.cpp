//@flags: fpreg
//! 0x004B3E48 sub_main_004B3E48
#include "types.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" s32 sub_main_004C2C7C(...);
extern "C" s32 sub_main_004C2D88(u8 **, u8 *, s32, s32, f32);


static __forceinline u8 * Step1(s32 arg2, s32 temp_r2_2, u8 *temp_r1_2, u8 *var_r1) {
    if (!(var_r1 == 0)) {
                temp_r1_2 = var_r1 + (arg2 * 0x10);
                u8 *p28 = temp_r1_2 + 0x28;
                temp_r2_2 = M2C_FIELD(p28, s32 *, 0);
                if (!(temp_r2_2 != 0)) {
                    var_r1 = 0;
                } else {
                    var_r1 = p28 + temp_r2_2;
                }
            }
    return var_r1;
}
extern "C" u8 *sub_main_004B3E48(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 h2 = arg2;
    u8 * h4 = arg0;
    s32 h0 = h2;
    u8 * h1 = h4;
    u8 *sp0;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_4;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r7;
    u8 *var_r2_2;
    s32 var_r3;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r2_3;
    u8 *temp_r2_5;
    u8 *temp_r2_6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 * h3 = arg0;
    {
        u8 *var_r2;
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *, s32), 0x1C)(arg0, h0);
        u8 * h7 = arg0;
        if (var_r0 != 0) {
            u8 *temp_r3;
            temp_r3 = M2C_FIELD(arg0, u8 **, 8);
            var_r0_2 = 0;
            temp_r2 = M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 8), s32 *, 0x14);
            s32 h6 = 4;
            if (!(temp_r2 != 0)) {
                var_r1 = 0;
            } else {
                var_r1 = ((u8 *) (M2C_FIELD(temp_r3, u8 **, 8) + 0x14)) + temp_r2;
            }
            var_r1 = Step1(h2, temp_r2_2, temp_r1_2, var_r1);
            h0 = M2C_FIELD((M2C_FIELD(temp_r3, s32 *, 0x10) + (M2C_FIELD(var_r1, s32 *, 0xC) * 4)), s32 *, 0);
            temp_ip = h0;
            s32 val = M2C_FIELD(h3, s32 *, 0x14);
            temp_r1_3 = M2C_FIELD((val + (h2 * h6)), s32 *, 0);
            if (!(M2C_FIELD(h1, s32 *, 0x5C) == 0)) {
                if (M2C_FIELD(h1, u8 *, 0x58) == 0) {
                    goto block_23;
                }
            }
            temp_r2_3 = M2C_FIELD(h7, u8 **, 0x54);
            u8 *p1c = temp_r2_3 + 0x1C;
            temp_r7 = M2C_FIELD(p1c, s32 *, 0);
            var_r2 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) p1c).m_Data;
            if (!(var_r2 != 0)) {
                var_r0_2 = 0;
            } else {
                temp_r1_4 = var_r2 + (temp_r1_3 * 0x10);
                h7 = temp_r1_4 + 0x28;
                temp_r2_4 = M2C_FIELD(temp_r1_4, s32 *, 0x28);
                if (!(temp_r2_4 == 0)) {
                    var_r0_2 = temp_r2_4 + h7;
                }
            }
            sp0 = var_r0_2;
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x54);
            val = h2;
            if (!(((s32) (M2C_FIELD(temp_r3, s32 *, 0x58) - temp_r0) >> 2) == 0)) {
                var_r3 = M2C_FIELD((temp_r0 + (val * 4)), s32 *, 0);
            } else {
                var_r3 = 0;
            }
            if (temp_ip == 0) {
                goto block_33;
            }
            var_r0 = arg1;
            M2C_FIELD(arg1, s32 *, 4) = sub_main_004C2D88(&sp0, arg1 + 8, M2C_FIELD(arg1, s32 *, 4), var_r3, M2C_FIELD(arg0, f32 *, 0x38));
        }
    }
    return var_r0;
block_23:
    if (!(temp_ip == 0)) {
        var_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + (temp_r1_3 * 4)), u8 **, 0);
        return var_r0;
    }
    temp_r2_5 = M2C_FIELD(arg0, u8 **, 0x54);
    var_r1 = temp_r2_5 + 0x1C;
    temp_r3_2 = (s8)M2C_FIELD(var_r1, s32 *, 0);
    s32 h5 = temp_r3_2;
    if (!(h5 == 0)) {
        var_r2_2 = var_r1 + h5;
    } else {
        var_r2_2 = 0;
    }
    if (!(var_r2_2 != 0)) {
        var_r0_2 = 0;
    } else {
        temp_r2_6 = var_r2_2 + (temp_r1_3 * 0x10);
        temp_r1_2 = temp_r2_6 + 0x28;
        temp_r3_3 = M2C_FIELD(temp_r1_2, s32 *, 0);
        if (!(temp_r3_3 == 0)) {
            var_r0_2 = temp_r3_3 + temp_r1_2;
        }
    }
    sp0 = var_r0_2;
    s32 temp_r1_3_in = temp_r1_3;
    sub_main_004C2C7C(&sp0, arg1, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x68) + (temp_r1_3_in * 4)), s32 *, 0));
    goto block_34;
block_33:
    sub_main_004C2D88(&sp0, arg1, 0, var_r3, M2C_FIELD(arg0, f32 *, 0x38));
block_34:
    return arg1;
}
