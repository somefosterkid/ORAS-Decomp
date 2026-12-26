//! 0x001F1A38 sub_main_001F1A38
#include "types.h"
#include "Unk_Rec16_001F4058.h"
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

static inline u32 M2C_rev16(const u32 &x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u64 sub_main_00123EC0(u32, u32, u32, u32);
extern "C" s32 sub_main_0017018C(...);
extern "C" s32 sub_main_001F4058(...);



static inline void TwinHeld(Unk_Rec16_001F4058 rec_0, int kHeld)
{
    rec_0.m_4 -= kHeld;
}

static __forceinline u32 Step1(Unk_Rec16_001F4058 &rec_0, u32 temp_r3, u32 var_r0_2, u32 &var_r2) {
    if (!(rec_0.m_C <= 0x18U)) {
        var_r0_2 = rec_0.m_8 >> 0x18;
    }
    rec_0.m_8 = temp_r3;
    var_r2 = rec_0.m_C + 8;
    rec_0.m_C = var_r2;
    rec_0.m_8 = temp_r3 + *rec_0.m_0;
    return var_r0_2;
}
static __forceinline void Call1(const Unk_Rec16_001F4058 &a0, const s32 &a1) { TwinHeld(a0, a1); }
extern "C" s32 sub_main_001F1A38(u8 *arg0, u8 *arg1, u32 arg2) {
    Unk_Rec16_001F4058 rec_0;
    s16 temp_r0_12;
    s16 temp_r0_6;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_18;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1_11;
    s32 temp_r1_6;
    s32 temp_r3_2;
    u64 temp_ret;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r1;
    s8 *temp_ip;
    s8 *temp_r0_20;
    s8 temp_r1_10;
    s32 var_r0_6;
    u16 *var_r2_2;
    u16 temp_r1_7;
    u16 var_r3;
    u32 temp_r0_15;
    u32 temp_r0_21;
    u32 temp_r0_27;
    u32 temp_r0_5;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_9;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_4;
    u32 temp_r3;
    u32 var_r0_2;
    u32 var_r1_2;
    u32 var_r1_3;
    u32 var_r1_4;
    u32 var_r1_5;
    u32 var_r2;
    u8 *var_r0_7;
    u8 *var_r1_6;
    u8 temp_r0_26;
    u8 temp_r1;
    u8 *temp_r2_3;
    u8 *temp_r5;
    u8 *temp_r7;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r2 = arg2;
    rec_0.m_0 = arg1;
    rec_0.m_4 = var_r2;
    rec_0.m_8 = M2C_FIELD(arg0, u32 *, 0x89C);
    rec_0.m_C = M2C_FIELD(arg0, u32 *, 0x8A0);
    if (M2C_FIELD(arg0, u8 *, 0x8A7) == 0) {
        goto block_13;
    }
loop_1:
    var_r0_2 = 0;
    if (rec_0.m_C >= 0x20U) {
        goto block_6;
    }
loop_2:
    if (rec_0.m_4 != 0) {
        s32 temp_r0_7;
        temp_r3 = rec_0.m_8 << 8;
        var_r0_2 = Step1(rec_0, temp_r3, var_r0_2, var_r2);
        rec_0.m_0 += 1;
        Call1(rec_0, 1);
        if (var_r2 < 0x20U) {
            goto loop_2;
        }
block_6:
        temp_r2 = rec_0.m_C - 0x20;
        temp_ret = sub_main_00123EC0(rec_0.m_8, var_r0_2, temp_r2, rec_0.m_8);
        var_r2 = -1U;
        var_r0_3 = temp_ret & ~0;
        var_r1 = (u32) (temp_ret >> 32) & (-1 >> 0x1F);
        rec_0.m_C = temp_r2;
block_7:
        if (var_r1 < 0) {
            goto block_94;
        }
        temp_r0 = BSWAP32(var_r0_3);
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x8A7) - 4;
        M2C_FIELD((arg0 + 0x800), u8 *, 0xA7) = temp_r1;
        if (temp_r1 == 4) {
            goto block_47;
        }
        M2C_FIELD(arg0, s32 *, 4) = temp_r0;
        if (temp_r1 != 0) {
            goto loop_1;
        }
block_10:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
        if (!(temp_r0_2 <= 0)) {
            if ((s32) M2C_FIELD(arg0, s32 *, 4) <= temp_r0_2) {
                goto block_13;
            }
            M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
        }
block_13:
        temp_r5 = arg0 + 0x800;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x890) >= 0)) {
            temp_r0_3 = sub_main_001F4058(&rec_0.m_0, 0x10U, var_r2);
            if (temp_r0_3 < 0) {
                goto block_94;
            }
            temp_r0_4 = (BSWAP16X2((u16) temp_r0_3) + 1) << 5;
            M2C_FIELD(arg0, s32 *, 0x890) = temp_r0_4;
            u32 const &c0 = 1U;
            M2C_FIELD(arg0, u32 *, 0x898) = c0;
            M2C_FIELD(arg0, s32 *, 0x890) = (s32) (temp_r0_4 - 0x10);
        }
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x890) < 9)) {
loop_17:
            var_r1_2 = rec_0.m_C;
            if (!(var_r1_2 >= 9U)) {
loop_18:
                if (rec_0.m_4 == 0) {
                    goto block_94;
                }
                temp_r2_2 = rec_0.m_8 << 8;
                rec_0.m_8 = temp_r2_2;
                rec_0.m_8 = temp_r2_2 + *rec_0.m_0;
                rec_0.m_0 += 1;
                rec_0.m_4 -= 1;
                var_r1_2 = rec_0.m_C + 8;
                rec_0.m_C = var_r1_2;
                if (var_r1_2 < 9U) {
                    goto loop_18;
                }
            }
            temp_r0_5 = var_r1_2 - 1;
            rec_0.m_C = temp_r0_5;
            temp_r0_6 = (rec_0.m_8 >> temp_r0_5) & 0x1FF;
            if (temp_r0_6 & 0x80000000) {
                goto block_94;
            }
            temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x898);
            if (!(temp_r1_2 >= 0x400U)) {
                {
                    s32 *at = &M2C_FIELD(temp_r5, s32 *, 0x98);
                    *at = (s32) (temp_r1_2 + 1);
                }
                M2C_FIELD((arg0 + (temp_r1_2 * 2)), s16 *, 0xC) = temp_r0_6;
            }
            temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x890) - 9;
            M2C_FIELD(arg0, s32 *, 0x890) = temp_r0_7;
            if (temp_r0_7 >= 9) {
                goto loop_17;
            }
        }
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x890);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, u32 *, 0x898);
        if (!(temp_r0_8 <= 0)) {
            if (sub_main_001F4058(&rec_0.m_0, (u8) temp_r0_8) < 0) {
                goto block_94;
            }
            s32 const &c1 = 0;
            M2C_FIELD(arg0, s32 *, 0x890) = c1;
            if (sub_main_0017018C(arg0 + 0xC, 9) == 0) {
                return -5;
            }
        }
        temp_r7 = arg0 + 0x800;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x894) >= 0)) {
            temp_r0_9 = sub_main_001F4058(&rec_0.m_0, 8U);
            if (temp_r0_9 < 0) {
                goto block_94;
            }
            temp_r2_3 = arg0 + 0x800;
            temp_r0_10 = ((u32) (temp_r0_9 << 0x10) >> 0xB) + 0x20;
            M2C_FIELD(temp_r2_3, s32 *, 0x94) = temp_r0_10;
            s32 const &c2 = 1;
            M2C_FIELD((temp_r2_3 + 0x94), s32 *, 4) = c2;
            u8 *temp_r7_20 = temp_r7 + 0x20;
            M2C_FIELD(temp_r7_20, s32 *, 0x74) = (s32) (temp_r0_10 - 8);
        }
        s32 val = (s32) M2C_FIELD(arg0, s32 *, 0x894);
        if (!(val < 5)) {
loop_33:
            var_r1_3 = rec_0.m_C;
            if (!(var_r1_3 >= 5U)) {
loop_34:
                if (rec_0.m_4 == 0) {
                    goto block_94;
                }
                temp_r2_4 = rec_0.m_8 << 8;
                rec_0.m_8 = temp_r2_4;
                rec_0.m_8 = temp_r2_4 + *rec_0.m_0;
                rec_0.m_0 += 1;
                rec_0.m_4 -= 1;
                var_r1_3 = rec_0.m_C + 8;
                rec_0.m_C = var_r1_3;
                if (var_r1_3 < 5U) {
                    goto loop_34;
                }
            }
            rec_0.m_C = ((u32) (var_r1_3 - 5));
            temp_r0_12 = (rec_0.m_8 >> ((u32) (var_r1_3 - 5))) & 0x1F;
            if (temp_r0_12 & 0x80000000) {
                goto block_94;
            }
            if (!((M2C_FIELD(arg0, u32 *, 0x898)) >= 0x40U)) {
                M2C_FIELD(temp_r5, s32 *, 0x98) = (s32) ((M2C_FIELD(arg0, u32 *, 0x898)) + 1);
                M2C_FIELD((arg0 + ((M2C_FIELD(arg0, u32 *, 0x898)) * 2)), s16 *, 0x80C) = temp_r0_12;
            }
            temp_r0_13 = M2C_FIELD(arg0, s32 *, 0x894) - 5;
            M2C_FIELD(temp_r7, s32 *, 0x94) = temp_r0_13;
            if (temp_r0_13 >= 5) {
                goto loop_33;
            }
        }
        M2C_FIELD(arg0, s16 *, 0x80C) = (s16) M2C_FIELD(arg0, u32 *, 0x898);
        temp_r0_14 = M2C_FIELD(arg0, s32 *, 0x894);
        if (!(temp_r0_14 <= 0)) {
            if (sub_main_001F4058(&rec_0.m_0, (u8) temp_r0_14) < 0) {
                goto block_94;
            }
            s32 const &c3 = 0;
            M2C_FIELD(arg0, s32 *, 0x894) = c3;
            if (sub_main_0017018C(arg0 + 0x800 + 0xC, 5) == 0) {
                goto block_53;
            }
        }
        var_r2_2 = M2C_FIELD(arg0, u16 **, 0x88C);
        var_r3 = M2C_FIELD(arg0, u16 *, 0x8A4);
        if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
            goto block_94;
        }
        if (var_r3 == 0) {
            goto block_54;
        }
        goto block_62;
    }
    var_r0_3 = -1;
    var_r1 = -1;
    goto block_7;
block_47:
    if ((temp_r0 & 0xF0) != 0x40) {
        var_r0 = -1;
block_49:
        return var_r0;
    }
    temp_r0_15 = (u32) temp_r0 >> 8;
    M2C_FIELD(arg0, s32 *, 4) = (s32) temp_r0_15;
    if (temp_r0_15 == 0) {
        s32 const &c4 = -1;
        M2C_FIELD(arg0, s32 *, 4) = c4;
        goto loop_1;
    }
    u8 const &c5 = 0U;
    M2C_FIELD(arg0, u8 *, 0x8A7) = c5;
    goto block_10;
block_53:
    return -5;
block_54:
loop_55:
    var_r1_4 = rec_0.m_C;
    if (var_r1_4 >= 1U) {
        goto block_58;
    }
loop_56:
    if (rec_0.m_4 != 0) {
        s32 temp_r0_17;
        u32 temp_r0_16;
        s32 temp_r0_19;
        u32 var_r0_5;
        temp_r1_4 = rec_0.m_8 << 8;
        rec_0.m_8 = temp_r1_4;
        rec_0.m_8 = temp_r1_4 + *rec_0.m_0;
        rec_0.m_0 += 1;
        rec_0.m_4 -= 1;
        var_r1_4 = rec_0.m_C + 8;
        rec_0.m_C = var_r1_4;
        if (var_r1_4 < 1U) {
            goto loop_56;
        }
block_58:
        temp_r0_16 = var_r1_4 - 1;
        rec_0.m_C = temp_r0_16;
        temp_r0_17 = (rec_0.m_8 >> temp_r0_16) & 1;
        if (temp_r0_17 & 0x80000000) {
            goto block_79;
        }
        temp_r0_18 = temp_r0_17 & 1;
        u8 val_2 = (u8) (((u16) (*var_r2_2)) * 2);
        temp_r1_6 = (s32) var_r2_2 & ~3;
        u8 val_2_in = val_2;
        temp_r0_19 = temp_r0_18 + (val_2_in + 2);
        if (!(((u16) (*var_r2_2)) & (0x100U >> temp_r0_18))) {
            var_r2_2 = (u16 *) (temp_r1_6 + (temp_r0_19 * 2));
            goto loop_55;
        }
        var_r3 = M2C_FIELD((temp_r1_6 + (temp_r0_19 * 2)), u16 *, 0);
        var_r2_2 = (u16 *)(arg0 + 0x800 + 0xE);
block_62:
        if (!((u32) var_r3 >= 0x100U)) {
            temp_r0_20 = M2C_FIELD(arg0, s8 **, 0);
            temp_r1_7 = var_r3;
            var_r3 = 0;
            M2C_FIELD(arg0, s8 **, 0) = (s8 *) (temp_r0_20 + 1);
            *temp_r0_20 = (s8) temp_r1_7;
            var_r2_2 = (u16 *)(arg0 + 0xE);
            var_r0_4 = M2C_FIELD(arg0, s32 *, 4) - 1;
            M2C_FIELD(arg0, s32 *, 4) = var_r0_4;
            goto block_93;
        }
        var_ip = (u8) var_r3 + 3;
        if (!((s32) M2C_FIELD(arg0, s8 *, 0x8A6) >= 0)) {
loop_67:
            var_r0_5 = rec_0.m_C;
            if (!(var_r0_5 >= 1U)) {
loop_68:
                if (rec_0.m_4 == 0) {
                    goto block_79;
                }
                temp_r0_21 = rec_0.m_8 << 8;
                rec_0.m_8 = temp_r0_21;
                rec_0.m_8 = temp_r0_21 + *rec_0.m_0;
                rec_0.m_0 += 1;
                rec_0.m_4 -= 1;
                var_r0_5 = rec_0.m_C + 8;
                rec_0.m_C = var_r0_5;
                if (var_r0_5 < 1U) {
                    goto loop_68;
                }
            }
            rec_0.m_C = ((u32) (var_r0_5 - 1));
            temp_r0_23 = (rec_0.m_8 >> ((u32) (var_r0_5 - 1))) & 1;
            if (temp_r0_23 & 0x80000000) {
                goto block_79;
            }
            temp_r0_24 = temp_r0_23 & 1;
            temp_r0_25 = temp_r0_24 + (((u32) (((u16) (*var_r2_2)) << 0x1D) >> 0x1C) + 2);
            if (!(((u16) (*var_r2_2)) & (0x10U >> temp_r0_24))) {
                var_r2_2 = (u16 *)(((int)var_r2_2 & ~3) + (temp_r0_25 * 2));
                goto loop_67;
            }
            var_r2_2 = (u16 *) ((s32) var_r2_2 & ~3);
            M2C_FIELD(arg0, s8 *, 0x8A6) = (s8) M2C_FIELD(((u16 *)((u8 *)(var_r2_2) + (temp_r0_25 * 2))), u16 *, 0);
        }
        var_r0_6 = M2C_FIELD(arg0, s8 *, 0x8A6);
        if ((s32) var_r0_6 <= 1) {
            goto block_80;
        }
        var_r1_5 = rec_0.m_C;
        temp_r0_26 = var_r0_6 - 1;
        if (!(var_r1_5 >= (u32) temp_r0_26)) {
loop_76:
            if (rec_0.m_4 == 0) {
                goto block_79;
            }
            temp_r1_9 = rec_0.m_8 << 8;
            rec_0.m_8 = temp_r1_9;
            rec_0.m_8 = temp_r1_9 + *rec_0.m_0;
            rec_0.m_0 += 1;
            rec_0.m_4 -= 1;
            var_r1_5 = rec_0.m_C + 8;
            rec_0.m_C = var_r1_5;
            if ((u32) temp_r0_26 > var_r1_5) {
                goto loop_76;
            }
        }
        u8 temp_r0_26_in = temp_r0_26;
        temp_r0_27 = var_r1_5 - temp_r0_26_in;
        rec_0.m_C = temp_r0_27;
        var_r0_6 = ((1 << temp_r0_26_in) - 1) & ((rec_0.m_8 >> temp_r0_27));
        if (((s32) ((var_r0_6) & 0x80000000) >= 0)) {
            goto block_80;
        }
    }
block_79:
    M2C_FIELD(arg0, u16 **, 0x88C) = var_r2_2;
    M2C_FIELD(arg0, u16 *, 0x8A4) = var_r3;
    goto block_94;
block_80:
    temp_r1_10 = M2C_FIELD(arg0, s8 *, 0x8A6);
    if (!((s32) temp_r1_10 < 2)) {
        var_r0_6 |= 1 << (temp_r1_10 - 1);
    }
    temp_r1_11 = M2C_FIELD(arg0, s32 *, 4);
    s8 const &c6 = -1;
    M2C_FIELD(arg0, s8 *, 0x8A6) = c6;
    if (!((u16)temp_r1_11 >= var_ip)) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            var_ip = (s32) (u16) temp_r1_11;
            goto block_86;
        }
        var_r0 = -4;
        goto block_49;
    }
block_86:
    temp_r3_2 = var_ip - 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1_11 - var_ip);
    if (!(var_ip <= 0)) {
        s32 var_r2_3;
        temp_ip = M2C_FIELD(arg0, s8 **, 0);
        var_r1_6 = (u8 *)(temp_ip - 1);
        var_r0_7 = (u8 *)((temp_ip - (u16) (var_r0_6 + 1)) - 1);
        if (!(temp_r3_2 & 1)) {
            var_r0_7 += 1;
            var_r1_6 += 1;
            *var_r1_6 = *var_r0_7;
        }
        var_r2_3 = (s32) (temp_r3_2 + 1) >> 1;
        if (var_r2_3 != 0) {
loop_90:
            var_r2_3 -= 1;
            M2C_FIELD(var_r1_6, u8 *, 1) = (u8) M2C_FIELD(var_r0_7, u8 *, 1);
            var_r0_7 += 2;
            var_r1_6 += 2;
            *var_r1_6 = *var_r0_7;
            if (var_r2_3 != 0) {
                goto loop_90;
            }
        }
        M2C_FIELD(arg0, s8 **, 0) = (s8 *) (temp_ip + temp_r3_2 + 1);
    }
    var_r0_4 = M2C_FIELD(arg0, s32 *, 4);
    var_r3 = 0;
    var_r2_2 = (u16 *)(arg0 + 0xE);
block_93:
    if (var_r0_4 > 0) {
        goto block_54;
    }
block_94:
    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, u32 *, 0x89C) = rec_0.m_8;
    M2C_FIELD(arg0, u32 *, 0x8A0) = rec_0.m_C;
    if (var_r0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            goto block_97;
        }
    } else {
block_97:
        goto block_49;
    }
    if (!(rec_0.m_4 <= 0x20U)) {
        var_r0 = -3;
    }
    return var_r0;
}
