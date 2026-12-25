//! 0x0054D4AC sub_main_0054D4AC
#include "types.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" s32 sub_main_00145214(...);
extern "C" f32 sub_main_002EACAC(...);
extern "C" s32 sub_main_00313118(s32 * *, s32 *);
extern "C" s32 sub_main_00313158(s32 *, s32 *);
extern "C" s32 sub_main_004B4248(...);
extern "C" s32 sub_main_00541498(...);
extern "C" s32 sub_main_00542700(s32 * *, s32 *, s32);
extern "C" s32 sub_main_0056D414(s32 * *, s32 *, s32);








extern s32 data_0062B10C;
extern s32 data_0062B138;

extern "C" void sub_main_0054D4AC(s32 *arg0, s32 (***arg1)(s32, s32 *), s32 arg2, s32 *arg3, s32 (***arg4)(s32, s32 *), s32 arg5, s32 arg6, s32 arg7, s32 (***arg9)(s32, s32 *)) {
    s32 *sp8;
    u8 sp11;
    u8 sp21;
    s32 sp2C;
    s32 *sp0;
    s32 (***sp4)(s32, s32 *);
    s32 (***spC)(s32, s32 *);
    s32 *sp10;
    s32 (***sp14)(s32, s32 *);
    s8 sp18;
    s8 sp19;
    s32 (***sp1C)(void *, s32 *);
    s32 *sp20;
    /* compiler-managed */
    s32 (***sp24)(void *, s32 *);
    s32 *sp28;
    s32 sp30;
    s32 sp34;
    u8 *sp38;
    s32 sp3C[3];
    u8 *sp48;
    s32 sp50;
    s32 sp58;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 var_r2;
    s32 var_r2_2;
    f32 var_s0;
    f32 var_s0_2;
    s32 (***temp_sl)(s32, s32 *);
    s32 *temp_r1;
    s32 *temp_r1_4;
    s32 *temp_r1_5;
    s32 *temp_r5;
    s32 *temp_sb;
    s32 *var_r0_7;
    s32 *var_r1;
    s32 *var_r1_3;
    s32 *var_r1_4;
    s32 *var_r1_7;
    s32 *var_r4;
    s32 *var_r4_2;
    s32 *var_r4_3;
    s32 *var_r4_4;
    s32 *var_r5;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 *var_r6;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_sl_2;
    u8 var_r0_10;
    u8 var_r0_12;
    u8 var_r0_3;
    u8 var_r0_9;
    u8 *temp_r0_7;
    u8 *temp_r8;
    u8 *var_r0_11;
    u8 *var_r0_13;
    u8 *var_r0_14;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_8;
    u8 *var_r1_2;
    u8 *var_r1_5;
    u8 *var_r1_6;
    u8 *var_r1_8;
    u8 *var_r8;
    var_r6 = arg3;
    temp_r0 = M2C_FIELD(&arg7, s32 *, 0);
    if (var_r6 == 0) {
        goto block_21;
    }
    if (M2C_FIELD(&arg7, s32 *, 4) == 1) {
        goto block_11;
    }
    if (temp_r0 == 1) {
        goto block_94;
    }
    sp8 = arg0;
    M2C_FIELD(&spC, s32 (****)(s32, s32 *), 0) = arg1;
    M2C_FIELD(&spC, s32 *, 4) = arg2;
    sp14 = arg4;
    sp18 = (s8) arg5;
    sp19 = (s8) arg6;
    sp1C = (s32 (***)(void *, s32 *)) (arg9);
    u8 *ptr17 = M2C_FIELD(var_r6, u8 **, 0);
    var_r0 = M2C_FIELD(ptr17, s32 *(**)(s32 *), 8)(var_r6);
loop_4:
    for (;;) {
        if (var_r0 != &data_0062B138) {
            goto block_95;
        }
        var_r5 = var_r6;
        if (var_r5 == 0) {
            goto block_7;
        }
        u8 *ptr16 = M2C_FIELD(var_r5, u8 **, 0x220);
        M2C_FIELD(ptr16, s8 *, 0x18) = 0;
block_7:
        if ((**sp1C)(sp1C, var_r6) != 0) {
            if (var_r5 == 0) {
                goto block_109;
            }
            if (M2C_FIELD(var_r5, u8 *, 0x230) == 0) {
                goto block_97;
            }
            goto block_98;
block_11:
            if (temp_r0 != 1) {
                sp10 = arg0;
                M2C_FIELD(&sp14, s32 (****)(s32, s32 *), 0) = arg1;
                temp_r5 = var_r6;
                M2C_FIELD(&sp14, s32 *, 4) = arg2;
                sp1C = (s32 (***)(void *, s32 *)) (arg4);
                sp20 = (s32 *) ((s8) arg5);
                sp21 = (s8) arg6;
                sp24 = (s32 (***)(void *, s32 *)) (arg9);
                var_r0_2 = M2C_FIELD(M2C_FIELD(var_r6, s32 *, 0), s32 *(**)(s32 *), 8)(temp_r5);
loop_13:
                if (var_r0_2 != &data_0062B138) {
                    goto block_22;
                }
                if (var_r6 == 0) {
                    goto block_16;
                }
                u8 *ptr15 = M2C_FIELD(var_r6, u8 **, 0x220);
                M2C_FIELD(ptr15, s8 *, 0x18) = 0;
block_16:
                if ((**sp24)(sp24, temp_r5) == 0) {
                    goto block_21;
                }
                if (var_r6 == 0) {
                    goto block_67;
                }
                if (M2C_FIELD(var_r6, u8 *, 0x230) == 0) {
                    goto block_24;
                }
                goto block_25;
            }
            sp8 = arg0;
            M2C_FIELD(&spC, s32 (****)(s32, s32 *), 0) = arg1;
            M2C_FIELD(&spC, s32 *, 4) = arg2;
            sp14 = arg4;
            sp18 = (s8) arg5;
            sp19 = (s8) arg6;
            sp1C = (s32 (***)(void *, s32 *)) (arg9);
            sub_main_00542700(&sp8, var_r6, arg2);
        }
block_21:
        for (;;) {
            return;
block_22:
            var_r0_2 = *(s32 * *)var_r0_2;
            if (var_r0_2 != 0) {
                goto loop_13;
            }
            var_r6 = 0;
            goto block_16;
block_24:
            sub_main_004B4248(M2C_FIELD(&sp10, s32 **, 0), M2C_FIELD(var_r6, u8 **, 0x220), M2C_FIELD(&sp10, M2C_UNK32 *, 4), sp1C);
block_25:
            if (!(1 & ~M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0x220), u8 **, 8), s32 *, 0x28))) {
                var_r2 = 1;
                goto block_28;
            }
            var_r2 = 0;
block_28:
            sub_main_00145214(temp_r5, sp1C + 0x148, var_r2);
            temp_r5_2 = M2C_FIELD(&sp10, u8 *, 0x10) | M2C_FIELD(temp_r5, u8 *, 0x10);
            sub_main_00313118(&sp0, var_r6);
            var_r4 = sp0;
            temp_sb = M2C_FIELD(&sp18, s32 **, 0);
            temp_sl = M2C_FIELD(&sp18, s32 (****)(s32, s32 *), 4);
            sp48 = M2C_FIELD(var_r6, u8 **, 8);
            if (var_r4 != (s32 *)(sp4)) {
                sp34 = (s32) (u8) (((s32) &data_0062B10C & ~0xFF) | temp_r5_2);
            } else {
                continue;
            }
loop_31:
            temp_r0_2 = *var_r4;
            if (temp_r0_2 != 0) {
                var_r1 = temp_r0_2 + var_r4;
            } else {
                var_r1 = 0;
            }
            if (sub_main_00313158(var_r6, var_r1) != 0) {
                s32 * var_r1_in = var_r1;
                u8 *ptr13 = M2C_FIELD((M2C_FIELD(var_r6, s32 *, 0x164) + (M2C_FIELD(var_r1_in, s32 *, 0x1C) * 4)), u8 **, 0);
                u8 *ptr14 = M2C_FIELD(ptr13, u8 **, 0x2C);
                var_r0_3 = (u8) M2C_FIELD(ptr14, s32 *, 0x20);
                if (var_r0_3 != 1) {
                    var_r0_3 = 0;
                }
                if ((s8) var_r0_3 == 0) {
                    var_s0 = 0.0f;
                    goto block_64;
                }
                temp_r2 = M2C_FIELD(sp48, s32 *, 0xC8);
                var_r1_2 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (sp48 + 0xC8)).m_Data;
                temp_r1 = (s32 *)(var_r1_2 + (M2C_FIELD(var_r1, s32 *, 0x18) * 4));
                temp_r0_3 = *temp_r1;
                if (temp_r0_3 == 0) {
                    var_r8 = 0;
                } else {
                    var_r8 = (u8 *)(temp_r0_3 + temp_r1);
                }
                if (M2C_FIELD(var_r8, s32 *, 0x2C) != 1) {
                    var_r1_3 = (s32 *)((u8 *)(var_r6) + 0x8C);
                    temp_r0_4 = M2C_FIELD(var_r8, s32 *, 0x1C);
                    if (temp_r0_4 != 0) {
                        goto block_48;
                    }
                    var_r0_4 = 0;
                    goto block_49;
block_48:
                    var_r0_4 = temp_r0_4 + (var_r8 + 0x4);
block_49:
                    var_r0_5 = var_r0_4 + 4;
                    goto block_63;
                }
                temp_r1_2 = M2C_FIELD(var_r8, s32 *, 0x30);
                if (temp_r1_2 != 0) {
                    var_r1_4 = (s32 *)(temp_r1_2 + (var_r8 + 0x30));
                    goto block_53;
                }
                var_r1_4 = 0;
block_53:
                temp_r0_5 = *var_r1_4;
                if (temp_r0_5 != 0) {
                    var_r0_6 = (u8 *)(temp_r0_5 + var_r1_4);
                    goto block_56;
                }
                var_r0_6 = 0;
block_56:
                temp_r1_3 = M2C_FIELD(var_r0_6, s32 *, 4);
                if (temp_r1_3 != 0) {
                    var_r0_7 = (s32 *)(var_r0_6 + 4 + temp_r1_3);
                } else {
                    var_r0_7 = 0;
                }
                temp_r0_6 = *var_r0_7;
                sp58 = temp_r0_6;
                temp_r0_7 = M2C_FIELD(var_r6, u8 **, 0x220);
                u8 *ptr12 = M2C_FIELD(temp_r0_7, u8 **, 0);
                var_r1_3 = (s32 *)(M2C_FIELD(M2C_FIELD(ptr12, u8 *(**)(u8 *), 0x1C)(temp_r0_7), s32 *, 4) + (temp_r0_6 * 0x30));
                temp_r0_8 = M2C_FIELD(var_r8, s32 *, 0x1C);
                if (temp_r0_8 != 0) {
                    var_r0_8 = temp_r0_8 + (var_r8 + 0x1C);
                } else {
                    var_r0_8 = 0;
                }
                var_r0_5 = var_r0_8 + 4;
block_63:
                var_s0 = sub_main_002EACAC(var_r0_5, var_r1_3, temp_sl);
block_64:
                sp38 = 0;
                M2C_FIELD(sp3C, s32 *, 0) = 0;
                M2C_FIELD(sp3C, s32 **, 4) = var_r1;
                M2C_FIELD(sp3C, s32 **, 8) = var_r6;
                u8 *ptr10 = M2C_FIELD((M2C_FIELD(var_r6, s32 *, 0x164) + (M2C_FIELD(var_r1, s32 *, 0x1C) * 4)), u8 **, 0);
                u8 *ptr11 = M2C_FIELD(ptr10, u8 **, 0x2C);
                u8 * ptr11_in = ptr11;
                sub_main_00541498(temp_sb, &sp38, (u8) M2C_FIELD(ptr11_in, s32 *, 0x20), (u8) sp34, var_s0);
            }
            var_r4 = (s32 *)((u8 *)(var_r4) + 4);
            if (var_r4 != (s32 *)(sp4)) {
                goto loop_31;
            }
            return;
block_67:
            sub_main_00145214(temp_r5, sp1C + 0x148, 0);
            if (temp_r5 != 0) {
                s32 *ptr9 = M2C_FIELD(temp_r5, s32 **, 0);
                if (M2C_FIELD(ptr9, s32 (**)(s32 *), 8)(temp_r5) != (s32)(&data_0062B10C)) {
                    goto block_70;
                }
                var_r0_9 = M2C_FIELD(&sp10, u8 *, 0x11);
            } else {
block_70:
                var_r0_9 = M2C_FIELD(&sp10, u8 *, 0x10);
            }
            temp_sl_2 = M2C_FIELD(temp_r5, u8 *, 0x1F4) | var_r0_9;
            sub_main_00313118(&sp0, temp_r5);
            var_r4_2 = sp0;
            sp48 = M2C_FIELD(temp_r5, u8 **, 8);
            if (var_r4_2 == (s32 *)(sp4)) {
                continue;
            }
loop_72:
            temp_r0_9 = *var_r4_2;
            if (temp_r0_9 != 0) {
                var_r5_2 = temp_r0_9 + var_r4_2;
            } else {
                var_r5_2 = 0;
            }
            if (sub_main_00313158(temp_r5, var_r5_2) == 0) {
                goto block_92;
            }
            s32 * var_r5_2_in = var_r5_2;
            u8 *ptr7 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x164) + (M2C_FIELD(var_r5_2_in, s32 *, 0x1C) * 4)), u8 **, 0);
            u8 *ptr8 = M2C_FIELD(ptr7, u8 **, 0x2C);
            var_r0_10 = (u8) M2C_FIELD(ptr8, s32 *, 0x20);
            if (var_r0_10 != 1) {
                var_r0_10 = 0;
            }
            if ((s8) var_r0_10 == 0) {
                var_s0_2 = 0.0f;
            } else {
                temp_r3 = M2C_FIELD(sp48, s32 *, 0x48);
                if (temp_r3 != 0) {
                    var_r1_5 = sp48 + 0xC8 + temp_r3;
                } else {
                    var_r1_5 = 0;
                }
                temp_r1_4 = (s32 *)(var_r1_5 + (M2C_FIELD(var_r5_2, s32 *, 0x18) * 4));
                temp_r0_10 = *temp_r1_4;
                var_r1_6 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) temp_r1_4).m_Data;
                temp_r0_11 = M2C_FIELD(var_r1_6, s32 *, 0x1C);
                if (temp_r0_11 != 0) {
                    var_r0_11 = temp_r0_11 + (var_r1_6 + 0x1C);
                } else {
                    var_r0_11 = 0;
                }
                var_s0_2 = sub_main_002EACAC(var_r0_11 + 4, (s32 *)((u8 *)(temp_r5) + 0x8C), sp1C, temp_r3);
            }
            sp38 = 0;
            M2C_FIELD(sp3C, s32 *, 0) = 0;
            M2C_FIELD(sp3C, s32 **, 4) = var_r5_2;
            M2C_FIELD(sp3C, s32 **, 8) = temp_r5;
            u8 *ptr5 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x164) + (M2C_FIELD(var_r5_2, s32 *, 0x1C) * 4)), u8 **, 0);
            u8 *ptr6 = M2C_FIELD(ptr5, u8 **, 0x2C);
            sub_main_00541498((s32 *) sp18, &sp38, (u8) M2C_FIELD(ptr6, s32 *, 0x20), (u8) (temp_sl_2 | ((s32) var_r6 & ~0xFF)), var_s0_2);
block_92:
            var_r4_2 = (s32 *)((u8 *)(var_r4_2) + 4);
            if (var_r4_2 != (s32 *)(sp4)) {
                goto loop_72;
            }
            return;
block_94:
            sp0 = arg0;
            M2C_FIELD(&sp4, s32 (****)(s32, s32 *), 0) = arg1;
            M2C_FIELD(&sp4, s32 *, 4) = arg2;
            spC = arg4;
            sp10 = (s32 *)((s8) arg5);
            sp11 = (s8) arg6;
            sp14 = arg9;
            sub_main_00542700(&sp0, var_r6, arg2);
            return;
block_95:
            var_r0 = *(s32 * *)var_r0;
            if (var_r0 != 0) {
                goto loop_4;
            }
            var_r5 = 0;
            goto block_7;
block_97:
            sub_main_004B4248(M2C_FIELD(&sp8, s32 **, 0), M2C_FIELD(var_r5, u8 **, 0x220), M2C_FIELD(&sp8, M2C_UNK32 *, 4), sp14);
block_98:
            if (!(1 & ~M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0x220), u8 **, 8), s32 *, 0x28))) {
                var_r2_2 = 1;
            } else {
                var_r2_2 = 0;
            }
            s32 * var_r6_in = var_r6;
            sub_main_00145214(var_r6_in, sp14 + 0x148, var_r2_2);
            temp_r7 = M2C_FIELD(&sp8, u8 *, 0x10) | M2C_FIELD(var_r6, u8 *, 0x1F4);
            sub_main_00313118(&sp20, var_r5);
            var_r4_3 = M2C_FIELD(&sp20, s32 **, 0);
            temp_r6 = M2C_FIELD(&sp20, s32 *, 4);
            sp20 = var_r5;
            sp24 = M2C_FIELD(var_r5, s32 (****)(void *, s32 *), 8);
            M2C_FIELD(&sp28, s32 **, 0) = M2C_FIELD(&sp10, s32 **, 0);
            M2C_FIELD(&sp28, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp10, M2C_UNK32 *, 4);
            sp30 = ((s32) &data_0062B10C & ~0xFF) | temp_r7;
            if (var_r4_3 == (s32 *)(temp_r6)) {
                continue;
            }
loop_102:
            temp_r0_12 = *var_r4_3;
            if (temp_r0_12 != 0) {
                var_r1_7 = temp_r0_12 + var_r4_3;
            } else {
                var_r1_7 = 0;
            }
            if (sub_main_00313158(sp20, var_r1_7) == 0) {
                goto block_107;
            }
            sub_main_0056D414(&sp20, var_r1_7, sp2C);
            M2C_FIELD(&sp50, s32 **, 0) = var_r1_7;
            M2C_FIELD(&sp50, s32 **, 4) = sp20;
            M2C_FIELD(&sp48, u8 **, 0) = 0;
            M2C_FIELD(&sp48, s32 *, 4) = 0;
            u8 *ptr4 = M2C_FIELD(M2C_FIELD((M2C_FIELD(sp20, s32 *, 0x164) + (M2C_FIELD(var_r1_7, s32 *, 0x1C) * 4)), u8 **, 0), u8 **, 0x2C);
            u8 * ptr4_in = ptr4;
            sub_main_00541498(sp28, &sp48, (u8) M2C_FIELD(ptr4_in, s32 *, 0x20), (u8) sp30);
block_107:
            var_r4_3 = (s32 *)((u8 *)(var_r4_3) + 4);
            if (var_r4_3 != (s32 *)(temp_r6)) {
                goto loop_102;
            }
            return;
block_109:
            sub_main_00145214(var_r6, sp14 + 0x148, 0);
            if (var_r6 == 0) {
                goto block_112;
            }
            s32 *ptr2 = M2C_FIELD(var_r6, s32 **, 0);
            if (M2C_FIELD(ptr2, s32 (**)(s32 *), 8)(var_r6) == (s32)(&data_0062B10C)) {
                var_r0_12 = M2C_FIELD(&sp8, u8 *, 0x11);
            } else {
block_112:
                var_r0_12 = M2C_FIELD(&sp8, u8 *, 0x10);
            }
            temp_r5_3 = M2C_FIELD(var_r6, u8 *, 0x1F4) | var_r0_12;
            sub_main_00313118(&sp20, var_r6);
            var_r4_4 = M2C_FIELD(&sp20, s32 **, 0);
            temp_r7_2 = M2C_FIELD(&sp20, s32 *, 4);
            temp_r8 = M2C_FIELD(var_r6, u8 **, 8);
            if (var_r4_4 != (s32 *)(temp_r7_2)) {
                sp30 = (s32) (u8) ((0 & ~0xFF) | temp_r5_3);
                break;
            }
            ;
        }
        break;
    }
loop_116:
    temp_r0_13 = *var_r4_4;
    if (temp_r0_13 == 0) {
        var_r5_3 = 0;
    } else {
        var_r5_3 = temp_r0_13 + var_r4_4;
    }
    if (sub_main_00313158(var_r6, var_r5_3) == 0) {
        goto block_130;
    }
    temp_r3_2 = M2C_FIELD(temp_r8, s32 *, 0xC8);
    if (temp_r3_2 == 0) {
        goto block_122;
    }
    var_r1_8 = temp_r8 + 0xC8 + temp_r3_2;
    goto block_123;
block_122:
    var_r1_8 = 0;
block_123:
    temp_r1_5 = (s32 *)(var_r1_8 + (M2C_FIELD(var_r5_3, s32 *, 0x18) * 4));
    temp_r0_14 = *temp_r1_5;
    if (temp_r0_14 != 0) {
        var_r0_13 = (u8 *)(temp_r0_14 + temp_r1_5);
    } else {
        var_r0_13 = 0;
    }
    temp_r1_6 = M2C_FIELD(var_r0_13, s32 *, 0x1C);
    if (temp_r1_6 != 0) {
        var_r0_14 = var_r0_13 + 0x1C + temp_r1_6;
    } else {
        var_r0_14 = 0;
    }
    sub_main_002EACAC(var_r0_14 + 4, (s32 *)((u8 *)(var_r6) + 0x8C), sp14, temp_r3_2);
    sp38 = 0;
    M2C_FIELD(sp3C, s32 *, 0) = 0;
    M2C_FIELD(sp3C, s32 **, 4) = var_r5_3;
    M2C_FIELD(sp3C, s32 **, 8) = var_r6;
    u8 *ptr0 = M2C_FIELD((M2C_FIELD(var_r6, s32 *, 0x164) + (M2C_FIELD(var_r5_3, s32 *, 0x1C) * 4)), u8 **, 0);
    u8 *ptr1 = M2C_FIELD(ptr0, u8 **, 0x2C);
    sub_main_00541498(sp10, &sp38, (u8) M2C_FIELD(ptr1, s32 *, 0x20), (u8) sp30);
block_130:
    var_r4_4 = (s32 *)((u8 *)(var_r4_4) + 4);
    if (var_r4_4 != (s32 *)(temp_r7_2)) {
        goto loop_116;
    }
    return;
}
