//@flags: fpreg
//! 0x004099D4 sub_main_004099D4
#include "types.h"
#include "Unk_Rec28_001F7C00.h"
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


extern "C" s32 sub_main_00123FA8(s32 *, s32, int);
extern "C" s32 sub_main_0012403C(...);
extern "C" s32 sub_main_00146078(void);
extern "C" s32 sub_main_001F5C50(s32, u32, s32, int);
extern "C" u64 sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F7C00(s32 *, s32 *, s32, s32, int);
extern "C" s8 sub_main_00411D40(s32, s32);
extern "C" s32 sub_main_0041554C(s32);








extern s32 data_005D49E0;

static __forceinline bool Ask1(u32 temp_r1) {
    if (!(temp_r1 == 0x11)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u32 temp_r1) {
    if (temp_r1 == 0x11) {
        return true;
    }
    return false;
}

static __forceinline s32 Call1(s32 * const &a0, s32 * a1, const s32 &a2, u32 a3) { return sub_main_001F7C00(a0, a1, a2, a3, 1); }
extern "C" s32 sub_main_004099D4(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s32 arg4_s = arg4;
    s32 h7 = arg2;
    u8 * h5 = arg0;
    Unk_Rec28_001F7C00 rec_4;
    s32 temp_r0;
    s32 temp_r0_4;
    s8 temp_r0_3;
    s8 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_5;
    u32 temp_r1;
    u32 temp_r2;
    u32 temp_r2_2;
    const int &k0 = 0;
    u32 temp_r2_3;
    s32 kept = 0;
    rec_4.m_8[0] = k0;
    rec_4.m_8[1] = k0;
    rec_4.m_8[2] = k0;
    rec_4.m_8[3] = k0;
    rec_4.m_8[4] = k0;
    rec_4.m_4 = M2C_FIELD(&data_005D49E0, u8 **, 0);
    s32 h2 = M2C_FIELD(&data_005D49E0, s32 *, 0xC);
    {
        u8 * c21_0 = M2C_FIELD(&data_005D49E0, u8 **, 0);
        s32 *at_0 = (s32 *)((u8 *)&rec_4.m_4 + M2C_FIELD(c21_0, s32 *, -0x30));
        *at_0 = h2;
    }
    temp_r0 = sub_main_001F5C50(h7, (u32) (sub_main_001F7AD4() >> 32), arg4_s, k0);
    {
        s32 * at = &M2C_FIELD(arg0, s32 *, 0xC);
        *at = temp_r0;
    }
    temp_r1 = (u32) (temp_r0 & 0x3FC00) >> 0xA;
    if (temp_r1 != 0x11) {
        goto block_8;
    }
    temp_r0_2 = (u32) (temp_r0 << 0x16) >> 0x16;
    if ((s32) temp_r0_2 < 0xB4) {
        goto block_8;
    }
    if ((s32) temp_r0_2 > 0xC7) {
        goto block_8;
    }
    s32 h0 = arg1;
    temp_r0_3 = sub_main_00411D40(h0, arg2);
    M2C_FIELD(arg0, s8 *, 8) = temp_r0_3;
    s32 h4 = kept;
    if (temp_r0_3 != 0) {
        if (!(rec_4.m_8[0] & ~1)) {
            goto block_43;
        }
        if (rec_4.m_8[0] & 1) {
            goto block_37;
        }
block_6:
        sub_main_0012403C(rec_4.m_8[0] & ~1);
        rec_4.m_8[0] = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = sub_main_001F5C50(arg2, (u32) (sub_main_001F7AD4() >> 32), arg4, h4);
block_8:
        if ((s32) (M2C_FIELD(h5, s32 *, 0xC) & 0x80000000) >= 0) {
            rec_4.m_8[3] = 0;
            rec_4.m_8[4] = 0;
            rec_4.m_8[1] = 0;
            s32 arg2_in = arg2;
            rec_4.m_8[2] = 0;
            s32 * arg5_0 = &rec_4.m_8[0];
            M2C_FIELD(h5, s32 *, 0xC) = sub_main_00123FA8(arg5_0, arg2_in, 2);
        }
        rec_4.m_0 = 0;
        if ((s32) (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000000) >= 0) {
            s32 arg7_3 = arg4;
            M2C_FIELD(arg0, s32 *, 0xC) = Call1(&rec_4.m_8[0], &rec_4.m_0, (s8)(u16)arg3, arg7_3);
            if (!(!(rec_4.m_8[0] & ~1))) {
                if (!(!(rec_4.m_8[0] & 1))) {
                    sub_main_00146078();
                }
                sub_main_0012403C(rec_4.m_8[0] & ~1);
                rec_4.m_8[0] = 0;
            }
            if ((s32) (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000000) < 0) {
                goto block_17;
            }
            if (arg4 == rec_4.m_0) {
                goto block_44;
            }
        }
block_17:
        if (arg1 == 0) {
            sub_main_0041554C(M2C_FIELD(arg0, s32 *, 0xC));
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xC);
        u32 h3 = (u32) (temp_r0_4 & 0x3FC00) >> 0xA;
        if (!(h3 != 0x11)) {
            temp_r2 = (u32) (temp_r0_4 << 0x16) >> 0x16;
            if ((s32) temp_r2 < 0x104) {
                goto block_25;
            }
            if ((s32) temp_r2 >= 0x118) {
                goto block_25;
            }
            M2C_FIELD(arg0, s8 *, 8) = 9;
        } else {
block_25:
            if (!Ask1(h3)) {
                temp_r2_2 = (u32) (temp_r0_4 << 0x16) >> 0x16;
                if ((s32) temp_r2_2 < 0x82) {
                    goto block_29;
                }
                if ((s32) temp_r2_2 > 0xB3) {
                    goto block_29;
                }
                var_r0 = 8;
            } else {
block_29:
                u32 h6 = h3;
                if (!Ask2(h6)) {
                    goto block_38;
                }
                temp_r2_3 = (u32) (temp_r0_4 << 0x16) >> 0x16;
                if ((s32) temp_r2_3 < 0x118) {
                    goto block_38;
                }
                if (!((s32) temp_r2_3 > 0x14E)) {
                    var_r0 = 0xE;
                    goto block_34;
                }
                goto block_38;
            }
block_34:
            M2C_FIELD(arg0, s8 *, 8) = var_r0;
        }
        s32 h1 = arg1;
        sub_main_00411D40(h1, arg2);
        if (!(rec_4.m_8[0] & ~1)) {
            goto block_43;
        }
        if (!(rec_4.m_8[0] & 1)) {
            goto block_6;
        }
block_37:
        sub_main_00146078();
        goto block_6;
block_38:
        const u32 &jt = h3;
        if (!(jt != 0x11)) {
            temp_r0_5 = (u32) (temp_r0_4 << 0x16) >> 0x16;
            if ((s32) temp_r0_5 < 0xC8) {
                goto block_42;
            }
            if ((s32) temp_r0_5 > 0xDB) {
                goto block_42;
            }
            var_r0 = 0xA;
            goto block_34;
        }
block_42:
        var_r0 = 5;
        goto block_34;
    }
block_43:
    return 0;
block_44:
    M2C_FIELD(arg0, s8 *, 8) = 0;
    if (!(!(rec_4.m_8[0] & ~1))) {
        if (!(!(rec_4.m_8[0] & 1))) {
            sub_main_00146078();
        }
        sub_main_0012403C(rec_4.m_8[0] & ~1);
        rec_4.m_8[0] = 0;
    }
    return 1;
}
