//@flags: fpreg
//! DllField:0x0005026C sub_DllField_0005026C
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" void *sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B38(u8 **, int);
extern "C" s32 sub_DllField_00000B40(u8 **);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u8 **sub_DllField_000010A8(s32, u32);
extern "C" u8 **sub_DllField_00002278(s32, void *);
extern "C" s32 sub_DllField_00002378(s32, int, int);
extern "C" s32 sub_DllField_00002460(s32, u32, u32, u8 **, int);
extern "C" s32 sub_DllField_00002468(s32, u8 **, u32, u32);
extern "C" s32 sub_DllField_000024F0(int, u8 **);
extern "C" s32 sub_DllField_000027C8(s32, u32, u32, void *);
extern "C" s32 sub_DllField_000027D0(...);
extern "C" u8 **sub_DllField_000027D8(s32, void *, u8 **);
extern "C" s32 sub_DllField_000027E0(s32, u32, u8 **);

















static __forceinline bool IsZero_00000B38_2(u8 **p) {
    if (sub_DllField_00000B38(p, 2) == 0) {
        return true;
    }
    return false;
}

static __forceinline s32 Call1(const int &a0, u8 ** a1) { return sub_DllField_000024F0(a0, a1); }
extern "C" s32 sub_DllField_0005026C(u8 *arg1) {
    u8 *temp_r8;
    u8 **var_sl;
    u8 **var_r4_4;
    u8 **temp_r0_4;
    u8 **temp_r0_2;
    s32 sp8;
    s32 temp_r0_7;
    u32 var_r4_2;
    u32 var_r4;
    u32 temp_r0_3;
    u32 temp_r0;
    s32 var_r0;
    s32 temp_sb_2;
    s32 temp_r5_3;
    s32 temp_r5_2;
    s32 temp_r5_c;
    s32 temp_r5;
    u32 var_r4_3;
    s32 temp_r0_6;
    void *temp_r0_5;
    s32 spC;
    u32 var_r7;
    u32 sp4;
    u8 *ptr0 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r8 = M2C_FIELD(ptr0, u8 **, 0x1C);
    u8 *temp_r8_s = temp_r8;
    if (!((M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        if ((M2C_FIELD(arg1, s32 *, 4)) != 1) {
        } else {
            goto block_14;
        }
        if ((M2C_FIELD(arg1, s32 *, 4)) != 2) {
            goto block_12;
        }
    } else {
        s32 temp_sb;
        temp_sb = M2C_FIELD(temp_r8, s32 *, 0x14);
        {
            u32 rc = sub_DllField_00000B28(temp_sb, M2C_FIELD(arg1, s32 *, 4));
            temp_r0 = rc;
        }
        var_r4 = 0;
        temp_r5 = M2C_FIELD(temp_r8_s, s32 *, 0) + 0x12000 + 0x9A0;
        temp_r5_c = temp_r5;
        while (var_r4 < temp_r0) {
            {
                u8 ** rc_2 = sub_DllField_000010A8(temp_sb, var_r4);
                temp_r0_2 = rc_2;
            }
            if (!(sub_DllField_00000B38(temp_r0_2, 2) != 0)) {
                if (sub_DllField_00000B40(temp_r0_2) != 0x180) {
                    goto block_11;
                }
                if (sub_DllField_000024F0(temp_r5_c, temp_r0_2) == 0) {
                    goto block_11;
                }
                if (!(var_r4 == -1U)) {
                    var_r0 = 1;
                    goto block_13;
                }
                goto block_12;
            }
block_11:;
            var_r4 += 1;
        }
block_12:;
        var_r0 = 0;
block_13:;
        return var_r0;
block_14:;
        temp_sb_2 = M2C_FIELD(temp_r8_s, s32 *, 0x14);
        {
            u32 rc = sub_DllField_00000B28(temp_sb_2);
            temp_r0_3 = rc;
        }
        var_r4_2 = 0;
        {
            s32 rc_3 = M2C_FIELD(temp_r8_s, s32 *, 0) + 0x12000 + 0x9A0;
            temp_r5_2 = rc_3;
        }
        if ((s32)((s64) temp_r0_3) <= (s32)0) {
            goto block_12;
        }
        do {
            temp_r0_4 = sub_DllField_000010A8(temp_sb_2, var_r4_2);
            if (IsZero_00000B38_2(temp_r0_4)) {
                if (sub_DllField_00000B40(temp_r0_4) != 0x180) {
                    goto block_23;
                }
                if (sub_DllField_000024F0(temp_r5_2, temp_r0_4) == 0) {
                    goto block_23;
                }
                if (!(var_r4_2 == 0)) {
                    if (var_r4_2 == -1U) {
                        goto block_21;
                    }
                } else {
block_21:;
                    goto block_12;
                }
                {
                    s32 *g_14 = &M2C_FIELD(temp_r8_s, s32 *, 0x14);
                    sub_DllField_00002378((*g_14), 0, (u8) var_r4_2);
                    goto block_12;
                }
            }
block_23:;
            var_r4_2 += 1;
        } while (var_r4_2 < temp_r0_3);
        goto block_12;
    }
    sp8 = M2C_FIELD(temp_r8_s, s32 *, 0x8);
    sp4 = M2C_FIELD(arg1, u32 *, 0x14);
    temp_r0_5 = sub_DllField_00000278(8);
    temp_r0_6 = sub_DllField_000001F8(0x10, temp_r0_5);
    if (!(temp_r0_6 != 0)) {
        var_sl = 0;
    } else {
        var_sl = sub_DllField_00002278(temp_r0_6, temp_r0_5);
    }
    temp_r0_7 = M2C_FIELD(temp_r8_s, s32 *, 0);
    var_r7 = 0;
    spC = temp_r0_7 + 0x2F400 + 0x398;
loop_29:;
    var_r4_3 = 0;
loop_30:;
    if (sub_DllField_00002460(spC, var_r7, var_r4_3, var_sl, 1) != 0) {
        s32 temp_r0_8;
        sub_DllField_00002468(spC, var_sl, var_r7, var_r4_3);
        if (sub_DllField_00000B38(var_sl, 2) != 0) {
            goto block_41;
        }
        if (sub_DllField_00000B40(var_sl) != 0x180) {
            goto block_41;
        }
        if (Call1(temp_r0_7 + 0x12000 + 0x9A0, var_sl) == 0) {
            goto block_41;
        }
        temp_r5_3 = M2C_FIELD(temp_r8_s, s32 *, 0) + 0x2F400 + 0x398;
        sub_DllField_000027C8(temp_r5_3, var_r7, var_r4_3, temp_r0_5);
        sub_DllField_000027D0(temp_r5_3, sub_DllField_000010A8(sp8, sp4), var_r7, var_r4_3, temp_r0_5);
        temp_r0_8 = sub_DllField_000001F8(0x10, temp_r0_5);
        if (!(temp_r0_8 != 0)) {
            var_r4_4 = 0;
        } else {
            var_r4_4 = sub_DllField_000027D8(temp_r0_8, temp_r0_5, var_sl);
        }
        sub_DllField_000027E0(sp8, (M2C_FIELD(arg1, u32 *, 8)), var_r4_4);
        if (!(var_r4_4 == 0)) {
            M2C_FIELD(*var_r4_4, s32 (**)(u8 **), 8)(var_r4_4);
        }
block_39:;
        if (var_sl == 0) {
            goto block_12;
        }
        M2C_FIELD(*var_sl, s32 (**)(u8 **), 8)(var_sl);
        goto block_12;
    }
block_41:;
    var_r4_3 += 1;
    if (var_r4_3 < 0x1EU) {
        goto loop_30;
    }
    var_r7 += 1;
    if (var_r7 < 0x1FU) {
        goto loop_29;
    }
    sub_DllField_00000330(0, 0, 0);
    goto block_39;
}
