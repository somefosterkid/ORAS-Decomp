//@flags: fpreg
//! DllBattle:0x000797F8 sub_DllBattle_000797F8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_this_0000CBE0.h"
#include "Unk_main_vtable_005DF560.h"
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
extern "C" s32 sub_DllBattle_00075DB4(Unk_DllBattle_PokeParam *self, u32);
extern "C" u32 sub_DllBattle_000795DC(...);
extern "C" s32 sub_DllBattle_0007969C(...);
extern "C" u16 sub_DllBattle_00079A5C(Unk_DllBattle_PokeParam *self, s32);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *self, u32);


extern "C" s32 sub_DllBattle_000797F8(Unk_DllBattle_this_0000CBE0 * self, Unk_main_vtable_005DF560 * arg3, Unk_main_vtable_005DF560 * arg1, u8 * arg2) {
    Unk_main_vtable_005DF560 * h0 = arg3;
    Unk_main_vtable_005DF560 *arg1_s = h0;
    Unk_DllBattle_this_0000CBE0 *self_c = self;
    u8 sp0[8];
    s32 sp8;
    Unk_DllBattle_PokeParam *temp_r7_2;
    Unk_DllBattle_PokeParam *temp_r7_2_c;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r7;
    s32 var_hi;
    u16 temp_r4_3;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    u32 var_r5;
    u8 temp_r4;
    u8 *temp_r4_2;
    u8 *var_r1;
    if (sub_DllBattle_00075DB4((Unk_DllBattle_PokeParam *) arg1_s, 7U) != 0) {
        {
            return 5;
        }
    }
    {
        u8 * rc = M2C_FIELD(self_c, u8 **, 0x40);
        var_r1 = rc;
    }
    temp_r0 = M2C_FIELD(var_r1, s32 *, 0x5C);
    temp_r2 = temp_r0 & 7;
    if (temp_r2 == 2) {
        goto block_8;
    }
    if (temp_r2 == 4) {
        goto block_8;
    }
block_3:
    temp_r0_2 = sub_DllBattle_000795DC(self_c->m_0, M2C_FIELD(self_c, s32 *, 8), sub_DllBattle_0007969C(self_c->m_0, M2C_FIELD(self_c, s32 *, 8), arg1_s->m_19) | 0x100, sp0);
    var_r5 = 0;
    if (!((s32)temp_r0_2 <= (s32)0)) {
loop_4:
        temp_r4 = sp0[var_r5];
        temp_r7 = M2C_FIELD(self_c, s32 *, 8);
        u8 h1 = temp_r4;
        if (!((u32) h1 < 0x18U)) {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        temp_r4_2 = (u8 *) (temp_r7 + (temp_r4 * 4));
        u8 * h5 = temp_r4_2;
        if (M2C_FIELD(h5, Unk_DllBattle_PokeParam **, 0x84) == 0) {
            goto block_15;
block_8:
            temp_r0_3 = (u8 *) ((u32) (temp_r0 << 0x17) >> 0x1A);
            var_hi = temp_r0_3 > 0U;
            if (temp_r0_3 != 0) {
                {
                    u8 * rc = M2C_FIELD(var_r1, u8 **, 0x88);
                    var_r1 = rc;
                }
                u8 * h4 = var_r1;
                var_hi = temp_r0_3 > (u8 *)h4;
            }
            if (!var_hi) {
                goto block_3;
            }
            if ((temp_r0_3 - var_r1) == 1) {
                {
                    return 4;
                }
            }
            goto block_3;
            return 4;
block_15:
            sub_DllBattle_000003A8(0U, 0U, 0U);
        }
        temp_r7_2 = M2C_FIELD(h5, Unk_DllBattle_PokeParam **, 0x84);
        temp_r7_2_c = temp_r7_2;
        {
            u16 rc = (u16) sub_DllBattle_0007A934(temp_r7_2_c, 0x11U);
            temp_r4_3 = rc;
        }
        if (temp_r4_3 == 0x17) {
            goto block_20;
        }
        if (temp_r4_3 != 0x47) {
            if (temp_r4_3 == 0x2A) {
                goto block_32;
            }
            goto block_34;
block_20:
            Unk_DllBattle_PokeParam * val = (Unk_DllBattle_PokeParam *) arg1_s;
            if (sub_DllBattle_0007A934(val, 0x11U) == 0x17) {
                goto block_34;
            }
            {
                *arg2 = temp_r7_2_c->m_19;
                M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                return 0;
            }
        }
        {
            Unk_DllBattle_PokeParam * ld0 = (Unk_DllBattle_PokeParam *) arg1_s;
            s32 ld1 = (s32) M2C_FIELD(self_c, u8 **, 0x40);
            s32 rc = (s32) sub_DllBattle_00079A5C(ld0, ld1);
            sp8 = rc;
        }
        if (M2C_FIELD(M2C_FIELD(self_c, u8 **, 0x40), s32 *, 0x27C) != 0) {
            {
                *arg2 = temp_r7_2_c->m_19;
                M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                return 0;
            }
        }
        if (M2C_FIELD(arg1_s, s32 *, 0x98) & 7) {
            {
                *arg2 = temp_r7_2_c->m_19;
                M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                return 0;
            }
        }
        if (M2C_FIELD(arg1_s, s32 *, 0x70) & 7) {
            {
                *arg2 = temp_r7_2_c->m_19;
                M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                return 0;
            }
        }
        if (((sp8 - 0x100) - 0x16) == 0) {
            {
                *arg2 = temp_r7_2_c->m_19;
                M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                return 0;
            }
        }
        if (sub_DllBattle_0007A934((Unk_DllBattle_PokeParam *) arg1_s, 0x11U) != 0x1A) {
            if (sub_DllBattle_00075DB4((Unk_DllBattle_PokeParam *) arg1_s, 2U) != 0) {
                goto block_34;
            }
            u32 h2 = M2C_FIELD(arg1_s, s32 *, 0x94);
            if (h2 & 7) {
                goto block_34;
            }
            if (M2C_FIELD(arg1_s, s32 *, 0x9C) & 7) {
                goto block_34;
            }
            if (((sp8 - 0x200) - 0x1D) != 0) {
                {
                    *arg2 = temp_r7_2_c->m_19;
                    M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
                    return 0;
                }
            }
            goto block_34;
            int kHeld8 = 8;
block_32:
            Unk_main_vtable_005DF560 * arg1_in = h0;
            if (sub_DllBattle_00075DB4((Unk_DllBattle_PokeParam *) arg1_in, 8U) == 0) {
                goto block_34;
            }
            *arg2 = temp_r7_2_c->m_19;
            M2C_FIELD(h0, u16 *, 0) = temp_r4_3;
            return 0;
        }
block_34:
        var_r5 += 1;
        if (var_r5 < temp_r0_2) {
            goto loop_4;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x74) & 7) {
        {
            s32 h3 = arg1->m_19;
            *arg2 = h3;
            M2C_FIELD(h0, u16 *, 0) = 0U;
            return 3;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x3C) & 7) {
        {
            *arg2 = arg1->m_19;
            M2C_FIELD(h0, u16 *, 0) = 0U;
            return 3;
        }
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x70) & 7)) {
        {
            return 5;
        }
    }
    *arg2 = arg1->m_19;
    M2C_FIELD(h0, u16 *, 0) = 0U;
    return 3;
    return 5;
}
