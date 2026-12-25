//@flags: fpregO2
//! 0x0038034C sub_main_0038034C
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


extern "C" s32 sub_main_0012BB30(s32, int, int, int);
extern "C" s32 sub_main_0031DE80(u8 *, s32, u32);


extern "C" s32 sub_main_0038034C(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    u8 *arg0_s = arg0;
    s32 temp_r0;
    s32 temp_r0_6;
    s32 temp_r2_2;
    s32 *temp_r3;
    s32 var_ip;
    u32 temp_r0_5;
    u32 var_r6;
    u32 var_r6_2;
    u8 temp_r2;
    u8 temp_sl;
    u8 var_r0;
    u8 var_r5;
    u8 var_r5_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_sb;
    var_r5 = M2C_FIELD(arg3, u8 *, 0);
    if (!(var_r5 == 0)) {
        var_r6 = M2C_FIELD(arg3, u32 *, 4);
        if (var_r6 == 0) {
            goto block_3;
        }
        goto block_4;
    }
block_3:
    goto block_5;
    int kHeld1 = 1;
block_4:
    s32 val_2 = 4;
    temp_r0 = sub_main_0012BB30(M2C_FIELD(arg1, s32 *, 4), var_r6 * 2, val_2, 1);
    M2C_FIELD(arg3, s32 *, 4) = temp_r0;
    sub_main_0031DE80(arg0 + 8, temp_r0, var_r6);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, u8 *, 0x14) = var_r5;
    M2C_FIELD(arg0, u32 *, 0x18) = var_r6;
    return kHeld1;
block_5:
    temp_r0_2 = M2C_FIELD(arg3, u8 **, 8);
    if (temp_r0_2 != 0) {
        temp_r0_3 = M2C_FIELD(temp_r0_2, u8 **, 0xC);
        var_r5 = 0;
        temp_r2 = M2C_FIELD(temp_r0_3, u8 *, 5);
        switch (temp_r2) {
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        default:
            goto block_8;
        }
block_8:
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_0:
        var_r5 = 1;
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_1:
        var_r5 = 2;
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_2:
        var_r5 = 3;
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_3:
        var_r5 = 4;
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_4:
        var_r5 = 5;
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
sw1_5:
        var_r5 = 6;
block_21:
        var_r6 = M2C_FIELD(temp_r0_3, u32 *, 0x10);
        goto block_4;
    }
    temp_r2_2 = M2C_FIELD(arg3, s32 *, 0xC);
    if (!(temp_r2_2 <= 0)) {
        temp_r3 = M2C_FIELD(arg3, s32 **, 0x10);
        if (temp_r3 == 0) {
            return 0;
        }
        var_r5_2 = 0;
        var_r6_2 = 0;
        var_ip = 0;
        do {
            temp_r0_4 = ((u8 * *)temp_r3)[var_ip];
            if (temp_r0_4 == 0) {
                goto block_45;
            }
            temp_sb = M2C_FIELD(temp_r0_4, u8 **, 0xC);
            var_r0 = 0;
            temp_sl = M2C_FIELD(temp_sb, u8 *, 5);
            switch (temp_sl) {
            case 0:
                goto sw2_0;
            case 1:
                goto sw2_1;
            case 2:
                goto sw2_2;
            case 3:
                goto sw2_3;
            case 4:
                goto sw2_4;
            case 5:
                goto sw2_5;
            default:
                goto block_28;
            }
block_28:
            goto block_41;
sw2_0:
            var_r0 = 1;
            goto block_41;
sw2_1:
            var_r0 = 2;
            goto block_41;
sw2_2:
            var_r0 = 3;
            goto block_41;
sw2_3:
            var_r0 = 4;
            goto block_41;
sw2_4:
            var_r0 = 5;
            goto block_41;
sw2_5:
            var_r0 = 6;
block_41:
            if (!(var_r5_2 != 0)) {
                var_r5_2 = var_r0;
            }
            temp_r0_5 = M2C_FIELD(temp_sb, u32 *, 0x10);
            if (!(var_r6_2 >= temp_r0_5)) {
                var_r6_2 = temp_r0_5;
            }
block_45:
            var_ip += 1;
        } while (var_ip < temp_r2_2);
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r2_2;
        M2C_FIELD(arg0_s, s32 *, 0x24) = (s32) (temp_r3);
        s32 val = 4;
        temp_r0_6 = sub_main_0012BB30(M2C_FIELD(arg1, s32 *, 4), var_r6_2 * 2, val, 1);
        M2C_FIELD(arg0_s, s32 *, 4) = temp_r0_6;
        sub_main_0031DE80(arg0_s + 8, temp_r0_6, var_r6_2);
        M2C_FIELD(arg0_s, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0_s, u8 *, 0x14) = var_r5_2;
        M2C_FIELD(arg0_s, u32 *, 0x18) = var_r6_2;
        return kHeld1;
    }
block_47:
    return 0;
}
