//@flags: fpreg
//! 0x0040F91C sub_main_0040F91C
#include "types.h"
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


extern "C" s32 sub_main_0010046E(s32 *, s32 *);
extern "C" s32 sub_main_00410E9C(u8 *);
extern "C" s32 sub_main_00410EB8(u8 *, s32 *);
extern "C" s32 sub_main_00410FC4(u8 *);
extern "C" s32 sub_main_00411618(...);
extern "C" s32 sub_main_00413B80(s32 *, s32, int, s32 *);
extern "C" s32 sub_main_00413FD0(s32 *, int, s32 *, int);
extern "C" s32 sub_main_0041511C(s32 *, s32 *);
extern "C" s32 sub_main_004174E0(u8 *, s32 *);
extern "C" s32 sub_main_004177CC(u8 *, int);
extern "C" s32 sub_main_004177F4(u8 *, s32 *, int);
extern "C" s32 sub_main_00417904(u8 *, s32);
extern "C" s32 sub_main_004179E0(s32 *);
extern "C" u32 sub_main_004E6A90(u8 *);
extern "C" s32 sub_main_004E6AF0(...);
extern "C" s32 sub_main_004E6AFC(s32 *, int, u8 *);
extern "C" s32 sub_main_004E6D38(s32 *, s32 *);

















static __forceinline void Piece1(s32 *sp14, s32 *const &twinVec) { sub_main_00413FD0( sp14 , 9, &twinVec[2], 0); }
static __forceinline bool Same1(u16 val_2, u8 *temp_r6) { u32 lhs = val_2; u32 rhs = (sub_main_004E6A90(temp_r6) >> 0x10); return lhs != rhs; }
static __forceinline void Part1(const s32 &val_1, u8 *val_4, s32 *twinvec_1) { if ( ! ( val_1 == 0 ) ) { { u8 * c141_0 = val_4 ; M2C_FIELD ( c141_0 , s32 * , 0xC ) = twinvec_1 [ 0 ] ; } } }
extern "C" s32 sub_main_0040F91C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp14;
    s32 sp30;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r7;
    s32 var_sl;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u16 val;
    u16 val_2;
    u8 *ent;
    s32 twinVec[3];
    if (!(M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if ((var_r4 | var_r6) == 0) {
        return -1;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        return -1;
    }
    do {
        if (!(var_r4 == 0)) {
            if (sub_main_004E6AF0(M2C_FIELD(arg0, u8 **, 0x2C) + M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u16 *, 0x16) + (var_r7 * 0x98)) != 0) {
                goto block_12;
            }
        }
        if (var_r6 == 0) {
            goto block_14;
        }
        ent = M2C_FIELD(arg0, u8 **, 0x40);
        u16 val_3 = M2C_FIELD(ent, u16 *, 0x16);
        if (!(M2C_FIELD((ent + val_3 + var_r7 * 0x10), s32 *, 0xC) & 1)) {
            break;
        }
block_12:
        var_r7 += 1;
    } while ((s32) M2C_FIELD(arg0, s32 *, 8) > var_r7);
    return -1;
block_14:
    if (var_r7 < 0) {
        return -1;
    }
    var_sl = 1;
    twinVec[2] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x10);
loop_16:
    u8 * h1 = arg0;
    if (!(arg1 != 0)) {
        if (M2C_FIELD(h1, s32 *, 0x34) == 0) {
            goto block_19;
        }
        var_r0 = sub_main_0041511C(&twinVec[2], &twinVec[2]);
    } else {
block_19:
        u32 h3 = sub_main_00413B80(&twinVec[2], arg1, 0, &twinVec[2]);
        var_r0 = h3;
    }
    if (!(var_r0 == 0)) {
        if (!(var_sl == 0)) {
            var_sl = 0;
            twinVec[1] = twinVec[2];
            goto block_25;
        }
        if (sub_main_004E6D38(&twinVec[1], &twinVec[2]) == 0) {
            goto block_25;
        }
    }
block_24:
    return -1;
block_25:
    Piece1(&sp14, twinVec);
    var_r4_2 = 0;
    goto loop_31;
block_26:
    val = M2C_FIELD(temp_r0_3, u16 *, 0x16);
    temp_r6 = temp_r0_3 + val + (var_r4_2 * 0x98);
    if (!(sub_main_004E6AF0(temp_r6, val) == 0)) {
        sub_main_004E6AFC(&sp30, 9, temp_r6);
        if (sub_main_0010046E(&sp14, &sp30) != 0) {
            goto block_30;
        }
        val_2 = M2C_FIELD(&twinVec[2], u16 *, 2);
        if (Same1(val_2, temp_r6)) {
            goto block_30;
        }
        sub_main_004179E0(&twinVec[2]);
        goto loop_16;
    }
block_30:
    var_r4_2 += 1;
loop_31:
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x2C);
    if ((s32) M2C_FIELD(temp_r0_3, u16 *, 0xC) > var_r4_2) {
        goto block_26;
    }
    temp_r4 = M2C_FIELD(arg0, u8 * *, 0xC) + (var_r7 * 0xC);
    sub_main_00411618(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *), 0xC)(temp_r4));
    {
        s32 h2 = M2C_FIELD(temp_r4, s32 *, 8);
        u8 * h0 = M2C_FIELD(temp_r4, u8 **, 4);
        temp_r6_2 = M2C_FIELD((h0), u8 **, 0x2C) + M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x2C), u16 *, 0x16) + (h2 * 0x98);
    }
    sub_main_00410FC4(temp_r6_2);
    sub_main_004177CC(temp_r6_2, 1);
    sub_main_00417904(temp_r6_2, arg2);
    sub_main_004174E0(temp_r6_2, &twinVec[2]);
    sub_main_004177F4(temp_r6_2, &twinVec[2], 0);
    if (!(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x34) == 0)) {
        temp_r0_5 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x40);
        temp_r4_2 = temp_r0_5 + M2C_FIELD(temp_r0_5, u16 *, 0x16) + (M2C_FIELD(temp_r4, s32 *, 8) * 0x10);
        if (temp_r4_2 == 0) {
            goto block_35;
        }
        sub_main_00410E9C(temp_r4_2);
        M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xC) | 1);
        sub_main_00410EB8(temp_r4_2, &twinVec[2]);
    }
block_35:
    twinVec[0] = twinVec[2];
    sub_main_004179E0(&twinVec[0]);
    if (!(arg1 != 0)) {
        if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
            sub_main_0041511C(&twinVec[0], &twinVec[0]);
            goto block_39;
        }
        sub_main_00413B80(&twinVec[0], arg1, 0, &twinVec[0]);
    }
block_39:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x10) = twinVec[0];
    Part1(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 **, 0x4c), twinVec);
    return var_r7;
}
