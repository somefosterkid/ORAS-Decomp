//@flags: fpreg
//! DllField:0x0007AE48 sub_DllField_0007AE48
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


extern "C" s32 sub_DllField_00000330(...);
extern "C" s32 sub_DllField_00000EB8(...);
extern "C" u32 sub_DllField_00004228(...);



//! DllField:0x0007AE48 sub_DllField_0007AE48
static __forceinline u8 * Step1(u16 *arg0, u32 temp_r0, u32 &sp7C) {
    u8 *var_r5;
    if (sp7C > temp_r0) {
            sub_DllField_00000330(0, 0, 0);
        }
        var_r5 = (u8 *) ((u16 *)((u8 *)(arg0) + 8));
    return var_r5;
}
extern "C" void sub_DllField_0007AE48(u16 *arg0, u16 arg1) {
    u8 sp84;
    s32 sp88;
    u32 temp_r0;
    u16 *var_r3;
    u16 *var_r1;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r2;
    u32 var_r6;
    u8 *temp_r7;
    u8 *var_r1_2;
    u8 *var_r5;
    u32 sp7C;
    u16 sp0[60];
    if (*arg0 != arg1) {
        sp7C = 0;
        sp84 = 0;
        sp88 = 0;
        temp_r0 = sub_DllField_00004228(arg1, &sp0, 6, &sp7C);
        var_r5 = Step1(arg0, temp_r0, sp7C);
        var_r6 = 0;
        do {
            if (M2C_FIELD(var_r5, u8 *, 0) == 0) {
                var_r1 = &sp0[0];
                var_r0 = 0;
                u32 h2 = temp_r0;
                if (IsIndexValid(0, temp_r0)) {
loop_8:
                    if (M2C_FIELD(var_r5, u16 *, 8) == *var_r1) {
                        *((u8 *)&sp84 + var_r0) = 1;
                    } else {
                        var_r0 += 1;
                        var_r1 = (u16 *)((u8 *)(var_r1) + 0x14);
                        if (h2 <= var_r0) {
                            goto block_11;
                        }
                        goto loop_8;
                    }
                } else {
block_11:
                    temp_r7 = M2C_FIELD(var_r5, u8 **, 4);
                    if ((M2C_FIELD(temp_r7, s32 *, 4) != 0) && (M2C_FIELD(temp_r7, s32 *, 0xC) != 0)) {
                        sub_DllField_00000EB8(M2C_FIELD(temp_r7, s32 *, 0xC));
                    }
                    M2C_FIELD(temp_r7, s32 *, 0xC) = 0;
                    M2C_FIELD(var_r5, u8 *, 0) = 1U;
                }
            }
            var_r6 += 1;
            var_r5 += 0xC;
        } while (var_r6 < 6U);
        var_r2 = 0;
        var_r0_2 = 0;
        var_r3 = &sp0[0];
        while (var_r2 < temp_r0) {
            if (*((u8 *)&sp84 + var_r2) != 1) {
                if (var_r0_2 < 6U) {
                    var_r1_2 = (u8 *)arg0 + var_r0_2 * 0xC + 8;
                    do {
                        u8 h0 = M2C_FIELD(var_r1_2, u8 *, 0);
                        if (h0 != 0) {
                            var_r0_2 += 1;
                            M2C_FIELD(var_r1_2, u16 *, 0xA) = (u16) *var_r3;
                            goto block_26;
                        }
                        var_r0_2 += 1;
                        var_r1_2 += 0xC;
                    } while (var_r0_2 < 6U);
                }
                sub_DllField_00000330(0, 0, 0);
                break;
            }
block_26:
            ;
            var_r2 += 1;
            var_r3 = (u16 *)((u8 *)(var_r3) + 0x14);
        }
        u16 h1 = arg1;
        *arg0 = h1;
        return;
    }
}
