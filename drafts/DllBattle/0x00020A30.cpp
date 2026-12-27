//! DllBattle:0x00020A30 sub_DllBattle_00020A30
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


extern "C" s32 sub_DllBattle_0006F304(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);


extern "C" s32 sub_DllBattle_00020A30(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3) {
    u8 * h6 = arg0;
    u8 *arg0_s = arg0;
    u8 *temp_r0;
    u8 * h4 = arg1;
    s32 var_r0;
    u32 temp_r1;
    u8 * h0 = arg1 + 0x100;
    u8 temp_r3_2;
    u8 temp_r3;
    u32 temp_ip;
    u8 temp_r6;
    u8 * h2 = h0 + 0x69;
    u8 *temp_r0_2;
    temp_r0 = h2;
    temp_r1 = arg2 >> 3;
    temp_ip = *(temp_r0 + temp_r1);
    {
        u32 arg2_in = arg2;
        temp_r3 = 1 << (arg2_in & 7);
    }
    if (temp_ip & temp_r3) {
        goto block_2;
    }
    var_r0 = 0;
    return var_r0;
block_2:;
    temp_r6 = M2C_FIELD(arg1, u8 *, 0x19);
    u16 h3 = temp_r1;
    u16 h10 = ~temp_r3;
    u8 h5 = (s8)h3;
    *(temp_r0 + h5) = temp_ip & h10;
    sub_DllBattle_00071F78(M2C_FIELD(h6, s32 *, 0xC), 0x1C, M2C_FIELD(arg1, u8 *, 0x19), arg2);
    if (!(M2C_FIELD(arg1, s32 *, 0x84) & 7)) {
    } else {
        sub_DllBattle_0006F304(arg0, arg1, 0x1A, 0);
    }
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x38, temp_r6, 0U);
    u32 h1 = 0U;
    bool h9 = arg3 != 0;
    s32 h7 = 1;
    if (h9) {
        var_r0 = 1;
        return var_r0;
    }
    u32 var_r0_2 = 0;
    temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x108C);
    if (!((u32) temp_r3_2 <= h1)) {
        goto loop_8;
block_7:;
        if (h7 == 0) {
            goto block_9;
        }
loop_8:;
        if ((M2C_FIELD((h4 + (var_r0_2 * 0x10)), s32 *, 0x10C0) & 0xF) == 8) {
            goto block_14;
        }
block_9:;
        if (M2C_FIELD(M2C_FIELD((arg0_s + (var_r0_2 * 0x10)), u8 **, 0x10BC), u8 *, 0x19) != temp_r6) {
            goto block_14;
        }
        temp_r0_2 = arg0_s + (var_r0_2 * 0x10) + 0x1000 + 0xBC;
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, s8 *, 0xD) = 1;
        }
    }
block_12:;
    var_r0 = 1;
    return var_r0;
block_14:;
    var_r0_2 += 1;
    if ((u32) temp_r3_2 > var_r0_2) {
        goto block_7;
    }
    goto block_12;
}
