//@flags: fpreg
//! 0x001E3D2C sub_main_001E3D2C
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


extern "C" s32 sub_main_0014FD54(...);
extern "C" s32 sub_main_001532D8(...);
extern "C" s32 sub_main_00153310(...);
extern "C" s32 sub_main_0016886C(...);
extern "C" s32 sub_main_00168A28(...);
extern "C" s32 sub_main_003B360C(...);
extern "C" s32 sub_main_003B5638(...);
extern "C" s32 sub_main_003B5FC0(...);
extern "C" s32 sub_main_003B63DC(...);
extern "C" s32 sub_main_003B6754(...);
extern "C" s32 sub_main_004D2F90(...);











//! 0x001E3D2C sub_main_001E3D2C
extern "C" void sub_main_001E3D2C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_2_c;
    s32 temp_sl;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    u8 var_r5_5;
    if (M2C_FIELD(arg2, u8 *, 0) != 0) {
        var_r5 = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > 0) {
            do {
                sub_main_003B6754(arg3, sub_main_003B63DC(M2C_FIELD(arg0, s32 *, 0xB84), M2C_FIELD((arg2 + (var_r5 * 4)), s32 *, 4)));
                var_r5 += 1;
            } while ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > var_r5);
        }
    } else {
        temp_r8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB78), u8 **, 0x1C), s32 *, 0x14);
        sub_main_003B5FC0(temp_r8);
        var_r5_2 = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > 0) {
            do {
                sub_main_003B6754(arg3, sub_main_003B63DC(temp_r8, M2C_FIELD((arg2 + (var_r5_2 * 4)), s32 *, 4)));
                var_r5_2 += 1;
            } while ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > var_r5_2);
        }
    }
    var_r5_3 = 0;

    s32 var_z;
    if (M2C_FIELD(arg2, s32 *, 0x1C) > 0) {
        do {
            temp_r8_2 = sub_main_003B63DC(arg3, var_r5_3);
            temp_r8_2_c = temp_r8_2;
            temp_r0 = sub_main_0014FD54(temp_r8_2);
            var_z = temp_r0 == 0x32;
            if (temp_r0 <= 0x32) {
                var_z = arg1 == 0;
            }
            if (!var_z) {
                temp_sl = sub_main_001532D8(temp_r8_2_c);
                sub_main_0016886C(sub_main_00153310(temp_r8_2_c), temp_sl);
                sub_main_003B5638(temp_r8_2_c, sub_main_00168A28(0x32));
            }
            var_r5_3 += 1;
        } while ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > var_r5_3);
    }
    var_r5_4 = 0;
    if (M2C_FIELD(arg2, s32 *, 0x1C) > 0) {
        do {
            sub_main_003B63DC(arg3, var_r5_4);
            s32 a_74 = arg1;
            sub_main_003B360C(var_r5_4, a_74);
            var_r5_4 += 1;
        } while ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > var_r5_4);
    }
    M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
    var_r5_5 = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > 0) {
        do {
            sub_main_003B63DC(arg3, var_r5_5);
            var_r5_5 += 1;
            M2C_FIELD((arg0 + 0x800), s32 *, 0x2EC) = (s32) (sub_main_004D2F90(var_r5_5) + M2C_FIELD(arg0, s32 *, 0xAEC));
        } while ((s32) M2C_FIELD(arg2, s32 *, 0x1C) > var_r5_5);
    }
}
