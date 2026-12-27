//! DllUSSecretBase:0x00010120 sub_DllUSSecretBase_00010120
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


extern "C" s32 sub_DllUSSecretBase_00000458(...);
extern "C" s32 sub_DllUSSecretBase_00000460(s32, s32 *, s32 *, int);
extern "C" s32 sub_DllUSSecretBase_00000918(u16);
extern "C" s32 sub_DllUSSecretBase_0000702C(u8 *, u16, s32, float *);
extern "C" s32 sub_DllUSSecretBase_0000712C(u8 *, u16, int, s32 *);
extern "C" s32 sub_DllUSSecretBase_00007B34(u16 *, u8 *);






extern s32 sub_DllUSSecretBase_00000938;

extern "C" s32 sub_DllUSSecretBase_00010120(u8 *arg0, u8 *arg1) {
    u8 *arg0_s = arg0;
    s32 sp2;
    u32 sp4;
    u32 sp6;
    s32 sp14;
    f32 twinVec[2];
    s32 sp8;
    u16 sp18C;
    u32 sp190;
    u32 sp198;
    s32 sp19C;
    f32 temp_s16;
    bool var_r0;
    u16 temp_r8;
    u16 var_r5;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_sb;
    temp_sb = M2C_FIELD(arg0_s, u8 **, 4);
    {
        u16 sp0;
        sub_DllUSSecretBase_00007B34(&sp0, temp_sb + 0x3A);
        temp_r8 = M2C_FIELD(temp_sb, u16 *, 4);
        twinVec[1] = 0.0f;
        sp18C = (u32) sp2;
        var_r5 = sp0;
    }
    s32 val = 1;
    sp198 = sp4 + (var_r5 - val);
    s32 val_2 = 1;
    s32 h7 = 1;
    sp190 = sp6 + (sp2 - val_2);
    u8 * h6 = M2C_FIELD(arg0, u8 **, 0x1C);
    var_r0 = sub_DllUSSecretBase_0000702C(h6, var_r5, sp2, &twinVec[h7]);
    if (var_r0 != 0) {
        temp_s16 = twinVec[1];
        for (; (u32) var_r5 <= (s8)sp198; var_r5 += 1) {
            for (var_r4 = sp18C; var_r4 <= (s8)sp190; var_r4 += 1) {
loop_2:
loop_3:
                u16 h1 = temp_r8;
                u16 h0 = h1;
                if (h0 != 0x35) {
                    temp_r7 = M2C_FIELD(arg0, u8 **, 0x1C);
                    s32 h8 = 0;
                    sub_DllUSSecretBase_00000458(&sp8, &sub_DllUSSecretBase_00000938, 0x18, 0x10);
                    sub_DllUSSecretBase_0000712C(temp_r7, var_r5, var_r4, &sp19C);
                    var_r0 = sub_DllUSSecretBase_00000460(M2C_FIELD(temp_r7, s32 *, 0x24), &sp19C, &sp8, 0);
                    if (var_r0 == 0) {
                        return var_r0;
                    }
                    f32 h3 = twinVec[h8];
                    twinVec[1] = twinVec[0];
                    if (temp_s16 != h3) {
                        return 0;
                    }
                }
                temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x1C);
                sub_DllUSSecretBase_00000458(sp8, &sub_DllUSSecretBase_00000938, 0x18, 0x10);
                sub_DllUSSecretBase_0000712C(temp_r7_2, var_r5, var_r4, &sp19C);
                var_r0 = sub_DllUSSecretBase_00000460(M2C_FIELD(temp_r7_2, s32 *, 0x24), &sp19C, &sp8, 1);
                u8 h5 = var_r4;
                if (var_r0 != 0) {
                    if (sub_DllUSSecretBase_00000918(M2C_FIELD(temp_sb, u16 *, 4)) != 0) {
                        temp_r0 = M2C_FIELD(arg0, u8 **, 0x1C);
                        u8 h9 = h5;
                        u32 h2 = h9;
                        if (((u32) M2C_FIELD(temp_r0, u32 *, 4) > (u32) var_r5) && ((u32) M2C_FIELD(temp_r0, u32 *, 8) > var_r4)) {
                            u32 h4 = h2;
                            if ((M2C_FIELD(temp_r0, s32 *, 0x10) == var_r5) && (M2C_FIELD(temp_r0, s32 *, 0x14) == h4)) {
                                goto block_20;
                            }
                            goto block_19;
                        }
                        goto block_19;
                    }
block_19:
                    var_r0 = M2C_FIELD(M2C_FIELD(temp_sb, u8 **, 0), s32 (**)(u8 *, s32), 0x2C)(temp_sb, sp14);
                    if (var_r0 != 0) {
block_20:
                        var_r4 += 1;
                        if (var_r4 > sp190) {
                            goto block_21;
                        }
                        goto loop_3;
                    }
                    /* Duplicate return node #7. Try simplifying control flow for better match */
                    return var_r0;
                }
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return var_r0;
            }
block_21:
            var_r5 += 1;
            if (!((u32) var_r5 > sp198)) {
                goto loop_2;
            } else {
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return 1;
            }
        }
        return 1;
    }
    return var_r0;
}
