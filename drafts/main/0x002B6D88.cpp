//@flags: noai
//! 0x002B6D88 sub_main_002B6D88
#include "types.h"
#include "nw_ut_LinkIter.h"

// kept for its caller
namespace u_0053FEE4 {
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


extern "C" s32 sub_main_002B8268(s32, u8 *, int);

static inline void Clear_0053FEE4(u8 *list) {
    u8 *p = M2C_FIELD(list, u8 **, 4);
    while (p != list) {
        u8 *q = p;
        p = M2C_FIELD(p, u8 **, 4);
        sub_main_002B8268(M2C_FIELD(list, s32 *, 8), q, 1);
    }
    M2C_FIELD(list, s32 *, 8) = 0;
    M2C_FIELD(list, u8 **, 0) = list;
    M2C_FIELD(list, u8 **, 4) = list;
}
extern "C" u8 *sub_main_0053FEE4(u8 *arg0) {
    u8 *self = arg0 + 8;
    u8 *list = self;
    if (M2C_FIELD(list, s32 *, 8) != 0) {
        Clear_0053FEE4(list);
    }
    return self - 8;
}
}
using ::u_0053FEE4::sub_main_0053FEE4;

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


extern "C" s32 _ZN12Unk_RingBodyD1Ev(...);
extern "C" s32 sub_main_002B66DC(s32 *, u8 *, s32 *);
extern "C" s32 sub_main_002B67D0(u8 *, s32 *);
extern "C" s32 sub_main_002B768C(s32 *, u16);
extern "C" s32 sub_main_002B8268(s32, s32 *, int);
extern "C" s32 *sub_main_002B829C(s32, int);
extern "C" s32 sub_main_0053FCDC(s32 *, s32 *, u16);
extern "C" s32 sub_main_0053FCF4(s32 *);
extern "C" s32 sub_main_0056D38C(s32 *, u16);









extern "C" s32 sub_main_002B6D88(u8 *arg0, u8 **arg1) {
    u8 *arg0_c = arg0;
    u32 sp0;
    s32 sp4;
    s32 sp8;
    s32 *temp_r0_2;
    s32 *temp_r0_5;
    s32 *temp_r0_7;
    s32 *temp_r0_7_c;
    s32 *temp_r0_8;
    s32 *temp_r0_9;
    s32 *temp_r1_2;
    s32 *temp_r4;
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 *var_r4;
    s32 *var_r6;
    s32 var_r0;
    s8 *var_r0_2;
    u16 temp_sl;
    u16 temp_sl_c;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 var_r1;
    u8 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_6;
    u8 *temp_r7;
    temp_r0 = *arg1;
    temp_r7 = temp_r0 + 0x14;
    u8 * temp_r0_in = temp_r0;
    var_r6 = M2C_FIELD(temp_r0_in, s32 **, 0x18);
    if (nw::ut::LinkIter<u8>((u8 *)var_r6) == nw::ut::LinkIter<u8>(temp_r0 + 0x14)) {
        var_r0 = 1;
        return var_r0;
    }
loop_1:
    if (!(M2C_FIELD(var_r6, u8 *, 0xC) == 2)) {
        var_r6 = M2C_FIELD(var_r6, s32 **, 4);
    } else {
        goto block_7;
    }
block_4:
    if (nw::ut::LinkIter<u8>((u8 *)var_r6) != nw::ut::LinkIter<u8>(temp_r0 + 0x14)) {
        goto loop_1;
    }
block_5:
    var_r0 = 1;
block_6:
    return var_r0;
block_7:
    {
        u32 rc = (u32) (M2C_FIELD(arg0_c, u32 *, 0x10) + 0xF) >> 4;
        temp_r1 = rc;
    }
    sp0 = temp_r1;
    temp_sl = M2C_FIELD(var_r6, u16 *, 0xE);
    temp_sl_c = temp_sl;
    {
        s32 * rc = sub_main_002B829C(M2C_FIELD(arg0_c, s32 *, 0), temp_r1);
        temp_r0_2 = rc;
    }
    if (temp_r0_2 != 0) {
        u32 held1 = M2C_FIELD(arg0_c, u32 *, 0x10);
        if ((temp_r0_3 = held1) != 0) {
            var_r0_2 = (s8 *)((s32 *)((u8 *)(temp_r0_2) - 1));
            if (!(!(temp_r0_3 & 1))) {
                var_r0_2 += 1;
                *var_r0_2 = 0;
            }
            var_r1 = (u32) M2C_FIELD(arg0_c, u32 *, 0x10) >> 1;
            if (var_r1 == 0) {
                goto block_15;
            }
loop_14:
            M2C_FIELD(var_r0_2, s8 *, 1) = 0;
            var_r1 -= 1;
            var_r0_2 += 2;
            *var_r0_2 = 0;
            if (var_r1 != 0) {
                goto loop_14;
            }
        }
block_15:
        {
            u8 * c80_0 = M2C_FIELD(var_r6, u8 **, 8);
            M2C_FIELD((M2C_FIELD(c80_0, s32 *, 0x14) + temp_r0_2), s8 *, 0) = 1;
        }
        var_r4 = M2C_FIELD(temp_r7, s32 **, 4);
        if (nw::ut::LinkIter<u8>((u8 *)var_r4) != nw::ut::LinkIter<u8>(temp_r7)) {
loop_16:
            if (var_r4 == var_r6) {
                goto block_26;
            }
            temp_r0_4 = M2C_FIELD(var_r4, u8 *, 0xC);
            if (!(temp_r0_4 == 2)) {
                if (temp_r0_4 == 3) {
                    goto block_22;
                }
            } else {
                if (M2C_FIELD(var_r4, u16 *, 0xE) != temp_sl_c) {
                    goto block_26;
                }
                temp_r5 = var_r4;
                {
                    u8 * c90_0 = M2C_FIELD(var_r4, u8 **, 8);
                    M2C_FIELD((M2C_FIELD(c90_0, s32 *, 0x14) + temp_r0_2), s8 *, 0) = 1;
                }
                temp_r0_5 = M2C_FIELD(var_r4, s32 **, 0);
                var_r4 = M2C_FIELD(var_r4, s32 **, 4);
                M2C_FIELD(temp_r0_5, s32 **, 4) = var_r4;
                *M2C_FIELD(temp_r5, s32 ***, 4) = M2C_FIELD(temp_r5, s32 **, 0);
                _ZN12Unk_RingBodyD1Ev((s32 *)((u8 *)(temp_r5) + 8));
                s32 * temp_r5_in = temp_r5;
                sub_main_002B8268(M2C_FIELD(temp_r7, s32 *, 8), temp_r5_in, 2U);
                goto block_27;
block_22:
                s32 * val = (s32 *)((u8 *)(var_r4) + 8);
                if (!(sub_main_0056D38C(val, temp_sl_c) == 0)) {
                    var_r0 = sub_main_002B768C((s32 *)((u8 *)(var_r4) + 0x10), temp_sl_c);
                    if (var_r0 == 0) {
                        goto block_6;
                    }
                    {
                        u8 * c115_0 = M2C_FIELD(var_r4, u8 **, 8);
                        s32 c115_1 = M2C_FIELD(c115_0, s32 *, 0x14);
                        M2C_FIELD((c115_1 + temp_r0_2), s8 *, 0) = 1;
                    }
                    s32 * var_r4_in = var_r4;
                    s32 *var_r4_in_in1 = var_r4_in;
                    if (M2C_FIELD(var_r4_in, s32 **, 0x14) != ((s32 *)((u8 *)(var_r4_in_in1) + 0x10))) {
                        goto block_26;
                    }
                    temp_r5_2 = M2C_FIELD(var_r4, s32 **, 4);
                    {
                        s32 * c130_0 = M2C_FIELD(var_r4, s32 **, 0);
                        M2C_FIELD(c130_0, s32 **, 4) = temp_r5_2;
                    }
                    *M2C_FIELD(var_r4, s32 **, 4) = (s32) (M2C_FIELD(var_r4, s32 **, 0));
                    _ZN12Unk_RingBodyD1Ev((s32 *)((u8 *)(var_r4) + 8));
                    sub_main_002B8268(M2C_FIELD(temp_r7, s32 *, 8), var_r4, 2U);
                    var_r4 = temp_r5_2;
                    goto block_27;
                }
            }
block_26:
            var_r4 = M2C_FIELD(var_r4, s32 **, 4);
block_27:
            if (nw::ut::LinkIter<u8>((u8 *)var_r4) != nw::ut::LinkIter<u8>(temp_r7)) {
                goto loop_16;
            }
        }
        sub_main_002B67D0(arg0_c, temp_r0_2);
        u8 * arg3_1 = arg0_c;
        sub_main_002B66DC(&sp4, arg3_1, temp_r0_2);
        var_r0 = sp4;
        if (var_r0 == 0) {
            return var_r0;
        }
        u32 arg2_2 = sp0;
        sub_main_002B8268(M2C_FIELD(arg0_c, s32 *, 0), temp_r0_2, arg2_2);
        temp_r0_6 = *arg1;
        u8 *temp_r0_6_8 = temp_r0_6 + 0x8;
        temp_r0_7 = sub_main_002B829C(M2C_FIELD(temp_r0_6_8, s32 *, 0x8), 2U);
        temp_r0_7_c = temp_r0_7;
        if (!(temp_r0_7_c == 0)) {
            temp_r0_8 = (s32 *)((u8 *)(temp_r0_7_c) + 8);
            if (!(temp_r0_8 == 0)) {
                sub_main_0053FCF4(temp_r0_8);
            }
            M2C_FIELD(temp_r0_7_c, s32 **, 0) = M2C_FIELD(temp_r0_6_8, s32 **, 0x0);
            M2C_FIELD(temp_r0_7_c, u8 **, 4) = (u8 *) (temp_r0_6_8);
            M2C_FIELD(temp_r0_6_8, s32 **, 0x0) = temp_r0_7_c;
            M2C_FIELD(M2C_FIELD(temp_r0_7_c, s32 **, 0), s32 **, 4) = temp_r0_7_c;
            sp8 = sp4;
            s32 * val_2 = (s32 *)((u8 *)(temp_r0_7_c) + 8);
            sub_main_0053FCDC(val_2, &sp8, temp_sl_c);
            temp_r1_2 = var_r6;
            temp_r4 = var_r6;
            temp_r0_9 = M2C_FIELD(var_r6, s32 **, 0);
            var_r6 = M2C_FIELD(var_r6, s32 **, 4);
            M2C_FIELD(temp_r0_9, s32 **, 4) = var_r6;
            *M2C_FIELD(temp_r4, s32 **, 4) = (s32) (M2C_FIELD(temp_r1_2, s32 **, 0));
            _ZN12Unk_RingBodyD1Ev((s32 *)((u8 *)(temp_r4) + 8));
            s32 * temp_r4_in = temp_r4;
            sub_main_002B8268(M2C_FIELD(temp_r7, s32 *, 8), temp_r4_in, 2U);
            goto block_4;
        }
    }
    return 0;
}
