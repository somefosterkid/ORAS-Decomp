//! 0x00402734 sub_main_00402734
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0011F5FC(s32, int, s32);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_003B63DC(s32, int);
extern "C" s32 sub_main_004EB40C(s32, s32, int);
extern "C" s32 sub_main_004EB490(s32, s32);






static s32 sub_main_00402734_body(u8 *arg0, s32 arg1, s32 *arg2, s8 *arg3, s32 k0, s32 k1, s32 k2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r0 != 0) {
        var_r6 = sub_main_003B63DC(temp_r0, 0);
        if (var_r6 != 0) {
            temp_r0_2 = sub_main_00153310();
            if (sub_main_004EB40C(arg1, temp_r0_2, 0) != 0) {
                if (!((s32) M2C_FIELD(arg0, s32 *, 0x3C) <= 0x42900000)) {
                    var_r1 = 8;
                } else {
                    var_r0 = 0xA;
                    goto block_12;
                }
block_6:
                *arg2 = var_r1;
                return var_r6;
            }
            if (sub_main_004EB490(arg1, temp_r0_2) != 0) {
                if (!((M2C_FIELD(arg0, s32 *, 0x3C)) <= 0x42900000)) {
                    var_r1 = 5;
                    goto block_6;
                }
                var_r0 = 7;
block_12:
                *arg2 = var_r0;
                goto block_21;
            }
            if (!((M2C_FIELD(arg0, s32 *, 0x3C)) > 0x42900000)) {
                *arg2 = 4;
            } else {
                *arg2 = k1;
            }
        } else {
            sub_00126174(0, 0, 0);
            var_r6 = M2C_FIELD(arg0, s32 *, 0xA4);
            if (var_r6 != 0) {
                if (sub_main_00153310(var_r6) == 0) {
                    goto block_20;
                }
block_19:
                sub_main_0011F5FC(var_r6, 0, 0);
                *arg3 = k0;
            }
block_20:
            *arg2 = k2;
        }
block_21:
        return var_r6;
    }
    sub_00126174(0, 0, 0);
    var_r6 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (var_r6 == 0) {
        goto block_20;
    }
    if (sub_main_00153310(var_r6) == 0) {
        goto block_20;
    }
    goto block_19;
}

extern "C" s32 sub_main_00402734(u8 *arg0, s32 arg1, s32 *arg2, s8 *arg3) {
  s8 * arg3_l = arg3;
  s32 * arg2_l = arg2;
    u8 * h3 = arg0;
    s32 * h1 = arg2_l;
    s32 * h0 = h1;
    s32 h2 = arg1;
    s32 result = sub_main_00402734_body(h3, h2, h0, arg3_l, 1, 255, 3);
    return result;
}
