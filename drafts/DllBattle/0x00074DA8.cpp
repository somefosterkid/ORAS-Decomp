//! DllBattle:0x00074DA8 sub_DllBattle_00074DA8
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
extern "C" s32 sub_DllBattle_00000418(void* p, u32 n);
extern "C" s32 sub_DllBattle_00000430(...);



extern "C" u8 *sub_DllBattle_00074DA8(u8 *arg0, s32 arg1, s32 arg2, u32 *arg3) {
    u8 *sp0;
    u8 *sp4;
    s32 temp_r1;
    s32 temp_sl;
    u32 temp_r8;
    u32 temp_sb;
    u8 temp_r0_2;
    u8 temp_r0_2_c;
    u8 temp_r6_2;
    u8 temp_r7;
    u32 var_r4;
    u8 idx;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
    temp_r4 = arg0 + 0x64;
    sub_DllBattle_00000418(arg0 + 0x6A, 0x3C);
    M2C_FIELD(temp_r4, s8 *, 4) = (s8) arg2;
    M2C_FIELD(temp_r4, u8 *, 0x0) = 0U;
    M2C_FIELD(temp_r4, s8 *, 1) = 0;
    {
        s8 *at_3 = &M2C_FIELD(temp_r4, s8 *, 2);
        *at_3 = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 3) = 0;
    M2C_FIELD(temp_r4, s8 *, 5) = 0;
    var_r4 = 0;
    sp0 = arg0 + 0x6A;
    sp4 = arg0 + 0x6B;
loop_1:
    temp_r0 = arg0 + (var_r4 * 0xC);
    if (!(M2C_FIELD(temp_r0, u8 *, 0x27) == 0xFF)) {
        temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
        if (!(M2C_FIELD(temp_r6, u8 *, 0x1783) & 0xF)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_sl = M2C_FIELD(temp_r6, s32 *, 0);
        temp_r5 = arg0 + 0x64;
        u8 * temp_r5_in = temp_r5;
        idx = (u8) var_r4;
        {
            u32 rc = (u32) (M2C_FIELD(temp_r6, s32 *, 4) << 0x16) >> 0x18;
            temp_r8 = rc;
        }
        if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
            M2C_FIELD(temp_r5_in, u8 *, 3) = 1U;
            M2C_FIELD(temp_r5_in, u8 *, 0) = 2U;
        } else {
            if (!(M2C_FIELD(temp_r5_in, u8 *, 3) == 1)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
        }
        temp_r0_2 = M2C_FIELD(temp_r5_in, u8 *, 1);
        temp_r0_2_c = temp_r0_2;
        temp_r1 = 1 << idx;
        if (!(temp_r0_2_c & temp_r1)) {
            goto block_23;
        }
        sub_DllBattle_000003A8(0, 0, 0);
    }
block_9:
    var_r4 += 1;
    if (var_r4 < 4U) {
        goto loop_1;
    }
    temp_r4_2 = arg0 + 0x64;
    if (!(M2C_FIELD(arg0, u8 *, 0x67) == 1)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(M2C_FIELD(temp_r4_2, u8 *, 5) == 0)) {
        var_r0 = 0;
    } else {
        u8 temp_r5_2;
        {
            s8 *at = &M2C_FIELD(temp_r4_2, s8 *, 6);
            *at = (s8) arg1;
        }
        temp_r7 = M2C_FIELD(temp_r4_2, u8 *, 2);
        temp_r6_2 = M2C_FIELD(temp_r4_2, u8 *, 3);
        temp_r5_2 = M2C_FIELD(temp_r4_2, u8 *, 4);
        if (!((u32) temp_r7 < 0x10U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (!((u32) temp_r6_2 < 8U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (!((u32) temp_r5_2 < 2U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(temp_r4_2, s8 *, 7) = (s8) ((temp_r5_2 << 7) | ((temp_r6_2 & 7) * 0x10) | (temp_r7 & 0xF));
        var_r0 = temp_r4_2 + 6;
        *arg3 = (u32) M2C_FIELD(temp_r4_2, u8 *, 0x0);
    }
    return var_r0;
block_23:
    u8 *count = &M2C_FIELD(temp_r5, u8 *, 0x0);
    temp_sb = (*count) + ((temp_r8 * 4) + 1);
    if (!(temp_sb > 0x3CU)) {
        M2C_FIELD(temp_r5, u8 *, 1) = (u8) (temp_r0_2_c | temp_r1);
        M2C_FIELD(temp_r5, u8 *, 2) = (u8) (M2C_FIELD(temp_r5, u8 *, 2) + 1);
        if (!((u32) idx < 8U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (!(temp_r8 < 0x20U)) {
            s32 val = 0;
            sub_DllBattle_000003A8(0, 0, val);
        }
        u32 temp_r8_in = temp_r8;
        *((*count) + sp0) = temp_r8_in | (idx << 5);
        s32 temp_sl_in = temp_sl;
        sub_DllBattle_00000430(sp4 + (*count), temp_sl_in, temp_r8 * 4);
        (*count) = (u8) temp_sb;
        goto block_9;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    M2C_FIELD(temp_r5, s8 *, 5) = 1;
    goto block_9;
}
