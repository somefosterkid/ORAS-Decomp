//! DllPuzzle:0x00007D08 sub_DllPuzzle_00007D08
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



extern s32 data_DllPuzzle_0000E0F4;

//! DllPuzzle:0x00007D08 sub_DllPuzzle_00007D08
extern "C" void sub_DllPuzzle_00007D08(u8 *arg0) {
    s32 * h0;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_ge;
    u8 temp_r3;
    u16 temp_r3_c;
    u8 var_r1;
    s32 *temp_r4;
    u8 *temp_r1;
    u8 *temp_r3_2;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0xC);
    {
        s32 rc = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x2C), s32 *, 0x10);
        temp_r2 = rc;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
    var_r1 = 0;
    temp_r3 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x2C), u8 *, 0);
    temp_r3_c = temp_r3;
    if (!(temp_r3_c != 3)) {
        goto loop_4;
    }
    goto block_11;
block_3:
    if (var_r1 == 6) {
        goto block_9;
    }
loop_4:
    u8 var_r1_t81 = var_r1;
    h0 = (s32 *)((u8 *)(&data_DllPuzzle_0000E0F4) + (var_r1_t81 * 4));
    temp_r4 = h0;
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x930);
    if (!(temp_r5 > temp_r2)) {
        var_ge = temp_r2 >= (s32) M2C_FIELD(temp_r4, s32 *, 0x934);
    } else {
        var_ge = temp_r5 >= temp_r2;
    }
    if (!var_ge) {
        goto block_16;
    }
loop_7:
    var_r1 += 1;
    if ((u32) var_r1 < 7U) {
        goto block_3;
    }
    goto block_21;
block_9:
    if ((s32) M2C_FIELD(&data_DllPuzzle_0000E0F4, s32 *, 0x948) > temp_r2) {
        goto loop_7;
    }
    goto block_16;
block_11:
    s32 h1 = temp_r3_c * 0x310;
    temp_r3_2 = (u8 *)((s32 *)((u8 *)(&data_DllPuzzle_0000E0F4) + (h1)));
    temp_r3_2 = temp_r3_2;
    temp_r5 = M2C_FIELD(temp_r3_2, s32 *, 4);
    goto loop_17;
block_12:
    if (var_r1 == 0) {
        goto loop_17;
    }
    if (var_r1 == 6) {
        goto block_19;
    }
    if (temp_r2 > ((s32 *)temp_r3_2)[var_r1]) {
        goto loop_20;
    }
    if ((s32) M2C_FIELD((temp_r3_2 + (var_r1 * 4)), s32 *, 4) >= temp_r2) {
        goto loop_20;
    }
block_16:
    M2C_FIELD(arg0, u8 *, 0x26) = var_r1;
    goto block_21;
loop_17:
    s32 h3 = temp_r2;
    if ((s32) M2C_FIELD(temp_r3_2, s32 *, 4) < h3) {
        goto block_16;
    }
    goto loop_20;
block_19:
    if (temp_r5 >= h3) {
        goto block_16;
    }
loop_20:
    var_r1 += 1;
    if ((u32) var_r1 < 7U) {
        goto block_12;
    }
block_21:
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x18) = 8;
    return;
}
