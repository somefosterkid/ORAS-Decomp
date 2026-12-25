//! 0x004E4BE0 sub_main_004E4BE0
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
extern "C" s32 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_004EA230(void *);




extern "C" s32 sub_main_004E4BE0(u8 *arg0, u8 *arg1, u32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s8 *arg7, s32 arg8) {
    s32 temp_r3;
    s8 temp_r8;
    s8 temp_sb;
    s8 var_r0_2;
    s32 var_r0;
    u16 var_r2;
    u16 var_r3;
    u32 temp_r0;
    u32 temp_r1;
    s32 *temp_r5;
    temp_r8 = M2C_FIELD(&arg4, s32 *, 4);
    temp_sb = M2C_FIELD(&arg4, s32 *, 8);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0);
    if (!(temp_r1 > arg2)) {
        temp_r0 = arg2 - temp_r1;
        if (!((u32) M2C_FIELD(arg0, u32 *, 4) > temp_r0)) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        temp_r5 = (s32 *)((u8 *)( 0xE1A06001) + (temp_r0 * 0x16));
        if (!(M2C_FIELD(temp_r5, u16 *, 2) & 0x8000)) {
            goto block_7;
        }
        if (sub_main_004EA230(arg3) == 1) {
            goto block_7;
        }
        goto block_10;
    }
    var_r2 = *(u16 *)(M2C_FIELD(arg0, u8 **, 8) + ((arg2 * 0xE) + 2));
    var_r3 = *(u16 *)(M2C_FIELD(arg0, u8 **, 8) + ((arg2 * 0xE) + 0xA));
    M2C_FIELD(arg1, u16 *, 0) = *(u16 *)(M2C_FIELD(arg0, u8 **, 8) + ((arg2 * 0xE) + 4));
    M2C_FIELD(arg1, u16 *, 4) = *(u16 *)(M2C_FIELD(arg0, u8 **, 8) + ((arg2 * 0xE) + 8));
    var_r0 = *(u16 *)(M2C_FIELD(arg0, u8 **, 8) + ((arg2 * 0xE) + 6));
    goto block_8;
block_7:
    u16 val = M2C_FIELD(temp_r5, u16 *, 2);
    var_r2 = val & ~0x8000;
    var_r3 = M2C_FIELD(temp_r5, u16 *, 0);
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(temp_r5, u16 *, 4);
    {
        u16 *at_3 = &M2C_FIELD(arg1, u16 *, 4);
        *at_3 = (u16) M2C_FIELD(temp_r5, u16 *, 8);
    }
    var_r0 = M2C_FIELD(temp_r5, u16 *, 6);
block_8:
    M2C_FIELD(arg1, u16 *, 2) = var_r0;
    if (!(arg8 != var_r3)) {
        if (sub_main_0012FE90(arg3, (u16) (var_r2 + 0x400 + 0x4C)) == 0) {
            goto block_11;
        }
    }
block_10:
    return 0;
block_11:
    if (!(M2C_FIELD(arg1, u16 *, 0) != temp_r8)) {
        if (M2C_FIELD(arg1, u16 *, 4) != temp_sb) {
            goto block_14;
        }
        var_r0_2 = 1;
        goto block_15;
    }
block_14:
    var_r0_2 = 0;
block_15:
    *arg7 = var_r0_2;
    return 1;
}
