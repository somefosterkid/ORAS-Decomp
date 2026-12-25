//@flags: fpreg
//! 0x00367AB0 sub_main_00367AB0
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


extern "C" u8 **sub_main_001235A8(...);
extern "C" u8 **sub_main_0012B740(...);
extern "C" s32 sub_main_0014E08C(...);
extern "C" s32 sub_main_0014FD54(...);
extern "C" s32 sub_main_001532D8(...);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_0016886C(...);
extern "C" s32 sub_main_00168A28(...);
extern "C" s32 sub_main_001F0388(...);
extern "C" u8 **sub_main_003B26FC(...);
extern "C" s32 sub_main_003B5638(...);
extern "C" s32 sub_main_003B63DC(...);
extern "C" s32 sub_main_003B6754(...);
extern "C" s32 sub_main_003CAB6C(...);
extern "C" s32 sub_main_003CBA44(...);
extern "C" s32 sub_main_003CC6F4(...);
extern "C" s32 sub_main_004D3024(...);
extern "C" s32 sub_main_004E919C(...);
extern "C" s32 sub_main_004E9438(...);
extern "C" s32 sub_main_004E96A4(...);
extern "C" u8 *sub_main_004E9A38(...);
extern "C" s32 sub_main_004EA060(...);






















extern "C" s32 sub_main_00367AB0(u8 *arg0, s32 *arg1, s32 arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *arg0_c = arg0;
    u8 *sp0;
    s32 sp4;
    s32 temp_c;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_sb;
    s32 var_fp;
    s32 var_r0_3;
    s32 var_r4_2;
    s32 var_r7;
    u16 var_r4;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r0_3_c;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r4;

    temp_r4 = M2C_FIELD((arg0_c + (arg2 * 4)), u8 **, 0x6C);
    var_r0 = sub_main_001235A8(0x10, arg6);
    if (var_r0 != 0) {
        var_r0 = sub_main_0012B740(var_r0, 0x100, arg6);
    }
    var_r0_2 = sub_main_001235A8(0x10, arg6);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_003B26FC(var_r0_2, arg6);
    }
    var_fp = 0;
    sp0 = sub_main_004E9A38(arg4);
    var_r7 = 0;
    M2C_FIELD(temp_r4, s32 *, 8) = sub_main_003CAB6C();
    temp_r0 = M2C_FIELD(arg0_c, u8 *, 1);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        var_r0_3 = 7;
    } else {
        var_r0_3 = 0x87;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC) = var_r0_3;
    sub_main_001F0388(temp_r4, arg6, sub_main_003CC6F4(sp0));
    sub_main_004E919C(arg4, var_r0);
    sub_main_0014E08C(M2C_FIELD(temp_r4, s32 *, 0x28), var_r0);
    M2C_FIELD(temp_r4, s8 *, 0x17) = 5;
    var_r4 = 0;
    do {
        if ((sub_main_004E96A4(arg4, var_r4, var_r0_2, arg6) != 0) && (sub_main_004D3024(var_r0_2, 2) == 0)) {
            sub_main_003B6754(arg3, var_r0_2);
            var_r7 += 1;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
    if (var_r7 == 0) {
        var_fp = 1;
    } else if (sub_main_004E9438(arg5) == 0) {
        sub_main_004EA060(*arg1 + 0x3400 + 0x18);
        temp_r0_2 = sub_main_003CBA44(arg0);
        temp_r5 = temp_r0_2;
        temp_c = (u32) (temp_r0_2 - 1) >= 0x64U;
        sp0 = arg3;
        if (!temp_c) {
            temp_r0_3 = M2C_FIELD(arg3, u8 *, 0x18);
            temp_r0_3_c = temp_r0_3;
            for (var_r4_2 = 0; var_r4_2 < (s32) temp_r0_3_c; var_r4_2 = var_r4_2 + 1) {
                    temp_sb = sub_main_003B63DC(sp0, var_r4_2);
                    if (sub_main_0014FD54() > temp_r5) {
                        temp_r0_4 = sub_main_00153310(temp_sb);
                        sp4 = temp_r0_4;
                        sub_main_0016886C(temp_r0_4, sub_main_001532D8(temp_sb));
                        sub_main_003B5638(temp_sb, sub_main_00168A28((u8) temp_r5));
                    }
            }
        }
    }
    if (var_r0_2 != 0) {
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 8)(var_r0_2);
    }
    if (var_r0 != 0) {
        M2C_FIELD(*var_r0, s32 (**)(u8 **), 4)(var_r0);
    }
    if (var_fp != 0) {
        return 0;
    }
    return var_r7;
}
