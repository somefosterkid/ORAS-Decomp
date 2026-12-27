//! DllBattle:0x0001D1B4 sub_DllBattle_0001D1B4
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


extern "C" s32 sub_DllBattle_00020B54(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00023F50(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00027368(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00029874(s32, u8 *);
extern "C" s32 sub_DllBattle_0006B098(u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_0006B1B8(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006B2AC(u8 *, s32 *, s32 *);
extern "C" s32 sub_DllBattle_0006B408(u8 *, s32 *);
extern "C" s32 sub_DllBattle_0006B990(u8 *);
extern "C" s32 sub_DllBattle_0006BA9C(u8 *);
extern "C" s32 sub_DllBattle_0006F3F4(u8 *, s32);
extern "C" s32 sub_DllBattle_0006F5B4(u8 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int, int);
extern "C" s32 sub_DllBattle_00087E78(void);
extern "C" s32 sub_DllBattle_000B61FC(u8 *);















extern "C" s32 sub_DllBattle_0001D1B4(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 var_r7;
    u16 temp_r2;
    u32 temp_r0_3;
    u8 temp_r0;
    u8 temp_r2_2;
    s32 var_r0;
    u8 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_c;
    var_r0 = M2C_FIELD(arg0, u8 *, 0x108A);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x1254);
    temp_r5_c = temp_r5;
    var_r7 = 0;
    if (var_r0 != 0) {
        goto block_5;
    }
    sub_DllBattle_0006F5B4(temp_r5_c);
    sub_DllBattle_0006B408(arg0, &sp0);
loop_2:;
    if (!(sub_DllBattle_0006B2AC(arg0, &sp0, &sp4) == 0)) {
        sub_DllBattle_0006F3F4(temp_r5_c, sp4);
        goto loop_2;
    } else {
        sub_DllBattle_0006B1B8(temp_r5_c, arg0);
        var_r0 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x108A) = (u8) var_r0;
block_5:;
    var_r0_2 = (u8) var_r0;
    switch (var_r0_2) {
    case 1:
        goto sw0_1;
    case 0:
        goto sw0_0;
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
    case 7:
        goto sw0_7;
    default:
        goto block_7;
    }
block_7:;
    goto block_18;
sw0_1:;
    M2C_FIELD(arg0, u8 *, 0x108A) = 2U;
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x62, 0U);
    if (sub_DllBattle_00023F50(arg0, temp_r5_c) == 0) {
        goto block_19;
    }
block_17:;
    var_r7 = 1;
sw0_0:;
block_18:;
    return var_r7;
block_19:;
    if (!(sub_DllBattle_0006B990(arg0) != 0)) {
sw0_2:;
        sub_DllBattle_00027368(arg0, temp_r5_c);
        M2C_FIELD(arg0, s8 *, 0x108A) = (u8) (M2C_FIELD(arg0, u8 *, 0x108A) + 1);
        var_r0_2 = M2C_FIELD(arg0, u8 *, 0x108A);
sw0_3:;
        M2C_FIELD(arg0, u8 *, 0x108A) = (u8) (var_r0_2 + 1);
        if (sub_DllBattle_0006B098(arg0, temp_r5_c, 0x7F) != 0) {
            goto block_17;
        }
        if (sub_DllBattle_0006B990(arg0) != 0) {
            return 0;
        }
sw0_4:;
        M2C_FIELD(arg0, u8 *, 0x108A) = (u8) (M2C_FIELD(arg0, u8 *, 0x108A) + 1);
        if (sub_DllBattle_00020B54(arg0, temp_r5_c) != 0) {
            goto block_17;
        }
        if (sub_DllBattle_0006B990(arg0) != 0) {
            goto block_28;
        }
sw0_5:;
        M2C_FIELD(arg0, u8 *, 0x108A) = (u8) (M2C_FIELD(arg0, u8 *, 0x108A) + 1);
        sub_DllBattle_000B61FC(arg0);
        sub_DllBattle_00029874(M2C_FIELD(arg0, s32 *, 0x1C), arg0);
        sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x32, 0U);
sw0_6:;
        M2C_FIELD(arg0, u8 *, 0x108A) = (u8) (M2C_FIELD(arg0, u8 *, 0x108A) + 1);
        if (sub_DllBattle_0006B098(arg0, temp_r5_c, 0x80) != 0) {
            goto block_17;
        }
        if (sub_DllBattle_0006B990(arg0) == 0) {
            goto block_29;
        }
    }
block_28:;
    return 0;
sw0_7:;
block_29:;
    sub_DllBattle_0006B098(arg0, temp_r5_c, 0x81);
    M2C_FIELD(arg0, u8 *, 0x108A) = (u8) (M2C_FIELD(arg0, u8 *, 0x108A) + 1);
    M2C_FIELD(temp_r5_c, u8 *, 0x70) = 0U;
loop_30:;
    {
        u8 cnt = M2C_FIELD(temp_r5_c, u8 *, 0x6E);
        temp_r0 = M2C_FIELD(temp_r5_c, u8 *, 0x70);
        if (temp_r0 >= cnt) {
            goto block_39;
        }
    }
    {
        M2C_FIELD(temp_r5_c, u8 *, 0x70) = (u8) (temp_r0 + 1);
        u8 *e_p1 = temp_r5_c + (temp_r0 * 4);
        temp_r0_2 = M2C_FIELD(e_p1, u8 **, 0);
        if (temp_r0_2 == 0) {
            goto block_39;
        }
        M2C_FIELD(temp_r0_2, s16 *, 0x166) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x168) = 0;
        temp_r2 = M2C_FIELD(temp_r0_2, u16 *, 0x158);
        if (!((u32) temp_r2 >= 0x270FU)) {
            M2C_FIELD(temp_r0_2, u16 *, 0x158) = (u16) (temp_r2 + 1);
        }
        temp_r2_2 = M2C_FIELD(temp_r0_2, u8 *, 0x205) + 1;
        {
            u8 *at_13 = &M2C_FIELD(temp_r0_2, u8 *, 0x205);
            *at_13 = temp_r2_2;
        }
        if (!((u32) temp_r2_2 < 3U)) {
            M2C_FIELD(temp_r0_2, u8 *, 0x205) = 0U;
        }
        M2C_FIELD(temp_r0_2 + M2C_FIELD(temp_r0_2, u8 *, 0x205), s8 *, 0x202) = 0;
        if (!(M2C_FIELD(temp_r0_2, u8 *, 0x20C) == 0x1F)) {
            M2C_FIELD(temp_r0_2, u8 *, 0x20C) = 0x1FU;
            M2C_FIELD(temp_r0_2, s16 *, 0x20A) = 0;
        }
        s32 owner = M2C_FIELD(arg0, s32 *, 0xC);
        u8 e_b = M2C_FIELD(temp_r0_2, u8 *, 0x19);
        sub_DllBattle_00071F78(owner, 0x31, e_b);
        goto loop_30;
    }
block_39:;
    sub_DllBattle_0006BA9C(arg0);
    sub_DllBattle_00087E78();
    temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x14);
    if (!(temp_r0_3 >= 0x270FU)) {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_r0_3 + 1);
    }
    M2C_FIELD(arg0, u8 *, 0x108A) = 0U;
    M2C_FIELD(arg0, s32 *, 0x1080) = 0;
    return 0;
}
