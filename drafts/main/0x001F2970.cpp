//@flags: O2
//! 0x001F2970 sub_main_001F2970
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



//! 0x001F2970 sub_main_001F2970
extern "C" void sub_main_001F2970(u8 *arg0, u8 *arg1) {
    u8*arg1_c = arg1;
    u8* arg0_c89;
    s32 var_r4;
    s32 var_r4_2;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r2_3;
    u32 var_r2_4;
    u32 var_r5;
    u8 *var_ip;
    u8 *var_ip_2;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r3;
    u8 temp_r2;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    var_r1 = arg1_c;
    arg0_c89 = arg0;
    var_r5 = (u32) ((M2C_FIELD(arg0_c89, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(arg0_c89, u8 *, 3) << 0x18)) >> 8;
    var_r0 = arg0_c89 + 4;
    if (var_r5 == 0) {
        var_r5 = (M2C_FIELD(var_r0, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(var_r0, u8 *, 3) << 0x18);
        var_r0 += 4;
    }
    if (var_r5 != 0) {
        do {
            temp_r2 = *var_r0++;
            if (!(temp_r2 & 0x80)) {
                var_r2_3 = ((s32) (temp_r2 & 0x7F)) + 1;
                temp_r3_3 = *var_r0++;
                if (var_r2_3 > var_r5) {
                    var_r2_3 = var_r5;
                }
                var_r5 -= var_r2_3;
                var_r2_4 = var_r2_3 - 1;
                *var_r1 = temp_r3_3;
                var_r1 += 1;
                if (var_r2_4 > -0x80000001U) {
                    do {
                        temp_r3_4 = *var_r0;
                        var_r0 += 1;
                        var_r2_4 -= 1;
                        *var_r1 = temp_r3_4;
                        var_r1 += 1;
                    } while (var_r2_4 != 0);
                } else if ((s32) var_r2_4 > 0) {
                    var_ip_2 = var_r0 - 1;
                    var_r3 = var_r1 - 1;
                    if (var_r2_4 & 1) {
                        var_ip_2 += 1;
                        var_r3 += 1;
                        *var_r3 = *var_ip_2;
                    }
                    var_r4_2 = (s32) var_r2_4 >> 1;
                    if (var_r4_2 != 0) {
                        do {
                            var_r4_2 -= 1;
                            u8 * var_r3_t89 = var_r3;
                            M2C_FIELD(var_r3_t89, u8 *, 1) = (u8) M2C_FIELD(var_ip_2, u8 *, 1);
                            var_ip_2 += 2;
                            var_r3 += 2;
                            *var_r3 = *var_ip_2;
                        } while (var_r4_2 != 0);
                    }
                    var_r0 += var_r2_4;
                    var_r1 += var_r2_4;
                }
            } else {
                var_r2 = ((s32) (temp_r2 & 0x7F)) + 3;
                temp_r3_2 = *var_r0++;
                if (var_r2 > var_r5) {
                    var_r2 = var_r5;
                }
                var_r5 -= var_r2;
                var_r2_2 = var_r2 - 1;
                *var_r1 = temp_r3_2;
                var_r1 += 1;
                if (var_r2_2 > -0x80000001U) {
                    do {
                        var_r2_2 -= 1;
                        *var_r1 = temp_r3_2;
                        var_r1 += 1;
                    } while (var_r2_2 != 0);
                } else if ((s32) var_r2_2 > 0) {
                    var_ip = var_r1 - 1;
                    if (var_r2_2 & 1) {
                        var_ip += 1;
                        *var_ip = temp_r3_2;
                    }
                    var_r4 = (s32) var_r2_2 >> 1;
                    if (var_r4 != 0) {
                        do {
                            M2C_FIELD(var_ip, u8 *, 1) = temp_r3_2;
                            var_r4 -= 1;
                            var_ip += 2;
                            *var_ip = temp_r3_2;
                        } while (var_r4 != 0);
                    }
                    var_r1 += var_r2_2;
                }
            }
        } while (var_r5 != 0);
    }
}
