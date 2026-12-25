//! DllBox:0x0001C3EC sub_DllBox_0001C3EC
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



extern M2C_UNK32 data_DllBox_00020BF8;

extern "C" void sub_DllBox_0001C3EC(u8 *arg0) {
    M2C_UNK32 *temp_r5;
    M2C_UNK32 *temp_r5_2;
    M2C_UNK32 *temp_r6_4;
    M2C_UNK32 *var_r2;
    M2C_UNK32 *var_r2_2;
    M2C_UNK32 *var_r2_3;
    M2C_UNK32 *var_r2_4;
    M2C_UNK32 *var_r3_5;
    M2C_UNK32 temp_r8;
    M2C_UNK32 temp_r8_2;
    M2C_UNK32 temp_r8_3;
    M2C_UNK32 temp_r8_4;
    M2C_UNK32 temp_s0;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8_5;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_ip_4;
    s32 var_r2_5;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r4;
    s32 var_r4_2;
    var_r2 = &data_DllBox_00020BF8;
    var_r3 = 0;
    var_ip = 0x1E;
loop_1:
    temp_r8 = *var_r2;
    var_r2 = (M2C_UNK32 *)((u8 *)(var_r2) + 4);
    temp_r7 = var_r3;
    temp_r6 = (var_r3 * 8) + 4;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3F0) + (var_r3 * 8)) = temp_r8;
    var_ip -= 1;
    var_r3 += 1;
    u8 * arg0_in = arg0;
    *(s32 *)(M2C_FIELD(arg0_in, s32 *, 0x3F0) + temp_r6) = temp_r7;
    if (var_ip != 0) {
        goto loop_1;
    }
    temp_r5 = var_r2;
    var_r2_2 = temp_r5;
    var_r3_2 = 0;
    var_ip_2 = 0x1E;
loop_3:
    temp_r8_2 = *var_r2_2;
    var_r2_2 = (M2C_UNK32 *)((u8 *)(var_r2_2) + 4);
    temp_r7_2 = var_r3_2 + 0x1E;
    temp_r6_2 = (var_r3_2 * 8) + 4;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3F4) + (var_r3_2 * 8)) = temp_r8_2;
    var_ip_2 -= 1;
    var_r3_2 += 1;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3F4) + temp_r6_2) = temp_r7_2;
    if (var_ip_2 != 0) {
        goto loop_3;
    }
    temp_r5_2 = (M2C_UNK32 *)((u8 *)(temp_r5) + 0x78);
    var_r2_3 = temp_r5_2;
    var_r3_3 = 0;
    var_ip_3 = 0x1E;
loop_5:
    temp_r8_3 = *var_r2_3;
    var_r2_3 = (M2C_UNK32 *)((u8 *)(var_r2_3) + 4);
    temp_r7_3 = var_r3_3 + 0x3C;
    temp_r6_3 = (var_r3_3 * 8) + 4;
    var_ip_3 -= 1;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3F8) + (var_r3_3 * 8)) = temp_r8_3;
    var_r3_3 += 1;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3F8) + temp_r6_3) = temp_r7_3;
    if (var_ip_3 != 0) {
        goto loop_5;
    }
    temp_r6_4 = (M2C_UNK32 *)((u8 *)(temp_r5_2) + 0x78);
    var_r2_4 = temp_r6_4;
    var_r3_4 = 0;
    var_r4 = 6;
loop_7:
    temp_r8_4 = *var_r2_4;
    var_r2_4 = (M2C_UNK32 *)((u8 *)(var_r2_4) + 4);
    temp_r7_4 = var_r3_4 + 0x5A;
    temp_r5_3 = (var_r3_4 * 8) + 4;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3FC) + (var_r3_4 * 8)) = temp_r8_4;
    var_r4 -= 1;
    var_r3_4 += 1;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x3FC) + temp_r5_3) = temp_r7_4;
    if (var_r4 != 0) {
        goto loop_7;
    }
    var_r2_5 = 0x60;
    var_r3_5 = (M2C_UNK32 *)((u8 *)(temp_r6_4) + 0x18);
    var_ip_4 = 0;
    var_r4_2 = 0x1E;
loop_9:
    temp_r6_5 = var_r2_5;
    temp_s0 = *var_r3_5;
    var_r3_5 = (M2C_UNK32 *)((u8 *)(var_r3_5) + 4);
    temp_r8_5 = (var_ip_4 * 8) + 4;
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x400) + (var_ip_4 * 8)) = temp_s0;
    var_r4_2 -= 1;
    var_r2_5 += 1;
    var_ip_4 += 1;
    {
        s32 *at_9 = (s32 *)(M2C_FIELD(arg0, s32 *, 0x400) + temp_r8_5);
        *at_9 = temp_r6_5;
    }
    if (var_r4_2 != 0) {
        goto loop_9;
    }
    M2C_FIELD(arg0, u8 *, 0x4F4) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x4F5) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x4F6) = 0;
    M2C_FIELD(arg0, u8 *, 0x4F7) = 0;
    M2C_FIELD(arg0, u8 *, 0x4F9) = 0xFF;
    return;
}
