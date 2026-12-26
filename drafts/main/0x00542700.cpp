//@flags: fpreg
//! 0x00542700 sub_main_00542700
#include "types.h"
#include "Vec3.h"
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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
extern "C" s32 sub_main_001452D4(f32 *, u8 *);
extern "C" f32 sub_main_002EACAC(...);
extern "C" s32 sub_main_00313118(u8 ** *, u8 **);
extern "C" s32 sub_main_00313158(u8 **, u8 **);
extern "C" s32 sub_main_004B4248(s32, u8 *, s32, u8 *);
extern "C" s32 sub_main_00541498(f32 *, f32, u8, u8, f32);
extern "C" f32 sub_main_0056D414(u8 ** *, u8 **, u8 *);








extern s32 data_0062B10C;
extern s32 data_0062B138;

extern "C" void sub_main_00542700(u8 *arg0, u8 **arg1) {
    s32 uninit_r9;
    s32 sp20;
    u8 **sp0;
    u8 *sp4;
    f32 sp8;
    u8 *spC;
    s32 sp14;
    /* compiler-managed */
    f32 sp18;
    f32 sp1C;
    u8 **sp24;
    s32 *var_r0;
    f32 temp_s0_2;
    f32 temp_sb;
    f32 var_s0_2;
    f32 var_s16;
    s32 (***temp_r0)(void *, u8 **);
    s32 *temp_r0_6;
    u8 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r8;
    s32 temp_sl;
    u8 var_r0_2;
    u8 **temp_r8_2;
    u8 **var_r1;
    u8 **var_r1_2;
    u8 **var_r4;
    u8 **var_r4_2;
    u8 **var_r6;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_s19;
    u8 *var_r0_3;
    u8 *var_r0_4;
    var_r6 = arg1;
    if (var_r6 == 0) {
        goto block_10;
    }
    var_r0 = M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0), s32 *(**)(u8 **), 8)(arg1);
loop_2:
    if (var_r0 != &data_0062B138) {
        goto block_9;
    }
    if (!(var_r6 == 0)) {
        M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0x220), s8 *, 0x18) = 0;
    }
block_5:
    temp_r0 = M2C_FIELD(arg0, s32 (****)(void *, u8 **), 0x14);
    if ((**temp_r0)(temp_r0, arg1) == 0) {
        return;
    }
    var_s16 = 1.0f;
    if (var_r6 != 0) {
        f32 temp_s18;
        f32 temp_s0;
        s32 var_r2;
        f32 sp10;
        f32 var_s0;
        if (M2C_FIELD(var_r6, u8 *, 0x230) != 0) {
            goto block_12;
block_9:
            var_r0 = *(s32 * *)var_r0;
            if (var_r0 != 0) {
                goto loop_2;
            }
block_10:
            var_r6 = 0;
            goto block_5;
        }
        sub_main_004B4248(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(var_r6, u8 **, 0x220), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 **, 0xC));
block_12:
        var_r2 = (!(1 & ~M2C_FIELD(M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0x220), u8 **, 8), s32 *, 0x28))) ? 1 : 0;
        sub_main_00145214(arg1, M2C_FIELD(arg0, u8 **, 0xC) + 0x148, var_r2);
        temp_r8 = M2C_FIELD(arg0, u8 *, 0x10) | M2C_FIELD(arg1, u8 *, 0x1F4);
        sub_main_00313118(&sp0, var_r6);
        temp_s18 = M2C_FIELD(arg0, f32 *, 8);
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
        var_r4 = sp0;
        temp_r7 = sp4;
        temp_s19 = M2C_FIELD(var_r6, u8 **, 8);
        M2C_FIELD(&sp18, Vec3 *, 0).Set(M2C_FIELD(var_r6, f32 *, 0x98), (f32) M2C_FIELD(var_r6, f32 *, 0xA8), (f32) M2C_FIELD(var_r6, f32 *, 0xB8));
        f32 *sp18_at = &sp18;
        sub_main_001452D4(sp18_at, temp_r5 + 0x148);
        temp_s0 = -((M2C_FIELD(temp_r5, f32 *, 0x1D0) * sp20) + ((M2C_FIELD(temp_r5, f32 *, 0x1CC) * sp1C)) + (M2C_FIELD(temp_r5, f32 *, 0x1D4) + (M2C_FIELD(temp_r5, f32 *, 0x1C8) * sp18))) / ((M2C_FIELD(temp_r5, f32 *, 0x1E0) * sp20) + ((M2C_FIELD(temp_r5, f32 *, 0x1DC) * sp1C)) + (M2C_FIELD(temp_r5, f32 *, 0x1E4) + (M2C_FIELD(temp_r5, f32 *, 0x1D8) * sp18)));
        if (!(M2C_BITWISE(s32, temp_s0) > 0x3F800000)) {
            var_s16 = 0.0f;
            if (!(temp_s0 >= 0.0f)) {
                goto block_18;
            }
            var_s16 = temp_s0;
        }
block_18:
        sp0 = var_r6;
        sp4 = temp_s19;
        sp8 = temp_s18;
        spC = temp_r5;
        sp10 = var_s16;
        sp14 = temp_r8 | (uninit_r9 & ~0xFF);
        if ((u8 *)var_r4 != temp_r7) {
loop_19:
            temp_r0_2 = *var_r4;
            var_r1 = (u8 **) nw::gfx::ResOffsetRef<void>((const s32 *) var_r4).m_Data;
            if (sub_main_00313158(sp0, var_r1) != 0) {
                temp_r0_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(sp0, s32 *, 0x164) + (M2C_FIELD(var_r1, s32 *, 0x1C) * 4)), u8 **, 0), u8 **, 0x2C), s32 *, 0x20);
                if (!((u8) temp_r0_3 == 0)) {
                    var_s0 = sp10;
                } else {
                    goto block_29;
                }
block_26:
                sp24 = sp0;
                sp18 = 0.0f;
                M2C_FIELD(&sp1C, f32 *, 0) = 0.0f;
                M2C_FIELD(&sp1C, u8 ***, 4) = var_r1;
                f32 var_s0_in = var_s0;
                sub_main_00541498(sp18_at, sp8, (u8) temp_r0_3, (u8) sp14, var_s0_in);
            }
            var_r4 = (u8 **)((u8 *)(var_r4) + 4);
            if ((u8 *)var_r4 != temp_r7) {
                goto loop_19;
            }
        }
block_28:
        return;
block_29:
        var_s0 = sub_main_0056D414(&sp0, var_r1, spC);
        goto block_26;
    }
    sub_main_00145214(arg1, M2C_FIELD(arg0, u8 **, 0xC) + 0x148, 0);
    if (!(arg1 == 0)) {
        if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 **), 8)(arg1) != (s32)(&data_0062B10C)) {
            goto block_33;
        }
        var_r0_2 = M2C_FIELD(arg0, u8 *, 0x11);
    } else {
block_33:
        var_r0_2 = M2C_FIELD(arg0, u8 *, 0x10);
    }
    temp_sl = M2C_FIELD(arg1, u8 *, 0x1F4) | var_r0_2;
    sub_main_00313118(&sp0, arg1);
    temp_sb = M2C_FIELD(arg0, f32 *, 8);
    temp_r1 = M2C_FIELD((arg0 + 8), u8 **, 4);
    var_r4_2 = sp0;
    u8 ** ahead_2 = M2C_FIELD(arg1, u8 ***, 8);
    temp_r7_2 = sp4;
    temp_r8_2 = ahead_2;
    sp0 = M2C_FIELD(arg1, u8 ***, 0x98);
    sp4 = M2C_FIELD(arg1, u8 **, 0xA8);
    sp8 = M2C_FIELD(arg1, f32 *, 0xB8);
    sub_main_001452D4((f32 *) &sp0, (M2C_FIELD((arg0 + 8), u8 **, 4)) + 0x148);
    u8 * temp_r1_in = temp_r1;
    f32 val = M2C_FIELD(temp_r1_in, f32 *, 0x1CC);
    f32 v_1DC = M2C_FIELD(temp_r1, f32 *, 0x1DC);
    temp_s0_2 = -((M2C_FIELD(temp_r1, f32 *, 0x1D0) * sp8) + ((val * M2C_BITWISE(f32, sp4))) + (M2C_FIELD(temp_r1, f32 *, 0x1D4) + (M2C_FIELD(temp_r1, f32 *, 0x8) * M2C_BITWISE(f32, sp0)))) / ((M2C_FIELD(temp_r1, f32 *, 0x1E0) * sp8) + ((v_1DC * M2C_BITWISE(f32, sp4))) + (M2C_FIELD(temp_r1, f32 *, 0x1E4) + (M2C_FIELD(temp_r1, f32 *, 0x1D8) * M2C_BITWISE(f32, sp0))));
    if (!(M2C_BITWISE(s32, temp_s0_2) > 0x3F800000)) {
        var_s16 = 0.0f;
        if (!(temp_s0_2 >= 0.0f)) {
            goto block_37;
        }
        var_s16 = temp_s0_2;
    }
block_37:
    sp4 = temp_r1;
    sp0 = temp_r8_2;
    if (var_r4_2 == (u8 **)(temp_r7_2)) {
        return;
    }
loop_38:
    if (!(((u8 *) (*var_r4_2)) == 0)) {
        var_r1_2 = ((int)((u8 *) (*var_r4_2))) + var_r4_2;
    } else {
        var_r1_2 = 0;
    }
    if (sub_main_00313158(arg1, var_r1_2) != 0) {
        s32 temp_r0_5;
        u8 ** var_r1_2_in = var_r1_2;
        temp_r0_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x164) + (M2C_FIELD(var_r1_2_in, s32 *, 0x1C) * 4)), u8 **, 0), u8 **, 0x2C), s32 *, 0x20);
        if (!((u8) temp_r0_5 == 0)) {
            var_s0_2 = var_s16;
        } else {
            goto block_48;
        }
block_45:
        sp14 = (s32)(arg1);
        M2C_FIELD(&sp8, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp8, s32 *, 4) = 0;
        M2C_FIELD(&sp8, u8 ***, 8) = var_r1_2;
        sub_main_00541498(&sp8, temp_sb, (u8) temp_r0_5, (u8) (temp_sl | ((s32) var_r6 & ~0xFF)), var_s0_2);
    }
    var_r4_2 = (u8 **)((u8 *)(var_r4_2) + 4);
    if (var_r4_2 != (u8 **)(temp_r7_2)) {
        goto loop_38;
    }
    return;
block_48:
    temp_r2 = M2C_FIELD(sp0, s32 *, 0x4);
    s32 ahead = M2C_FIELD(var_r1_2, s32 *, 0x18);
    var_r0_3 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) ((u8 **) &M2C_FIELD(sp0, u8 *, 0xC8))).m_Data;
    temp_r0_6 = (s32 *)(var_r0_3 + (ahead * 4));
    temp_r1_2 = *temp_r0_6;
    var_r0_4 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) temp_r0_6).m_Data;
    temp_r1_3 = M2C_FIELD(var_r0_4, s32 *, 0x1C);
    var_s0_2 = sub_main_002EACAC(((u8 *) ((u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (var_r0_4 + 0x1C)).m_Data)) + 4, ((u8 **) &M2C_FIELD(arg1, u8 *, 0x8C)), sp4);
    goto block_45;
}
