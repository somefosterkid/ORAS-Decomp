//@flags: fpreg
//! 0x003BB3E0 sub_main_003BB3E0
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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



//! 0x003BB3E0 sub_main_003BB3E0
extern "C" s32 sub_main_003BB3E0(s32 arg0, s32 arg1, s8 *arg2, s32 arg3, s32 *arg4) {
    u32 var_r7_2_t62;
    u32 var_r7_3_t84;
    s32 var_r5_t94;
    s32 arg1_c20 = arg1;
    s32*arg4_c = arg4;
    s32 var_ip;
    s32 var_r4;
    s32 var_r5;
    s8 *var_r2;
    s8 temp_r5;
    s8 temp_r5_2;
    s8 temp_r5_3;
    s8 temp_r5_4;
    u32 temp_r7;
    u32 temp_r5_5;
    u32 temp_sb;
    u32 var_r7;
    u32 var_r7_3;
    var_r2 = arg2;
    u32 var_r7_2;
    u8 *temp_r2_2;
    var_r2 = arg2;
    var_ip = 0;
    var_r4 = 0;
    if (arg3 > 0) {
        do {
            if (!((s32) *var_r2 >= 0x20)) {
                var_r4 += 1;
                var_r2 += 1;
                if (var_r4 < arg3) {
                    if (!((s32) *var_r2 >= 0x20)) {
                        var_r4 += 1;
                        var_r2 += 1;
                        if (var_r4 >= arg3) {
                            break;
                        }
                    }
                } else {
                    break;
                }
            }
            if (arg3 < (s32) (var_r4 + 4)) {
                return 0;
            }
            temp_r5 = M2C_FIELD(var_r2, s8 *, 0);
            var_r7 = temp_r5 - 0x41;
            if (!(var_r7 <= 0x19U)) {
                if (!((u32) (temp_r5 - 0x61) > 0x19U)) {
                    var_r7 = temp_r5 - 0x47;
                } else if (!((u32) (temp_r5 - 0x30) > 9U)) {
                    var_r7 = temp_r5 + 4;
                } else if (temp_r5 == 0x2B || temp_r5 == 0x2D) {
                    var_r7 = 0x3E;
                } else if (temp_r5 != 0x2F && temp_r5 != 0x5F) {
                    var_r7 = 0x40;
                } else {
                    var_r7 = 0x3F;
                }
            }
            temp_r5_2 = M2C_FIELD(var_r2, s8 *, 1);
            temp_r2_2 = ((u8 *)(var_r2 + 1)) + 1;
            var_r7_2 = temp_r5_2 - 0x41;
            if (!(var_r7_2 <= 0x19U)) {
                if (!((u32) (temp_r5_2 - 0x61) > 0x19U)) {
                    var_r7_2 = temp_r5_2 - 0x47;
                } else if (!((u32) (temp_r5_2 - 0x30) > 9U)) {
                    var_r7_2 = temp_r5_2 + 4;
                } else if (temp_r5_2 == 0x2B || temp_r5_2 == 0x2D) {
                    var_r7_2 = 0x3E;
                } else if (temp_r5_2 != 0x2F && temp_r5_2 != 0x5F) {
                    var_r7_2 = 0x40;
                } else {
                    var_r7_2 = 0x3F;
                }
            }
            temp_r5_3 = M2C_FIELD(((u8 *)(var_r2 + 1)), s8 *, 1);
            var_r7_2_t62 = var_r7_2;
            temp_sb = var_r7_2_t62 & 0x3F;
            if (!((var_r7_3 = temp_r5_3 - 0x41) <= 0x19U)) {
                if (!((u32) (temp_r5_3 - 0x61) > 0x19U)) {
                    var_r7_3 = temp_r5_3 - 0x47;
                } else if (!((u32) (temp_r5_3 - 0x30) > 9U)) {
                    var_r7_3 = temp_r5_3 + 4;
                } else if (temp_r5_3 == 0x2B || temp_r5_3 == 0x2D) {
                    var_r7_3 = 0x3E;
                } else if (temp_r5_3 != 0x2F && temp_r5_3 != 0x5F) {
                    var_r7_3 = 0x40;
                } else {
                    var_r7_3 = 0x3F;
                }
            }
            temp_r5_4 = M2C_FIELD(temp_r2_2, s8 *, 1);
            var_r2 = (s8 *)(temp_r2_2 + 1 + 1);
            var_r7_3_t84 = var_r7_3;
            temp_r7 = var_r7_3_t84 & 0x7F;
            if (!((u32) (temp_r5_4 - 0x41) > 0x19U)) {
                var_r5 = temp_r5_4 - 0x41;
            } else if (!((u32) (temp_r5_4 - 0x61) > 0x19U)) {
                var_r5 = temp_r5_4 - 0x47;
            } else if (!((u32) (temp_r5_4 - 0x30) > 9U)) {
                var_r5 = temp_r5_4 + 4;
            } else if (temp_r5_4 == 0x2B || temp_r5_4 == 0x2D) {
                var_r5 = 0x3E;
            } else if (temp_r5_4 != 0x2F && temp_r5_4 != 0x5F) {
                var_r5 = 0x40;
            } else {
                var_r5 = 0x3F;
            }
            var_r5_t94 = var_r5;
            temp_r5_5 = var_r5_t94 & 0x7F;
            if (arg1_c20 <= var_ip) {
                return 0;
            }
            M2C_FIELD((arg0 + var_ip), s8 *, 0) = ((var_r7 & 0x3F) * 4) | (temp_sb >> 4);
            var_ip += 1;
            if (temp_r7 < 0x40U) {
                if (arg1_c20 <= var_ip) {
                    return 0;
                }
                M2C_FIELD((arg0 + var_ip), s8 *, 0) = (temp_sb * 0x10) | (temp_r7 >> 2);
                var_ip += 1;
                if (temp_r5_5 < 0x40U) {
                    if (arg1_c20 <= var_ip) {
                        return 0;
                    }
                    M2C_FIELD((arg0 + var_ip), s8 *, 0) = temp_r5_5 | (temp_r7 << 6);
                    var_ip += 1;
                }
            }
            var_r4 += 4;
        } while (var_r4 < arg3);
    }
    if (!(arg4 == 0)) {
        *arg4 = var_ip;
    }
    return 1;
}
