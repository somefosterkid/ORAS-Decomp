//@flags: fpreg
//! DllBattle:0x00079030 sub_DllBattle_00079030
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllBattle_000003A8(u8 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000438(u16);
extern "C" s32 sub_DllBattle_00000440(u16);
extern "C" s32 sub_DllBattle_00000498(s32);
extern "C" u32 sub_DllBattle_00001730(u16);
extern "C" u32 sub_DllBattle_00076D1C(...);
extern "C" s32 sub_DllBattle_00076DB0(s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);








extern s32 data_DllBattle_00007B2A;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x3c, 0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x74, 0x78, 0x7c, 0x80, 0x84, 0x88, 0x8c, 0x90, 0x94], gap at: 0x64. */
extern "C" void sub_DllBattle_00079030(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    f64 temp_d0;
    s32 sp18;
    u8 *sp34;
    u32 sp20;
    u8 *sp1C;
    f64 var_d0;
    f64 var_d1;
    s32 temp_r0_6;
    s32 temp_s0;
    u16 temp_sb;
    u32 temp_r0_5;
    u32 temp_r0_7;
    s32 sp70;
    u32 var_r0_2;
    u32 var_r1;
    u32 var_r8;
    u32 var_sb;
    u8 temp_r0_2;
    u32 temp_r0_4;
    u8 temp_r1;
    s32 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *var_r0;
    u8 *var_r5;
    var_r8 = 0;
    if (!(!IsIndexValid(0, (s64) arg2))) {
        u8 * h4 = (u8 *)(&data_DllBattle_00007B2A) + 0x14;
        s32 * h7 = (s32 *)(h4);
        sp1C = (u8 *)((s32 *)((u8 *)(&data_DllBattle_00007B2A) + 0x1a));
        sp34 = (u8 *)(h7);
loop_2:
        ;
        u32 var_r8_in = var_r8;
        (&arg0)[var_r8_in] = 0;
        temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
        u32 h10 = (u32) M2C_FIELD(temp_r0, u8 *, 0x18);
        {
            u8 rc = M2C_FIELD((arg3 + var_r8), u8 *, 0);
            temp_r1 = rc;
        }
        if (!(h10 <= (u32) temp_r1)) {
            var_r5 = M2C_FIELD((temp_r0 + (temp_r1 * 4)), u8 **, 0);
        } else {
            var_r5 = 0;
        }
        if (sub_DllBattle_0007A934(var_r5, 0xD) == 0) {
            (&arg0)[var_r8] = (u8 *)-1;
        } else {
            u32 h2 = 0U;
            if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10) == 1 && sub_DllBattle_00000498(M2C_FIELD(var_r5, s32 *, 0)) != 0) {
                var_r0 = (u8 *)-1;
            } else {
                if (sp70 != 0) {
                    temp_r0_2 = M2C_FIELD(var_r5, u8 *, 0x152);
                    var_r7 = 0;
                    sp20 = (u32) temp_r0_2;
                    if ((u32) temp_r0_2 <= h2) {
                        goto block_52;
                    }
loop_12:
                    ;
                    if (!((u32) M2C_FIELD(var_r5, u8 *, 0x152) <= ((u32) var_r7))) {
                        temp_r0_3 = var_r5 + (var_r7 * 0xE);
                        if (M2C_FIELD(temp_r0_3, u8 *, 0x11E) == 0) {
                            goto block_51;
                        }
                        temp_sb = M2C_FIELD(temp_r0_3, u16 *, 0x11C);
                        if (sub_DllBattle_00000438(temp_sb) == 0) {
                            goto block_51;
                        }
                        sp18 = sub_DllBattle_00000440(temp_sb);
                        temp_r0_4 = sub_DllBattle_00001730(temp_sb);
                        var_sb = !(temp_r0_4 >= 0xAU) ? 0x3c : temp_r0_4;
                        temp_r0_5 = sub_DllBattle_00076D1C(sp18, sub_DllBattle_00076DB0(sp70));
                        switch (temp_r0_5) {
                        case 0:
                            goto sw0_0;
                        case 1:
                            goto sw0_1;
                        case 2:
                            goto sw0_2;
                        case 3:
                            goto sw0_3;
                        case 4:
                            goto sw0_4;
                        case 5:
                            goto sw0_5;
                        case 6:
                            goto sw0_6;
                        case 8:
                            goto sw0_8;
                        case 9:
                            goto sw0_9;
                        case 10:
                            goto sw0_10;
                        case 11:
                            goto sw0_11;
                        case 12:
                            goto sw0_12;
                        case 13:
                            goto sw0_13;
                        default:
                            goto block_19;
                        }
block_19:
                    } else {
                        {
                            sub_DllBattle_000003A8(0, 0, 0);
                        }
                        goto block_51;
sw0_0:
                        ;
                        var_sb = 0;
                        goto block_49;
sw0_1:
                        ;
                        var_sb = var_sb >> 6;
                        goto block_49;
sw0_2:
                        ;
                        var_sb = var_sb >> 5;
                        goto block_49;
sw0_3:
                        ;
                        var_sb = var_sb >> 4;
                        goto block_49;
sw0_4:
                        ;
                        var_sb = var_sb >> 3;
                        goto block_49;
sw0_5:
                        ;
                        var_sb = var_sb >> 2;
                        goto block_49;
sw0_6:
                        ;
                        var_sb = var_sb >> 1;
                        goto block_49;
sw0_8:
                        ;
                        var_sb *= 2;
                        goto block_49;
sw0_9:
                        ;
                        var_sb *= 4;
                        goto block_49;
sw0_10:
                        ;
                        var_sb *= 8;
                        goto block_49;
sw0_11:
                        ;
                        var_sb *= 0x10;
                        goto block_49;
sw0_12:
                        ;
                        var_sb <<= 5;
                        goto block_49;
sw0_13:
                        ;
                        var_sb <<= 6;
                        goto block_49;
                    }
                    {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
block_49:
                    ;
                    u32 h9 = var_r8;
                    if (!((u32) (&arg0)[var_r8] >= var_sb)) {
                        (&arg0)[h9] = (u8 *) var_sb;
                    }
block_51:
                    ;
                    var_r7 += 1;
                    if ((u32) var_r7 < sp20) {
                        goto loop_12;
                    }
                }
block_52:
                ;
                if (arg4 >= 0xAU) {
                    goto block_64;
                }
                if (M2C_FIELD((sp34 + arg4), u8 *, 0) == 0) {
                    if (M2C_FIELD((sp1C + arg4), u8 *, 0) == 0) {
                        goto block_64;
                    }
                }
                temp_d0 = (f64) (M2C_FIELD(var_r5, u16 *, 0x10) * 0x64) / (f64) M2C_FIELD(var_r5, u16 *, 0xE);
                if (temp_d0 > 0.0) {
                    var_d1 = 0.5 + (temp_d0 * 4096.0);
                } else {
                    var_d1 = (temp_d0 * 4096.0) - 0.5;
                }
                temp_s0 = (s32) var_d1;
                if (temp_s0 > 0x42AB8) {
                    goto block_64;
                }
                temp_r0_6 = 0x64000 - temp_s0;
                s32 h5 = temp_r0_6 >> 0xC;
                temp_r0_7 = (u32) (temp_r0_6 << 0x14) >> 0x14;
                f64 h8 = (f64) (h5);
                if ((u16)temp_r0_7 != 0) {
                    var_d0 = (f64) temp_r0_7 * 0.000244140625;
                } else {
                    var_d0 = 0.0;
                }
                var_r0 = (&arg0)[var_r8] + (s32) (h8 + var_d0 + 2000.0);
            }
            (&arg0)[var_r8] = var_r0;
        }
block_64:
        ;
        var_r8 += 1;
        if (var_r8 < arg2) {
            goto loop_2;
        }
    }
    var_r0_2 = 0;
    if (!(arg2 <= 0U)) {
loop_66:
        ;
        var_r1 = var_r0_2 + 1;
        u32 h0 = var_r0_2;
        if (!(var_r1 >= arg2)) {
loop_67:
            ;
            temp_r2 = (&arg0)[var_r0_2];
            temp_r3 = (&arg0)[var_r1];
            if (!((s32) temp_r2 >= (s32) temp_r3)) {
                u8 * h6 = temp_r3;
                (&arg0)[var_r0_2] = h6;
                (&arg0)[var_r1] = (u8 *) (u16) temp_r2;
                M2C_FIELD((arg1 + h0), u8 *, 0) = M2C_FIELD((arg1 + var_r1), u8 *, 0);
                u8 h1 = M2C_FIELD((arg1 + var_r0_2), u8 *, 0);
                M2C_FIELD((arg1 + var_r1), u8 *, 0) = h1;
            }
            var_r1 += 1;
            if (var_r1 < arg2) {
                goto loop_67;
            }
        }
        var_r0_2 += 1;
        u32 h3 = var_r0_2;
        if (h3 < arg2) {
            goto loop_66;
        }
    }
    return;
}
