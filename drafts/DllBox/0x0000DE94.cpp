//! DllBox:0x0000DE94 sub_DllBox_0000DE94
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" s32 sub_DllBox_000001E8(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_00000440(s32);
extern "C" s32 sub_DllBox_00000468(s32);
extern "C" u32 sub_DllBox_00000470(s32);
extern "C" s32 sub_DllBox_00000478(s32, s32);








static s32 sub_DllBox_0000DE94_body(s32 arg0, s32 arg1, u8 *arg2, s32 k0) {
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    var_r4 = k0;
    temp_r8 = sub_DllBox_00000468(arg1);
    if (sub_DllBox_00000180(arg1) == 0) goto block_2;
    for (;;) {
        var_r4 = 0;
        goto block_14;
block_2:
        temp_r6 = sub_DllBox_00000188(arg1, 2);
        if (!(M2C_FIELD(arg2, u16 *, 0) == 0)) {
            if (temp_r6 != 0) continue;
            if (sub_DllBox_000001E8(arg1) != M2C_FIELD(arg2, u16 *, 0)) continue;
        }
        if (!(M2C_FIELD(arg2, u8 *, 2) == 3)) {
            if (temp_r6 != 0) continue;
            if (sub_DllBox_00000440(arg1) != M2C_FIELD(arg2, u8 *, 2)) continue;
        }
        temp_r0 = M2C_FIELD(arg2, u32 *, 4);
        if (!(temp_r0 == 0)) {
            if (!(temp_r0 >= 0xAU)) {
                sub_DllBox_000001F8(0, 0, 0);
                var_r4 = 0;
                goto block_14;
            }
            if (temp_r6 != 0) continue;
            temp_r0_2 = sub_DllBox_00000470(arg1);
            temp_r1 = M2C_FIELD(arg2, u32 *, 4);
            if ((u32) (temp_r1 - 9) > temp_r0_2) continue;
            if (temp_r1 < temp_r0_2) continue;
        }
block_14:
        sub_DllBox_00000478(arg1, temp_r8);
        return var_r4;
    }
}

extern "C" s32 sub_DllBox_0000DE94(s32 arg0, s32 arg1, u8 *arg2) {
    return sub_DllBox_0000DE94_body(arg0, arg1, arg2, 1);
}
