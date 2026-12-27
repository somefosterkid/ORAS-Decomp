//! DllBattle:0x00017A24 sub_DllBattle_00017A24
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


extern "C" s32 sub_DllBattle_00073A64(u8 *, u32, s32);

static inline s32 Part_sub_DllBattle_00017A24(int kHeld8, u32 var_r0) {
    if (!(var_r0 < kHeld8)) {
        return 1;
    }
    return 0;
}
extern "C" s32 sub_DllBattle_00017A24(s32 *arg0, u32 *arg1) {
    int kHeld8;
    u32 *arg1_c = arg1;
    s32 var_r3;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r0_2;
    s32 *var_r0_3;
    var_r0 = *arg1_c;
    kHeld8 = 8;
    if (!(var_r0 >= kHeld8)) {
    } else {
        goto block_18;
    }
loop_3:;
    var_r3 = 0;
    u32 odd = var_r0 & 1;
    temp_r1 = (u32) ((var_r0 + (var_r0 >> 0x1F)) << 0x17) >> 0x18;
    u32 temp_r1_s = temp_r1;
    if (!(temp_r1 >= 4U)) {
        var_r0_2 = 0;
        goto loop_6;
    }
    goto block_11;
loop_6:;
    if (!(M2C_FIELD(((u8 *)arg0 + var_r0_2), u8 *, 0x7EC) == temp_r1)) {
        if (M2C_FIELD(((u8 *)arg0 + var_r0_2), u8 *, 0x7ED) != temp_r1) {
            goto block_10;
        }
    }
    goto block_13;
block_10:;
    var_r0_2 += 2;
    if (var_r0_2 < 0xAU) {
        goto loop_6;
    }
block_11:;
    var_r0 = *arg1_c + 1;
    *arg1_c = var_r0;
    if (var_r3 != 0) {
        goto block_18;
    }
    goto block_17;
block_13:;
    if (!(!odd)) {
        var_r0_3 = (s32 *)((u8 *)arg0 + 0x400 + 0x28);
    } else {
        var_r0_3 = (s32 *)((u8 *)(arg0) + 0x88);
    }
    sub_DllBattle_00073A64((u8 *)var_r0_3, temp_r1_s, *arg0);
    var_r3 = 1;
    goto block_11;
block_17:;
    if ((u32)((s32)var_r0) < (u32)((s32)kHeld8)) {
        goto loop_3;
    }
block_18:;
    return Part_sub_DllBattle_00017A24(kHeld8, var_r0);
}
