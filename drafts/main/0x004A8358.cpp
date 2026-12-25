//@flags: O2
//! 0x004A8358 sub_main_004A8358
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



extern "C" s32 sub_main_004A8358(u8 *arg0) {
    s32 temp_r5;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3_3;
    u16 temp_r6;
    u32 temp_r5_2;
    u32 var_r2_3;
    u32 var_r3;
    u8 var_ip;
    u8 var_r1_2;
    u8 var_r3_2;
    u8 var_r4;
    u8 *temp_ip;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5_3;

    var_r2_2 = 0;
    var_ip = 0;
    while ((u32) (M2C_FIELD(arg0, u8 *, 0xC)) > (u32) var_ip) {
            temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), u8 **, 0x10);
            temp_r5_2 = M2C_FIELD(temp_r3, u32 *, 0x1C);
            var_r3 = 0;
            while (temp_r5_2 > var_r3) {
                    temp_r6 = *(M2C_FIELD(temp_r3, s32 *, 0x18) + temp_r3 + (var_r3 * 0x14));
                    switch (temp_r6) {              /* irregular */
                    case 0:
                        break;
                    case 1:
                        var_r2_2 += 2;
                        break;
                    case 2:
                        var_r2_2 += 6;
                        break;
                    }
                    var_r3 += 1;
                }
            var_ip += 1;
        }
    var_r3_2 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xC)) != 0) {
        var_r1 = 0;
        if ((M2C_FIELD(arg0, u8 *, 0xC)) & 1) {
            var_r1 = 1;
            var_r3_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 6);
        }
        var_r2_3 = (M2C_FIELD(arg0, u8 *, 0xC)) >> 1;
        var_ip_2 = 0;
        if (var_r2_3 != 0) {
            do {
                temp_r4 = arg0 + (var_r1 * 4);
                var_r2_3 -= 1;
                temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0x10);
                temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0x14);
                var_r1 += 2;
                var_r3_2 += M2C_FIELD(temp_r5_3, u8 *, 6);
                var_ip_2 += M2C_FIELD(temp_r4_2, u8 *, 6);
            } while (var_r2_3 != 0);
        }
        var_r3_2 += var_ip_2;
    }
    temp_r5 = ((M2C_FIELD(arg0, u8 *, 0xC)) - var_r3_2) * (var_r3_2 + 1);
    var_r4 = 0;
    var_r2 = (M2C_FIELD(arg0, s32 *, 0x9C) * 4) + ((M2C_FIELD(arg0, u8 *, 0xC)) * 4) + (var_r2_2 * 4) + (temp_r5 * 4);
    while ((u32) (M2C_FIELD(arg0, u8 *, 0xC)) > (u32) var_r4) {
            if (M2C_FIELD(M2C_FIELD((arg0 + (var_r4 * 4)), u8 **, 0x10), u8 *, 6) == 0) {
                var_r1_2 = (M2C_FIELD(arg0, u8 *, 0xC));
                var_r3_3 = 0;
                var_r2 += 0x98;
                do {
                    temp_ip = M2C_FIELD((arg0 + (var_r3_3 * 4)), u8 **, 0x10);
                    if (M2C_FIELD(temp_ip, u8 *, 6) != 0) {
                        if (M2C_FIELD(temp_ip, u8 *, 0x14) == 1) {
                            var_ip_3 = 0xC8;
                        } else {
                            var_ip_3 = 0xC0;
                        }
                        var_r2 += var_ip_3;
                    }
                    var_r1_2 -= 1;
                    var_r3_3 += 1;
                } while ((s32) var_r1_2 > 0);
            }
            var_r4 += 1;
        }
    return var_r2 + ((M2C_FIELD(arg0, u8 *, 0xC)) * 4) + ((M2C_FIELD(arg0, u8 *, 0xC)) * 4) + 4 + (temp_r5 * 4);
}
