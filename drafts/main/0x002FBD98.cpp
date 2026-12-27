//! 0x002FBD98 sub_main_002FBD98
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "Vec3.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" f32 sub_main_0019BDA8(u8 *);
extern "C" s32 sub_main_002E78B0(s32, u8 *, u8 *, int);
extern "C" s32 sub_main_002FA764(s32 * *, s32, u8 *, u8 *);
extern "C" s32 sub_main_002FAA20(s32 * *, s32, u8 *, u8 *);
extern "C" s32 sub_main_002FAD38(s32 * *, s32, u8 *, u8 *);
extern "C" s32 sub_main_002FAFAC(s32 * *, s32, u8 *, u8 *);
extern "C" s32 sub_main_002FB1B0(u8 *, f32, f32);
extern "C" s32 sub_main_002FB388(s32 * *, s32, u8 *, u8 *);








static __forceinline s32 Piece1(u8 * arg0, f32 v1_1, f32 v2_1) { return sub_main_002FB1B0(arg0, v1_1 , v2_1 ); }
static __forceinline void Piece2(u8 *var_r0_4, u8 *var_r1_2) { if ( ! ( var_r0_4 == 0 ) ) { f32 ahead = M2C_FIELD ( var_r1_2 , f32 * , 0x4 ) ; M2C_FIELD ( var_r0_4 , f32 * , 0x0 ) = M2C_FIELD ( var_r1_2 , f32 * , 0x0 ) ; M2C_FIELD ( var_r0_4 , f32 * , 0x4 ) = ahead ; M2C_FIELD ( var_r0_4 , f32 * , 0x8 ) = M2C_FIELD ( var_r1_2 , f32 * , 0x8 ) ; } }
static inline s32 Part_sub_main_002FBD98(s32 var_r0, s32 var_r8, u8 *temp_sb_2, u8 *h3) {
    sub_main_002E78B0(M2C_FIELD(h3, s32 *, 0x154), h3 + 0x8C, temp_sb_2, 0);
    var_r0 = var_r8;
    return var_r0;
}
extern "C" s32 sub_main_002FBD98(u8 *arg0, u8 *arg1) {
    s32 *sp0[2];
    f32 temp_s16;
    f32 temp_s17;
    s32 *var_r0_2;
    s32 *var_r1;
    s32 *var_r5;
    s32 temp_r0_4;
    s32 temp_r0;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    u8 *temp_r2_2;
    s32 var_r0;
    s32 var_r0_5;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;
    u8 *temp_r1_2;
    u32 temp_r0_2;
    u8 **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1_3;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r1_2;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x154);
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r0 = Piece1(arg0, M2C_FIELD(arg0, f32 *, 0x168), M2C_FIELD(arg0, f32 *, 0x164));
    var_r8 = temp_r0;
    if (!(temp_r0 >= 1)) {
        return 0;
    }
    u8 * h3 = arg0;
    var_r5 = M2C_FIELD(h3, s32 **, 0x184);
    if (var_r5 == 0) {
        var_r0_2 = M2C_FIELD(h3, s32 **, 8);
        bool h1 = var_r0_2 == 0;
        if (!(h1)) {
            s32 * var_r0_2_in = var_r0_2;
            if (0x40000006 & ~*var_r0_2_in) {
                goto block_7;
            }
            var_r1 = var_r0_2;
        } else {
block_7:
            ;
            var_r1 = 0;
        }
        bool h0 = !(h1);
        if (var_r1 == 0) {
            goto block_15;
        }
        if (h0) {
            if (0x40000006 & ~*var_r0_2) {
                var_r0_2 = 0;
            }
        }
        var_r5 = (s32 *)((Unk_RelPtr *)(((s32 *)((u8 *)(var_r0_2) + 0xBC))))->Ref().m_Data;
    }
block_15:
    ;
    var_r7 = var_r8;
    temp_r0_2 = M2C_FIELD(arg1, u32 *, 0x14);
    u32 kind = temp_r0_2 >> 0x1E;
    if (kind == 1) {
        s32 var_sl;
        if ((s32) (temp_r0_2 & ~0xC0000000) >= var_r7) {
            goto block_38;
        }
        { u8 * rc = M2C_FIELD(arg1, u8 **, 0x10); temp_r0_3 = rc; }
        temp_r2 = M2C_FIELD(arg1, u8 **, 0xC);
        temp_r0_4 = (s32) ((temp_r0_3 - temp_r2) / 12);
        if (!(var_r7 >= temp_r0_4)) {
loop_20:
            ;
            var_r7 += 1;
            if (var_r7 < temp_r0_4) {
                goto loop_20;
            }
            var_r0_3 = temp_r2 + (var_r8 * 0xC);
        } else {
            if (M2C_FIELD(arg1, u8 ***, 8) != 0) {
                if (((u32) M2C_FIELD(arg1, u32 *, 0x14) >> 0x1E) != 1) {
                    goto block_33;
                }
                temp_r0_5 = M2C_FIELD(arg1, u8 ***, 8);
                var_r0_4 = M2C_FIELD(*temp_r0_5, u8 *(**)(u8 **, s32, s32), 8)(temp_r0_5, var_r7 * 0xC, 0x20);
                temp_sb = var_r0_4;
                if (temp_sb == 0) {
                    goto block_33;
                }
                var_sl = 0;
                var_r1_2 = M2C_FIELD(arg1, u8 **, 0xC);
                temp_r2_2 = M2C_FIELD((arg1 + 0xC), u8 **, 4);
                if (var_r1_2 != temp_r2_2) {
loop_26:
                    ;
                    Piece2(var_r0_4, var_r1_2);
                    var_r1_2 += 0xC;
                    var_r0_4 += 0xC;
                    if (var_r1_2 != temp_r2_2) {
                        goto loop_26;
                    }
                    temp_r0_6 = M2C_FIELD(arg1, u8 **, 0x10);
                    temp_r1_2 = M2C_FIELD(arg1, u8 **, 0xC);
                    var_sl = (s32) ((temp_r0_6 - temp_r1_2) / 12);
                }
                if (!(M2C_FIELD(arg1, u8 **, 0xC) == 0)) {
                    { u8 ** *g_8 = &M2C_FIELD(arg1, u8 ***, 8); M2C_FIELD(*(*g_8), s32 (**)(...), 0xC)((*g_8)); }
}
                M2C_FIELD(arg1, u8 **, 0xC) = temp_sb;
                M2C_FIELD(arg1, u8 **, 0x10) = (u8 *) (temp_sb + (var_sl * 0xC));
                s32 h2 = var_r7;
                s32 h4 = h2;
                {
                    u32 *at_3 = &M2C_FIELD(arg1, u32 *, 0x14);
                    *at_3 = (u32) ((M2C_FIELD(arg1, u32 *, 0x14) & 0xC0000000) | h4);
                }
            } else {
block_33:
                ;
                var_r7 = M2C_FIELD(arg1, u32 *, 0x14) & ~0xC0000000;
            }
            temp_r0_7 = M2C_FIELD(arg1, u8 **, 0x10);
            temp_r1_3 = M2C_FIELD(arg1, u8 **, 0xC);
            var_r0_5 = (s32) ((temp_r0_7 - temp_r1_3) / 12);
            if (!(var_r0_5 >= var_r7)) {
loop_35:
                ;
                var_r0_5 += 1;
                if (var_r0_5 < var_r7) {
                    goto loop_35;
                }
            }
            var_r0_3 = temp_r1_3 + (var_r7 * 0xC);
        }
        M2C_FIELD(arg1, u8 **, 0x10) = var_r0_3;
    }
block_38:
    ;
    temp_sb_2 = M2C_FIELD(arg1, u8 **, 0xC);
    temp_r0_8 = M2C_FIELD((arg1 + 0xC), s32 *, 8) & ~0xC0000000;
    if (!(temp_r0_8 >= var_r8)) {
        var_r8 = temp_r0_8;
    }
    temp_r0_9 = *var_r5;
    s32 * h5 = var_r5;
    if (temp_r0_9 != 0x10000000) {
        if (!(temp_r0_9 > 0x10000000)) {
            if (temp_r0_9 == 0x80000000) {
                goto block_49;
            }
            if (temp_r0_9 == 0x04000000) {
                goto block_56;
            }
            if (temp_r0_9 != 0x08000000) {
                goto block_57;
            }
            goto block_55;
        }
        if (temp_r0_9 != 0x20000000) {
            if (temp_r0_9 != 0x40000000) {
                goto block_57;
            }
            goto block_50;
block_49:
            ;
            sp0[0] = var_r5;
            sub_main_002FA764(&sp0[0], var_r8, h3 + 0x158, temp_sb_2);
            goto block_57;
block_50:
            ;
            sp0[0] = var_r5;
            sub_main_002FAFAC(&sp0[0], var_r8, h3 + 0x158, temp_sb_2);
            goto block_57;
        }
        sp0[0] = var_r5;
        sub_main_002FAA20(&sp0[0], var_r8, h3 + 0x158, temp_sb_2);
    } else {
        temp_r7 = h3 + 0x158;
        var_r4 = 0;
        s32 var_r8_in = var_r8;
        if (var_r8_in <= 0) {
            goto block_57;
        }
loop_53:
        ;
        temp_r5 = temp_sb_2 + (var_r4 * 0xC);
        u8 * temp_r7_in = temp_r7;
        temp_s16 = sub_main_0019BDA8(temp_r7_in) * 0.001f;
        temp_s17 = sub_main_0019BDA8(temp_r7) * 0.001f;
        M2C_FIELD(temp_r5, f32 *, 8) = (f32) (sub_main_0019BDA8(temp_r7) * 0.001f);
        M2C_FIELD(temp_r5, f32 *, 0) = temp_s16;
        var_r4 += 1;
        M2C_FIELD(temp_r5, f32 *, 4) = temp_s17;
        if (var_r8 > var_r4) {
            goto loop_53;
        }
        goto block_57;
block_55:
        ;
        sp0[0] = var_r5;
        sub_main_002FB388(&sp0[0], var_r8, h3 + 0x158, temp_sb_2);
        goto block_57;
block_56:
        ;
        sp0[0] = h5;
        sub_main_002FAD38(&sp0[0], var_r8, h3 + 0x158, temp_sb_2);
    }
block_57:
    ;
    return Part_sub_main_002FBD98(var_r0, var_r8, temp_sb_2, h3);
}
