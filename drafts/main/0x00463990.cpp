//! 0x00463990 sub_main_00463990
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
extern "C" s32 sub_main_004EA3C4(s32, s32, u32 *);


extern "C" void sub_main_00463990(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 arg4;
    s32 *temp_r3;
    s32 *temp_r3_2;
    s32 *temp_r3_3;
    s32 *temp_r3_4;
    s32 *var_r1;
    s32 temp_ip;
    s32 temp_ip_c;
    s32 temp_r0;
    s32 temp_r2_2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 var_r2_2;
    u32 temp_r2;
    u32 var_r2;
    if (arg2 != arg3) {
        goto block_2;
    }
    return;
block_2:
    temp_r0 = sub_main_004EA3C4(arg0, arg1, &arg4);
    if (temp_r0 == 0) {
        goto block_14;
    }
    if (arg4 <= arg2) {
        goto block_6;
    }
    if (arg4 <= arg3) {
        goto block_6;
    }
    goto block_7;
block_6:
    goto block_15;
block_7:
    var_r1 = (s32 *) (temp_r0 + (arg2 * 4));
    temp_ip = M2C_FIELD(var_r1, s32 *, 0);
    temp_ip_c = temp_ip;
    if (arg2 >= arg3) {
        goto block_16;
    }
    if (arg3 == arg2) {
        goto block_21;
    }
    temp_r2 = arg3 - arg2;
    if (!(temp_r2 & 1)) {
        goto block_11;
    }
    {
        s32 rc = M2C_FIELD(var_r1, s32 *, 4);
        temp_r5 = rc;
    }
    temp_r5_c = temp_r5;
    temp_r3 = var_r1;
    var_r1 = (s32 *)((u8 *)(var_r1) + 4);
    {
        s32 *at_0 = &M2C_FIELD(temp_r3, s32 *, 0);
        *at_0 = temp_r5_c;
    }
block_11:
    var_r2 = temp_r2 >> 1;
    if (var_r2 == 0) {
        *(s32 *)(temp_r0 + (arg3 * 4)) = temp_ip_c;
        return;
    }
loop_12:
    temp_r3_2 = var_r1;
    var_r2 -= 1;
    s32* a_97 = var_r1;
    M2C_FIELD(a_97, s32 *, 0) = M2C_FIELD(var_r1, s32 *, 4);
    var_r1 = (s32 *)((u8 *)(var_r1) + 8);
    M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) *var_r1;
    if (var_r2 != 0) {
        goto loop_12;
    }
    goto block_21;
block_14:
    sub_00126174(0, 0, 0);
block_15:
    return;
block_16:
    temp_r2_2 = arg2 - arg3;
    if (temp_r2_2 <= 0) {
        *(s32 *)(temp_r0 + (arg3 * 4)) = temp_ip_c;
        return;
    }
    if (!(temp_r2_2 & 1)) {
        goto block_19;
    }
    temp_r5_2 = M2C_FIELD(var_r1, s32 *, -4);
    temp_r5_2_c = temp_r5_2;
    temp_r3_3 = var_r1;
    var_r1 = (s32 *)((u8 *)(var_r1) - 4);
    {
        s32 *at_3 = &M2C_FIELD(temp_r3_3, s32 *, 0);
        *at_3 = temp_r5_2_c;
    }
block_19:
    var_r2_2 = temp_r2_2 >> 1;
    if (var_r2_2 == 0) {
        goto block_21;
    }
loop_20:
    temp_r3_4 = (s32 *)((u8 *)(var_r1) - 4);
    var_r2_2 -= 1;
    M2C_FIELD(var_r1, s32 *, 0) = M2C_FIELD(var_r1, s32 *, -4);
    var_r1 = (s32 *)((u8 *)(var_r1) - 8);
    *temp_r3_4 = *var_r1;
    if (var_r2_2 != 0) {
        goto loop_20;
    }
block_21:
    *(s32 *)(temp_r0 + (arg3 * 4)) = temp_ip_c;
    return;
}
