//@flags: fpreg
//! DllBattle:0x00064BE0 sub_DllBattle_00064BE0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" u32 sub_DllBattle_000004A0(u16, int);
extern "C" Unk_DllBattle_ActHost *sub_DllBattle_000004A8(u16, int);
extern "C" u32 sub_DllBattle_00000A58(u32, u8 *);
extern "C" s8 sub_DllBattle_0006FE18(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, int);
extern "C" s32 sub_DllBattle_0006FF24(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0007126C(int, u16);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_00071748(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" u32 sub_DllBattle_00077DCC(s32, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0007A770(u8);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *self, u32);
extern "C" Unk_DllBattle_NodeMgr data_DllBattle_001092B0;













extern s32 data_DllBattle_000DB26B;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x24, 0x28, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c], gap at: 0x2c. */
static inline void TwinHeld(u8 temp_r2, u8 * temp_r4_2, int kHeld)
{
    if (!(!(temp_r2 & 2))) {
        M2C_FIELD(temp_r4_2, u8 *, 0xD) = (u8) (temp_r2 & ~1 & ~8);
        u8 * temp_r4_2_in = temp_r4_2;
        M2C_FIELD(temp_r4_2_in, u8 *, 0xB) = kHeld;
    }
}

static __forceinline bool Ask1(u8 temp_sl_3) {
    if (!((u32) temp_sl_3 <= 7U)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u8 temp_sl_3) {
    if (!((u32) temp_sl_3 <= 7U)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(Unk_DllBattle_ActHost *var_r0) {
    if (!(!(var_r0->m_pad0[1] & 2))) {
        return true;
    }
    return false;
}

static __forceinline u8 * Step1(u8 * &arg1, Unk_main_vtable_005DF560 *temp_r5, s32 var_r8, u8 *at) {
    u8 *temp_r4_2;
    temp_r4_2 = arg1 + (var_r8 * 6);
    {
        at = &M2C_FIELD(temp_r4_2, u8 *, 0xA);
        *at = (u8) temp_r5->m_19;
    }
    return temp_r4_2;
}
extern "C" void sub_DllBattle_00064BE0(Unk_DllBattle_ActHost *self, u8 *arg1, Unk_main_vtable_005DF560 *arg2, Unk_main_vtable_005DF560 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Unk_DllBattle_ActHost *sp2C;
    Unk_DllBattle_ActHost *sp0;
    /* compiler-managed */
    Unk_main_vtable_005DF560 *sp8;
    /* compiler-managed */
    Unk_main_vtable_005DF560 *spC;
    u16 *sp14;
    u16 sp18;
    s32 sp1C;
    Unk_DllBattle_ActHost *sp20;
    Unk_DllBattle_ActHost *temp_r0;
    Unk_DllBattle_ActHost *var_r0;
    Unk_main_vtable_005DF560 *temp_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_4;
    s32 temp_r5_2;
    s32 var_r0_2;
    s32 var_r1_2;
    s32 var_r1_4;
    s32 var_r1_6;
    s32 var_r2;
    s32 var_sb;
    s32 var_r8;
    u16 temp_r1_5;
    u8 temp_r4;
    u16 temp_sl;
    u16 var_sl;
    s32 var_sl_2;
    u32 temp_r0_4;
    u8 *var_r3;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    s32 temp_r2;
    u8 temp_r4_3;
    u8 temp_sb;
    u8 temp_sl_2;
    u8 temp_sl_3;
    u8 var_r1;
    u8 var_r1_3;
    u8 var_r1_5;
    u8 *temp_r4_2;
    u8 *at;
    sp0 = self;
    sp8 = arg2;
    spC = arg3;
    var_r8 = 0;
    M2C_FIELD(arg1, s32 *, 4) = arg6;
    sp1C = 0;
    M2C_FIELD(arg1, u8 *, 0) = 0;
    M2C_FIELD(arg1, u8 *, 1) = 0U;
    arg3->unk_28[0x48] = 0;
    sp20 = (Unk_DllBattle_ActHost *)(&M2C_FIELD(arg2, u8 *, 0x169));
loop_1:
    u32 val_2 = (u32) arg3->unk_28[0x46];
    Unk_main_vtable_005DF560 * h0 = arg2;
    if (!((u32) (temp_r1 = arg2->unk_28[0x48]) >= val_2)) {
        s32 var_r1_7;
        arg3->unk_28[0x48] = temp_r1 + 1;
        temp_r5 = M2C_FIELD((((Unk_main_vtable_005DF560 *) &M2C_FIELD(arg3, u8 *, (temp_r1 * 4)))), Unk_main_vtable_005DF560 **, 0);
        if (temp_r5 == 0) {
            M2C_FIELD(arg1, s8 *, 2) = var_r8;
            return;
        }
        if (!(temp_r5->m_208 == 0)) {
            var_sb = 1;
        } else {
            goto block_8;
        }
        temp_r4 = M2C_FIELD(arg4, u16 *, 0);
        temp_r0 = sub_DllBattle_000004A8(temp_r4, 0xD);
        sp0 = temp_r0;
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, arg2->m_19);
        sub_DllBattle_0007180C(4, temp_r5->m_19);
        sub_DllBattle_0007180C(0x12, temp_r4);
        sub_DllBattle_00071748(0x53, sp0);
        sub_DllBattle_000716F0(sp2C, 5);
        temp_r0_2 = sub_DllBattle_00071668(0x53);
        if (temp_r0_2 != 0) {
            sub_DllBattle_000715CC(temp_r0_2);
block_8:
            var_sb = 0;
        } else {
            sub_DllBattle_000715CC(temp_r0_2);
        }
        temp_r4_2 = Step1(arg1, temp_r5, var_r8, at);
        arg1 = (u8 *)(sp2C);
        sp0 = 0;
        s32 held1 = M2C_FIELD(arg4, u16 *, 0);
        var_sl = sub_DllBattle_000004A0(held1, 7);
        if (var_sl != 6) {
            sp8 = 0;
            var_r0 = sp20;
            var_r1 = h0->unk_154[1];
            if (Ask3(var_r0)) {
                var_r1 += 2;
                if ((u32) var_r1 <= 3U) {
                    goto block_15;
                }
                var_r1 = 3;
            }
block_15:
            var_sl += var_r1;
        } else {
            var_r0 = (Unk_DllBattle_ActHost *)1;
            sp8 = (Unk_main_vtable_005DF560 *)1;
        }
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(4, temp_r5->m_19);
        sub_DllBattle_0007180C(3, arg2->m_19);
        sub_DllBattle_0007126C(0x2D, var_sl);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(arg1, 0x3B);
        if (sub_DllBattle_00071668(0x42) != 0) {
            goto block_32;
        }
        if (!(sp8 == 0)) {
            sp0 = (Unk_DllBattle_ActHost *)1;
            goto block_32;
        }
        temp_r0_3 = sub_DllBattle_00071668(0x2D);
        var_r1_2 = temp_r0_3;
        if (!(temp_r0_3 <= 3)) {
            var_r1_2 = 3;
        }
        temp_sl = (u16) var_r1_2;
        if (!(sub_DllBattle_00077DCC(M2C_FIELD(arg1, s32 *, 4), arg2) >= 0xFFU)) {
            var_r3 = (u8 *)1;
        } else {
            var_r3 = (u8 *)2;
        }
        arg1 = var_r3;
        if (!((u32) (u8) temp_sl >= 4U)) {
            var_r1_3 = sub_DllBattle_00000A58(M2C_FIELD((&data_DllBattle_000DB26B + (u8) temp_sl), u8 *, 0), var_r3);
            if (!(var_r1_3 != 0)) {
                var_r1_3 = 1;
            }
            if (!(sub_DllBattle_000003E0((u8 *) data_DllBattle_001092B0.m_54, (u32) var_r1_3) & 0xFF)) {
                sp0 = (Unk_DllBattle_ActHost *)1;
                if (!(arg1 != (u8 *)2)) {
                    var_r1_4 = 1;
                } else {
                    var_r1_4 = 0;
                }
                sp1C = var_r1_4;
            }
block_32:
            sub_DllBattle_000715CC();
            temp_r1_2 = (s32) sp0 | (M2C_FIELD(temp_r4_2, u8 *, 0xD) & ~1);
            M2C_FIELD(temp_r4_2, u8 *, 0xD) = temp_r1_2;
            {
                u8 * temp_r4_2_in = temp_r4_2;
                M2C_FIELD(temp_r4_2_in, u8 *, 0xD) = (u8) ((temp_r1_2 & ~8) | (sp1C * 8));
                temp_sl_2 = M2C_FIELD(temp_r4_2_in, u8 *, 0xA);
                sp0 = (Unk_DllBattle_ActHost *) (arg5);
                if ((u32) (M2C_FIELD(temp_r4_2_in, u8 *, 0xA)) >= 0x18U) {
                    goto block_38;
                }
            }
            if (M2C_FIELD((arg5 + temp_sl_2), u8 *, 0) != 0xE) {
                goto block_37;
            }
        } else {
            sub_DllBattle_000003A8(0U, 0U, 0U);
            goto block_32;
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
block_37:
        var_r1_5 = M2C_FIELD((((Unk_DllBattle_ActHost *) &M2C_FIELD(sp0, u8 *, temp_sl_2))), u8 *, 0);
        goto block_39;
block_38:
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r1_5 = 7;
block_39:
        M2C_FIELD(temp_r4_2, u8 *, 0xB) = var_r1_5;
        sp0 = (Unk_DllBattle_ActHost *) var_r1_5;
        sp14 = &sp18;
        sp8 = (Unk_main_vtable_005DF560 *) (M2C_FIELD(temp_r4_2, u8 *, 0xD) & 1);
        M2C_FIELD(&spC, Unk_main_vtable_005DF560 **, 0) = 0;
        M2C_FIELD(&spC, s32 *, 4) = var_sb;
        arg1 = (u8 *) (arg6);
        Unk_main_vtable_005DF560 * val = (Unk_main_vtable_005DF560 *) arg4;
        u8 *temp_r4_2_c = temp_r4_2 + 0xC;
        temp_r2 = (M2C_FIELD(temp_r4_2_c, u8 *, 0xD) & ~2) | (sub_DllBattle_0006FF24(sp2C, arg2, temp_r5, val) * 2);
        M2C_FIELD(temp_r4_2, u8 *, 0xD) = temp_r2;
        var_sl_2 = sp18;
        M2C_FIELD(temp_r4_2, u16 *, 8) = var_sl_2;
        {
            if (!(!(temp_r2 & 2))) {
                M2C_FIELD(temp_r4_2, u8 *, 0xD) = (u8) (temp_r2 & ~1 & ~8);
                u8 * temp_r4_2_in = temp_r4_2;
                M2C_FIELD(temp_r4_2_in, u8 *, 0xB) = 7;
            }
        }
        temp_r1_3 = (M2C_FIELD(temp_r4_2, u8 *, 0xD) & ~4) | (var_sb * 4);
        M2C_FIELD(temp_r4_2, u8 *, 0xD) = temp_r1_3;
        if (!(temp_r1_3 & 4)) {
            goto block_60;
        }
        M2C_FIELD(temp_r4_2, u16 *, 8) = sp18;
        M2C_FIELD(temp_r4_2, s8 *, 0xC) = 0;
        M2C_FIELD(arg1, u8 *, 1) = (u8) (M2C_FIELD(arg1, u8 *, 1) + 1);
block_43:
        if (arg7 != 0) {
            sp0 = (Unk_DllBattle_ActHost *) (arg7);
            temp_sb = arg2->m_19;
            u8 ahead = M2C_FIELD(temp_r4_2, u8 *, 0xB);
            temp_sl_3 = ahead;
            temp_r4_3 = temp_r5->m_19;
            temp_r5_2 = sub_DllBattle_0007A770(temp_sb);
            var_r0_2 = sub_DllBattle_0007A770(temp_r4_3);
            if (!(temp_sb == 0x1F)) {
                if (temp_r4_3 == 0x1F) {
                    goto block_47;
                }
            } else {
block_47:
                goto block_56;
            }
            if (!((u32) temp_sb < 0xCU)) {
                var_r1_6 = 1;
            } else {
                var_r1_6 = 0;
            }
            if (!((u32) temp_r4_3 < 0xCU)) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            if (!(var_r1_6 != var_r2)) {
                var_r1_7 = 1;
            } else {
block_56:
                var_r1_7 = 0;
            }
            temp_r1_4 = var_r1_7 ^ 1;
            if (temp_r5_2 == 0) {
                goto block_63;
            }
            if (var_r0_2 == 0) {
                goto block_77;
            }
            goto block_76;
block_60:
            Unk_main_vtable_005DF560 * temp_r5_in = temp_r5;
            temp_r0_4 = sub_DllBattle_0007A934((Unk_DllBattle_PokeParam *) temp_r5_in, 0xDU);
            if (!((u32) var_sl_2 <= temp_r0_4)) {
                var_sl_2 = temp_r0_4;
            }
            arg1 = (u8 *) (var_sl_2);
            sp0 = (Unk_DllBattle_ActHost *) (&arg1);
            Unk_DllBattle_ActHost * sp2C_in = sp2C;
            M2C_FIELD(temp_r4_2, s8 *, 0xC) = sub_DllBattle_0006FE18(sp2C_in, arg2, temp_r5, 1);
            M2C_FIELD(temp_r4_2, u16 *, 8) = (u16) (arg1);
            M2C_FIELD(arg1, u8 *, 0) += 1;
            goto block_43;
block_63:
            if (temp_r1_4 == 0) {
                goto block_76;
            }
            if (!(temp_sl_3 != 0)) {
                var_r0_2 = (s32) (sp0);
            } else {
                if (!(temp_sl_3 == 7)) {
                    var_r0_2 = (s32) (sp0);
                }
                if (!((u32) temp_sl_3 >= 7U)) {
                    var_r0_2 += 4;
                }
                if (Ask1(temp_sl_3)) {
                    var_r0_2 += 2;
                }
                if (temp_sl_3 == 7) {
                    goto block_76;
                }
block_73:
                if (var_r0_2 == 0) {
                    goto block_76;
                }
            }
            temp_r1_5 = M2C_FIELD(var_r0_2, u16 *, 0);
            if (!((u32) temp_r1_5 >= 0x270FU)) {
                M2C_FIELD(var_r0_2, u16 *, 0) = (u16) (temp_r1_5 + 1);
            }
        }
block_76:
        var_r8 += 1;
        goto loop_1;
block_77:
        if (temp_r1_4 == 0) {
            goto block_76;
        }
        if (!(temp_sl_3 != 0)) {
            var_r0_2 = (s32) (((Unk_DllBattle_ActHost *) &M2C_FIELD(sp0, u8 *, 6)));
            goto block_73;
        }
        if (!(temp_sl_3 == 7)) {
            var_r0_2 = (s32) (sp0);
        }
        if (!((u32) temp_sl_3 >= 7U)) {
            var_r0_2 += 0xA;
        }
        if (Ask2(temp_sl_3)) {
            var_r0_2 += 8;
        }
        if (temp_sl_3 == 7) {
            goto block_76;
        }
        goto block_73;
    }
block_88:
    M2C_FIELD(arg1, s8 *, 2) = var_r8;
    return;
}
