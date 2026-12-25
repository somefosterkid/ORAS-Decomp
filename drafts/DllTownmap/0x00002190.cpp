//@flags: fpreg
//! DllTownmap:0x00002190 sub_DllTownmap_00002190
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(const u32 &i, u32 n) {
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


extern "C" s32 sub_DllTownmap_00000258(...);
extern "C" u32 sub_DllTownmap_000002C8(...);
extern "C" u8 *sub_DllTownmap_000002D0(...);
extern "C" s32 sub_DllTownmap_00005AE8(...);




extern "C" s32 sub_DllTownmap_00002190(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r1;
    s32 var_ip_2;
    s32 var_r8;
    u32 temp_r2;
    u32 temp_r2_c;
    u32 temp_r3_2;
    u32 var_ip;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r2;
    u32 var_r5;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r0_4;
    u8 *temp_r0_4_c;
    u8 *temp_r3;
    u8 *temp_r4;
    var_r5 = 0;
    while (sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x94), arg1) > var_r5) {
loop_1:
        temp_r0 = sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x94), arg1, var_r5);
        u16 arg2_1 = M2C_FIELD(temp_r0, u16 *, 0);
        s32 arg2_0 = M2C_FIELD(arg0, s32 *, 0x94);
        s32 arg3_0 = arg2_0;
        u16 arg3_1 = arg2_1;
        temp_r0_2 = sub_DllTownmap_00000258(arg3_0, arg3_1);
        temp_r3 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r2 = M2C_FIELD(temp_r3, u32 *, 0x6F0);
        temp_r2_c = temp_r2;
        temp_r0_2_c = temp_r0_2;
        if (temp_r2_c != 0) {
            var_r1 = temp_r2_c & 1;
            var_ip = 0;
            if (IsIndexValid(0, var_r1)) {
loop_3:
                if (M2C_FIELD((temp_r3 + (var_ip * 0x10)), s32 *, 0xB0) != temp_r0_2_c) {
                    var_ip += 1;
                    if (var_r1 <= var_ip) {
                        goto block_5;
                    }
                    goto loop_3;
                }
                goto block_12;
            }
block_5:
            if (temp_r2_c > var_r1) {
loop_6:
                temp_ip = temp_r3 + (var_r1 * 0x10);
                if ((M2C_FIELD(temp_ip, s32 *, 0xB0) != temp_r0_2_c) && (M2C_FIELD(temp_ip, s32 *, 0xC0) != temp_r0_2_c)) {
                    var_r1 += 2;
                    if (temp_r2_c <= var_r1) {
                        goto block_20;
                    }
                    goto loop_6;
                }
block_12:
                var_r8 = 0;
                var_r1_2 = 0;
                if (IsIndexValid(0, temp_r2_c)) {
loop_13:
                    temp_ip_2 = temp_r3 + (var_r1_2 * 0x10);
                    s32 val = M2C_FIELD(temp_ip_2, s32 *, 0xB0);
                    if (val == temp_r0_2_c) {
                        if (M2C_FIELD(temp_ip_2, s32 *, 0xBC) != 1) {
                            var_r8 = 1;
                            goto block_17;
                        }
                        /* Duplicate return node #19. Try simplifying control flow for better match */
                        sub_DllTownmap_00005AE8(temp_r3, temp_r0_2_c, M2C_FIELD(temp_r0, s32 *, 0x10));
                        return 1;
                    }
block_17:
                    var_r1_2 += 1;
                    if (temp_r2_c <= var_r1_2) {
                        if (var_r8 != 0) {
                            sub_DllTownmap_00005AE8(temp_r3, temp_r0_2_c, M2C_FIELD(temp_r0, s32 *, 0x10));
                            return 1;
                        }
                        goto block_20;
                    }
                    goto loop_13;
                }
                goto block_20;
            }
            goto block_20;
        }
block_20:
        var_r5 += 1;
        if (!(sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x94), arg1) <= var_r5)) {
        } else {
            goto block_21;
        }
        goto loop_1;
    }
block_21:
    temp_r0_3 = sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x94), arg1, 0U);
    temp_r0_3_c = temp_r0_3;
    temp_r1 = sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(temp_r0_3_c, u16 *, 0));
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xB8);
    var_ip_2 = 0;
    temp_r0_4_c = temp_r0_4;
    var_r2 = 0;
    temp_r3_2 = M2C_FIELD(temp_r0_4_c, u32 *, 0x6F0);
    if (temp_r3_2 > 0U) {
loop_22:
        temp_r4 = temp_r0_4_c + (var_r2 * 0x10);
        if (M2C_FIELD(temp_r4, s32 *, 0xB0) == temp_r1) {
            if (M2C_FIELD(temp_r4, s32 *, 0xBC) != 1) {
                var_ip_2 = 1;
                goto block_26;
            }
            /* Duplicate return node #28. Try simplifying control flow for better match */
            sub_DllTownmap_00005AE8(temp_r0_4_c, temp_r1, M2C_FIELD(temp_r0_3_c, s32 *, 0x10));
            return 1;
        }
block_26:
        var_r2 += 1;
        if (temp_r3_2 <= var_r2) {
            if (var_ip_2 != 0) {
                sub_DllTownmap_00005AE8(temp_r0_4_c, temp_r1, M2C_FIELD(temp_r0_3_c, s32 *, 0x10));
                return 1;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_22;
    }
    return 0;
}
