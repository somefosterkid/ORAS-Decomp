//! 0x004944A4 sub_main_004944A4
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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



extern "C" void sub_main_004944A4(u8 *arg0, u8 *arg1) {
    u8 *arg0_s = arg0;
    s8 var_hi;
    u8 *temp_r3;
    u16 temp_r1;
    u16 var_r5;
    u32 var_r6;
    u16 var_r4;
    u32 var_r7;
    u8 *var_ip;
    u8 *var_r1;
    u8 *var_r1_2;
    M2C_FIELD(arg1, s16 *, 0x14) = (u16) M2C_FIELD(arg0_s, s16 *, 4);
    temp_r1 = M2C_FIELD(arg0_s, s16 *, 4) + 1;
    M2C_FIELD(arg0_s, s16 *, 4) = temp_r1;
    u16 h2 = temp_r1;
    if ((u32) h2 >= 0x3E80U) {
        var_r1 = M2C_FIELD(arg0_s, u8 **, 0xC);
        var_r6 = 0;
        for (;;) {
            if (var_r1 != (arg0_s + 8)) {
                var_r1 = M2C_FIELD(var_r1, u8 **, 4);
                var_r6 += 1;
            } else {
                break;
            }
        }
        var_r7 = 0;
        var_r5 = 0;
        u8 * h0 = arg0_s;
        if (IsIndexValid(0, var_r6)) {
            temp_r3 = h0 + 8;
            do {
                var_ip = M2C_FIELD(arg0_s, u8 **, 0xC);
                var_r1_2 = var_ip;
                if (temp_r3 != var_ip) {
                    var_r4 = M2C_FIELD(var_ip, s16 *, 0x14);
                    do {
                        u16 temp_r2 = M2C_FIELD(var_r1_2, s16 *, 0x14);
                        if ((u32) temp_r2 >= var_r5) {
                            s32 h3 = (u32) temp_r2;
                            var_hi = (u32) var_r4 > h3;
                        } else {
                            var_hi = (u32) temp_r2 > var_r5;
                        }
                        if (var_hi) {
                            var_ip = var_r1_2;
                            var_r4 = temp_r2;
                        }
                        var_r1_2 = M2C_FIELD(var_r1_2, u8 **, 4);
                    } while (temp_r3 != var_r1_2);
                }
                var_r7 += 1;
                M2C_FIELD(var_ip, u16 *, 0x14) = (s16) var_r5;
                var_r5 = (u32) (u16) (var_r5 + 1);
            } while (var_r7 < var_r6);
        }
        s16 h1 = (u16) var_r5;
        M2C_FIELD(arg0, s16 *, 4) = h1;
        return;
    }
    return;
}
