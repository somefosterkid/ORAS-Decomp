//! DllContestCommon:0x000001B0 sub_DllContestCommon_000001B0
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


extern "C" u8 **sub_DllContestCommon_00000180(...);
extern "C" u8 **sub_DllContestCommon_00000188(...);
extern "C" s32 sub_DllContestCommon_00000190(...);
extern "C" s32 sub_DllContestCommon_00000198(...);
extern "C" s32 sub_DllContestCommon_000001A0(...);





extern s32 data_DllContestCommon_00001000;

//! DllContestCommon:0x000001B0 sub_DllContestCommon_000001B0
extern "C" void sub_DllContestCommon_000001B0(u8 * arg0) {
    s32 sp14;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_5_c;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_3_c2;
    s32 temp_r4_3_c;
    s32 temp_r4_4;
    s32 temp_r6;
    u32 var_r4;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 *temp_r0_6;
    var_r0 = sub_DllContestCommon_00000180(0x78, M2C_FIELD(arg0, u8 ***, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllContestCommon_00000188(var_r0, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0)), 0xF2, 1);
    }
    M2C_FIELD(arg0, u8 ***, 4) = var_r0;
    u8 ** arg1_0 = var_r0;
    s32 r_ = sub_DllContestCommon_00000190(arg1_0, 0);
    temp_r4 = r_;
    temp_r4_c = temp_r4;
    temp_r0 = sub_DllContestCommon_00000198(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0)), temp_r4_c);
    sub_DllContestCommon_000001A0(M2C_FIELD(arg0, u8 ***, 4), 0, temp_r0, r_, arg0);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    temp_r4_2 = sub_DllContestCommon_00000190(M2C_FIELD(arg0, u8 ***, 4), 1);
    temp_r0_2 = sub_DllContestCommon_00000198(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0)), temp_r4_2);
    sub_DllContestCommon_000001A0(M2C_FIELD(arg0, u8 ***, 4), 1, temp_r0_2);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
    u8 * h0 = arg0;
    temp_r4_3 = sub_DllContestCommon_00000190(M2C_FIELD(h0, u8 ***, 4), 2);
    temp_r4_3_c2 = temp_r4_3;
    temp_r4_3_c = temp_r4_3_c2;
    temp_r0_3 = sub_DllContestCommon_00000198(M2C_FIELD(*M2C_FIELD(h0, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(h0, u8 ***, 0)), temp_r4_3_c);
    temp_r0_3_c = temp_r0_3;
    M2C_FIELD(h0, s32 *, 0x10) = temp_r0_3_c;
    sub_DllContestCommon_000001A0(M2C_FIELD(h0, u8 ***, 4), 2, temp_r0_3_c);
    temp_r4_4 = sub_DllContestCommon_00000190(M2C_FIELD(h0, u8 ***, 4), 3);
    temp_r0_4 = sub_DllContestCommon_00000198(M2C_FIELD(*M2C_FIELD(h0, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(h0, u8 ***, 0)), temp_r4_4);
    sub_DllContestCommon_000001A0(M2C_FIELD(h0, u8 ***, 4), 3, temp_r0_4);
    M2C_FIELD(h0, s32 *, 0x14) = temp_r0_4;
    sp14 = M2C_FIELD(&data_DllContestCommon_00001000, s32 *, 0x14);
    s32 rot0[5] = {5, 6, 7, 8, 9};
    u8 * arg0_in = h0;
    var_r4 = 0;
    do {
        temp_r6 = sub_DllContestCommon_00000190(M2C_FIELD(arg0_in, u8 ***, 4), (&rot0[0])[var_r4]);
        temp_r0_5 = sub_DllContestCommon_00000198(M2C_FIELD(*M2C_FIELD(arg0_in, u8 ***, 0), s32 (**)(...), 0x34)(M2C_FIELD(arg0_in, u8 ***, 0)), temp_r6);
        temp_r0_5_c = temp_r0_5;
        sub_DllContestCommon_000001A0(M2C_FIELD(arg0_in, u8 ***, 4), (&rot0[0])[var_r4], temp_r0_5_c);
        temp_r0_6 = arg0_in + (4 * var_r4);
        var_r4 = var_r4 + (1);
        M2C_FIELD(temp_r0_6, s32 *, 0x18) = temp_r0_5_c;
    } while (var_r4 < 6U);
    if ((temp_r0_7 = M2C_FIELD(arg0_in, u8 ***, 4)) != 0) {
        M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
        M2C_FIELD(arg0_in, u8 ***, 4) = 0;
    }
}
