//@flags: fpreg
//! DllBattle:0x00030680 sub_DllBattle_00030680
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_0006F3F4.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" Unk_DllBattle_flow_0002FF6C_A0 *_Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" u32 sub_DllBattle_0006228C(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *, s32);
extern "C" s32 sub_DllBattle_00062408(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_000624E0(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A0 *, u8);
extern "C" s32 sub_DllBattle_0006F3F4(Unk_DllBattle_0006F3F4 *, u32);
extern "C" s32 sub_DllBattle_000768E8(...);
extern "C" u32 sub_DllBattle_00076BF0(s32, s8);
extern "C" u32 sub_DllBattle_00078024(...);
extern "C" s32 sub_DllBattle_0007A934(u32, int);
extern "C" Unk_DllBattle_E9F0Work data_DllBattle_001092B0;





static __forceinline u32 Piece1(Unk_DllBattle_flow_0002FF6C_A0 * var_r0, s32 v1_1) { return sub_DllBattle_00076BF0( v1_1 , (u32) var_r0); }
static __forceinline void Piece2(Unk_DllBattle_0006F3F4 * temp_sl, Unk_DllBattle_flow_0002FF6C_A0 * var_r0, s32 v1_2) { sub_DllBattle_0006F3F4(temp_sl, sub_DllBattle_00076BF0( v1_2 , (u32) var_r0)); }
extern "C" s32 sub_DllBattle_00030680(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *arg1, Unk_main_vtable_005DF560 *arg2, Unk_DllBattle_flow_0002FF6C_A0 *arg3, Unk_DllBattle_flow_0002FF6C_A4 *arg4, u32 arg5, Unk_DllBattle_0006F3F4 *arg6) {
    u8 sp0;
    u8 sp4;
    Unk_DllBattle_0006F3F4 *temp_sl;
    Unk_DllBattle_flow_0002FF6C_A0 *var_r0;
    s32 temp_r4;
    s32 temp_r5_2;
    s32 var_r1;
    u32 temp_r0_3;
    Unk_DllBattle_flow_0002FF6C_A0 *temp_r5;
    u32 temp_r6;
    u32 var_r0_2;
    u32 var_r1_2;
    u32 var_r2;
    u32 var_r4;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1_3;
    u8 *temp_r4_2;
    u8 *temp_r5_3;
    u8 *var_r0_3;
    u8 *var_r4_2;
    u8 *var_r6;
    u8 *var_r6_2;
    temp_r6 = M2C_FIELD(&arg5, u32 *, 0);
    temp_sl = M2C_FIELD(&arg5, Unk_DllBattle_0006F3F4 **, 4);
    temp_r5 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(arg1->m_4, M2C_FIELD(arg1, s32 *, 8), arg2->m_19);
    var_r0 = arg3;
    if (arg4->m_0 == 0xAE) {
        temp_r1 = M2C_FIELD(arg4, u8 *, 8);
        if (!(temp_r1 == 0)) {
            if (temp_r1 == 7) {
                goto block_8;
            }
            goto block_10;
        }
        if (!(temp_r5 == var_r0)) {
            if (var_r0 == (Unk_DllBattle_flow_0002FF6C_A0 *)0xA) {
                goto block_7;
            }
            goto block_10;
        }
block_7:
        var_r0 = (Unk_DllBattle_flow_0002FF6C_A0 *) sub_DllBattle_00078024(arg1->m_4, M2C_FIELD(arg1, s32 *, 8), arg2, 0xAE);
        goto block_10;
block_8:
        if (!(temp_r5 == var_r0)) {
            var_r0 = (Unk_DllBattle_flow_0002FF6C_A0 *) temp_r5;
        }
    }
block_10:
    temp_r1_2 = M2C_FIELD(arg4, u8 *, 8);
    switch (temp_r1_2) {
    case 0:
        goto sw0_0;
    case 3:
        goto sw0_3;
    case 9:
        goto sw0_9;
    case 5:
        goto sw0_5;
    case 4:
        goto sw0_4;
    case 8:
        goto sw0_8;
    case 7:
        goto sw0_7;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 6:
        goto sw0_6;
    case 13:
        goto sw0_13;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        return 0;
    }
block_12:
    return 0;
sw0_0:
sw0_3:
    var_r0_2 = sub_DllBattle_00076BF0(M2C_FIELD(arg1, s32 *, 8), (u32) var_r0);
    goto block_29;
sw0_9:
    var_r0_2 = (u32) sub_DllBattle_000624E0(self, arg1, temp_r5, (u8) sub_DllBattle_000003E0((u8 *) data_DllBattle_001092B0.m_54, 2U));
block_29:
    var_r2 = var_r0_2;
    goto block_80;
sw0_5:
    sub_DllBattle_0006F3F4(temp_sl, (u32) sub_DllBattle_000624E0(self, arg1, temp_r5, 0U));
    var_r1 = sub_DllBattle_000624E0(self, arg1, temp_r5, 1U);
    for (;;) {
        sub_DllBattle_0006F3F4(temp_sl, (u32) var_r1);
        return 2;
sw0_4:
        Unk_DllBattle_flow_0002FF6C_A0 * temp_r5_in = temp_r5;
        sub_DllBattle_000768E8(arg1->m_4, sub_DllBattle_0006228C((Unk_DllBattle_flow_0002FF6C_A0 *) arg1->m_4, (Unk_main_vtable_005DF560 *) temp_r5_in, 1), &sp0, &sp4);
        if (!((u32) sp0 >= 4U)) {
            temp_r0 = M2C_FIELD(arg1, u8 **, 0) + (sp0 * 0xC);
            if (M2C_FIELD(temp_r0, u8 *, 0x27) == 0xFF) {
                goto block_36;
            }
            var_r6 = temp_r0 + 0x1C;
            if (var_r6 == 0) {
                goto block_37;
            }
        } else {
block_36:
            var_r6 = 0;
block_37:
            u32 kept = 0U;
sub_DllBattle_000003B8(kept, kept, kept);
        }
        var_r0_3 = M2C_FIELD(var_r6, u8 **, 4);
        if (!((u32) M2C_FIELD(var_r0_3, u8 *, 0x18) <= (u32) sp4)) {
block_39:
            var_r1_2 = M2C_FIELD((var_r0_3 + (sp4 * 4)), u32 *, 0);
        } else {
block_40:
            var_r1_2 = 0;
        }
        sub_DllBattle_0006F3F4(temp_sl, var_r1_2);
        sub_DllBattle_0006F3F4(temp_sl, (u32) sub_DllBattle_000624E0(self, arg1, temp_r5, 0U));
        sub_DllBattle_0006F3F4(temp_sl, (u32) sub_DllBattle_000624E0(self, arg1, temp_r5, 1U));
        return 3;
sw0_8:
        sub_DllBattle_0006F3F4(temp_sl, (u32) arg2);
        Unk_DllBattle_flow_0002FF6C_A0 * temp_r5_in_2 = temp_r5;
        sub_DllBattle_000768E8(arg1->m_4, sub_DllBattle_0006228C((Unk_DllBattle_flow_0002FF6C_A0 *) arg1->m_4, (Unk_main_vtable_005DF560 *) temp_r5_in_2, 1), &sp0, &sp4);
        if (!((u32) sp0 >= 4U)) {
            temp_r0_2 = M2C_FIELD(arg1, u8 **, 0) + (sp0 * 0xC);
            if (M2C_FIELD(temp_r0_2, u8 *, 0x27) == 0xFF) {
                goto block_46;
            }
            var_r6_2 = temp_r0_2 + 0x1C;
            if (var_r6_2 == 0) {
                goto block_47;
            }
        } else {
block_46:
            var_r6_2 = 0;
block_47:
            sub_DllBattle_000003B8(0U, 0U, 0U);
        }
        var_r0_3 = M2C_FIELD(var_r6_2, u8 **, 4);
        if ((u32) M2C_FIELD(var_r0_3, u8 *, 0x18) <= (u32) sp4) {
            goto block_40;
        }
        goto block_39;
sw0_7:
        if (!(temp_r6 == 0x1F)) {
            temp_r4 = M2C_FIELD(arg1, s32 *, 8);
            if (!(temp_r6 < 0x18U)) {
                sub_DllBattle_000003A8(0U, 0U, 0U);
            }
            temp_r4_2 = (u8 *) (temp_r4 + (temp_r6 * 4));
            if (M2C_FIELD(temp_r4_2, u32 *, 0x84) != 0) {
                goto block_57;
            }
        } else {
            sub_DllBattle_0006F3F4(temp_sl, (u32) arg2);
            goto block_58;
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
block_57:
        sub_DllBattle_0006F3F4(temp_sl, M2C_FIELD(temp_r4_2, u32 *, 0x84));
block_58:
        return 1;
sw0_1:
        temp_r0_3 = Piece1(var_r0, M2C_FIELD(arg1, s32 *, 8));
        var_r4 = temp_r0_3;
        if (!(var_r4 == 0)) {
            if (sub_DllBattle_0007A934(temp_r0_3, 0xD) != 0) {
                goto block_62;
            }
        }
        var_r4 = (u32) arg2;
block_62:
        sub_DllBattle_0006F3F4(temp_sl, var_r4);
        return 1;
sw0_2:
        Piece2(temp_sl, var_r0, M2C_FIELD(arg1, s32 *, 8));
        return 1;
sw0_6:
        sub_DllBattle_0006F3F4(temp_sl, (u32) arg2);
        Unk_DllBattle_flow_0002FF6C_A0 * temp_r5_in_3 = temp_r5;
        sub_DllBattle_000768E8(arg1->m_4, sub_DllBattle_0006228C((Unk_DllBattle_flow_0002FF6C_A0 *) arg1->m_4, (Unk_main_vtable_005DF560 *) temp_r5_in_3, 1), &sp0, &sp4);
        if (!((u32) sp0 >= 4U)) {
            temp_r0_4 = M2C_FIELD(arg1, u8 **, 0) + (sp0 * 0xC);
            if (M2C_FIELD(temp_r0_4, u8 *, 0x27) == 0xFF) {
                goto block_68;
            }
            var_r4_2 = temp_r0_4 + 0x1C;
            if (var_r4_2 == 0) {
                goto block_69;
            }
        } else {
block_68:
            var_r4_2 = 0;
block_69:
            sub_DllBattle_000003B8(0U, 0U, 0U);
        }
        temp_r1_3 = M2C_FIELD(var_r4_2, u8 **, 4);
        if (!((u32) M2C_FIELD(temp_r1_3, u8 *, 0x18) <= (u32) sp4)) {
            var_r1 = M2C_FIELD((temp_r1_3 + (sp4 * 4)), s32 *, 0);
        } else {
            var_r1 = 0;
        }
    }
sw0_13:
    if (temp_r6 != 0x1F) {
        temp_r5_2 = M2C_FIELD(arg1, s32 *, 8);
        if (!(temp_r6 < 0x18U)) {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        temp_r5_3 = (u8 *) (temp_r5_2 + (temp_r6 * 4));
        if (!(M2C_FIELD(temp_r5_3, u32 *, 0x84) != 0)) {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        var_r2 = M2C_FIELD(temp_r5_3, u32 *, 0x84);
block_80:
        if (!(var_r2 == 0)) {
            sp0 = (u8) (arg4);
            sub_DllBattle_0006F3F4(temp_sl, (u32) sub_DllBattle_00062408(self, arg1, (Unk_main_vtable_005DF560 *) var_r2, arg2));
            return 1;
sw0_10:
sw0_11:
sw0_12: ;
        }
    }
block_82:
    return 0;
}
