//! DllBattle:0x00050EFC sub_DllBattle_00050EFC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

extern s32 data_DllBattle_00011A00;
extern s32 data_DllBattle_001092B0;

//softfp-evidence: 0x00050EFC loads its float argument from the caller stack (vldr s16, [sp, #0x2c])
extern "C" __softfp u8 *sub_DllBattle_00050EFC(s8 arg0, s16 arg1, u32 arg2, u32 arg3, s32 arg4, f32 arg5, s32 arg6) {
    u32 temp_r3;
    u8 *temp_r0;
    u8 *temp_r3_2;
    u8 *var_r1;
    u8 *var_r2;
    if (!(arg2 < 0xFFU)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(arg3 < 0xFFFFFFU)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) == 0x9D) {
        goto block_26;
    }
    temp_r0 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_00011A00) + (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) * 4))), u8 **, 0);
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) = (s32) (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) + 1);
    if (temp_r0 == 0) {
        goto block_26;
    }
    temp_r3 = arg3 | ((7 - arg2) << 0x18);
    M2C_FIELD(temp_r0, u32 *, 0x14) = temp_r3;
    M2C_FIELD(temp_r0, s8 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, u8 **, 0) = 0;
    M2C_FIELD(temp_r0, u8 **, 4) = 0;
    M2C_FIELD(temp_r0, f32 *, 8) = arg5;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = (s8) arg6;
    M2C_FIELD(temp_r0, s16 *, 0x38) = arg1;
    s32 ahead = M2C_FIELD(temp_r0, s32 *, 0x18);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    s8 val = (s8) arg4;
    M2C_FIELD(temp_r0, s8 *, 0x3A) = val;
    M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) (ahead & ~0xDF000000);
    M2C_FIELD(temp_r0, s16 *, 0x18) = ((s16) M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68));
    M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x18) | 0x20000000);
    if (!(arg0 == 0)) {
        if (arg0 == 4) {
            goto block_9;
        }
        goto block_10;
    }
block_9:
    goto block_12;
block_10:
    if (!(arg0 == 5)) {
        M2C_FIELD(temp_r0, s8 *, 0x3B) = 0x1F;
        goto block_13;
    }
block_12:
    M2C_FIELD(temp_r0, s8 *, 0x3B) = (s8) arg4;
block_13:
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    {
        s32 *rt_6 = &M2C_FIELD(temp_r0, s32 *, 0x2c);
        rt_6[0] = 0;
        rt_6[1] = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    var_r2 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
    if (!(var_r2 != 0)) {
        M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60) = temp_r0;
        goto block_17;
    }
    if (temp_r3 <= (u32) M2C_FIELD(var_r2, u32 *, 0x14)) {
        goto block_18;
    }
    M2C_FIELD(var_r2, u8 **, 0) = temp_r0;
    M2C_FIELD(temp_r0, u8 **, 4) = var_r2;
    M2C_FIELD(temp_r0, u8 **, 0) = 0;
    M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60) = temp_r0;
block_17:
    return temp_r0;
block_18:
    var_r1 = M2C_FIELD(var_r2, u8 **, 4);
    if (!(var_r1 == 0)) {
        do {
            if (!(temp_r3 <= (u32) M2C_FIELD(var_r1, u32 *, 0x14))) {
                M2C_FIELD(temp_r0, u8 **, 4) = var_r1;
                M2C_FIELD(temp_r0, u8 **, 0) = (u8 *) M2C_FIELD(var_r1, u8 **, 0);
                temp_r3_2 = M2C_FIELD(var_r1, u8 **, 0);
                if (!(temp_r3_2 == 0)) {
                    M2C_FIELD(temp_r3_2, u8 **, 4) = temp_r0;
                }
                M2C_FIELD(var_r1, u8 **, 0) = temp_r0;
                if (var_r1 != 0) {
                    goto block_17;
                }
                goto block_25;
            }
            var_r2 = var_r1;
            { u8 * rc = M2C_FIELD(var_r1, u8 **, 4); var_r1 = rc; }
        } while (var_r1 != 0);
    }
block_25:
    M2C_FIELD(var_r2, u8 **, 4) = temp_r0;
    M2C_FIELD(temp_r0, u8 **, 0) = var_r2;
    return temp_r0;
block_26:
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
