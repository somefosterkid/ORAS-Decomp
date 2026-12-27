//@flags: fpreg
//! DllBattle:0x000732E0 sub_DllBattle_000732E0
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(s32 i, u32 n) {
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


extern "C" u8 *sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000238(...);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000408(u8 *, s32 *);
extern "C" u8 *sub_DllBattle_00000568(...);
extern "C" s32 sub_DllBattle_00000668(u8 *);
extern "C" s32 sub_DllBattle_00000670(s32, int);
extern "C" s32 sub_DllBattle_00000688(u8 *, s32);
extern "C" s32 sub_DllBattle_000754B8(s32, s32, int, s32);
extern "C" u8 *sub_DllBattle_000A9BFC(u8 *, u8 *, s32, s32, s32, s32 *, s32);










extern s32 data_DllBattle_000DB398;
extern s32 data_DllBattle_001092B0;
extern s32 data_DllBattle_00109300;
extern s32 sub_DllBattle_000102F4;

static __forceinline void Step1(u8 *temp_r4, u8 *var_r2) {
    u8 *temp_r1_2;
    temp_r1_2 = M2C_FIELD(temp_r4, u8 **, 0);
    if ((M2C_FIELD(temp_r1_2, u8 *, 0x815) & 1) == (M2C_FIELD(temp_r4, u8 *, 0x90) & 1)) {
        u8 *var_r0_4;
        if (!((u32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xB8), u8 *, 0x18) <= 0U)) {
            var_r0_4 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xB8), u8 **, 0);
        } else {
            var_r0_4 = 0;
        }
        u8 * v_10 = M2C_FIELD(temp_r1_2, u8 **, 0x10);
        if (!((u32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xB8), u8 *, 0x18) <= 1U)) {
            var_r2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xB8), u8 **, 4);
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(v_10, u16 *, 0x204) = (u16) M2C_FIELD(var_r0_4, u16 *, 0xC);
        if (!(var_r2 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x10), u16 *, 0x206) = (u16) M2C_FIELD(var_r2, u16 *, 0xC);
        }
    }
}
extern "C" u8 *sub_DllBattle_000732E0(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA, s32 argB) {
    s32 twinVec[2];
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r6;
    s16 temp_r5;
    u8 *temp_r0_5;
    u8 *temp_r0_8;
    u8 temp_r0_6;
    u8 temp_r0_7;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r4;
    s32 h4 = 0x04040404;
    u8 *temp_r5_2;
    u8 *var_r0_3;
    u8 *var_r2;
    temp_r5 = M2C_FIELD(&arg5, u32 *, 0);
    temp_sb = arg6;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = h4;
    temp_r0 = (u8 *) (sub_DllBattle_00000238(sub_DllBattle_00000238() + 0x10) - 0x68);
    M2C_FIELD(temp_r0, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE8) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xEA) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xEC) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xEE) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xF0) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1C0) = 0;
    u8 *base1 = temp_r0 + 0x180;
    M2C_FIELD(base1, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x184) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x188) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x190) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x194) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x198) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1A8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1AC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1B8) = 0;
    M2C_FIELD(base1, s32 *, 0x3C) = 0;
    temp_r0_2 = sub_DllBattle_00000568(temp_r0 + 0x2A8, &sub_DllBattle_000102F4, 0x98, 0x10);
    temp_r4 = temp_r0_2 - 0x2A8;
    temp_r0_3 = temp_r0_2 + 0x984;
    {
        s32 *at_4 = &M2C_FIELD(temp_r0_2, s32 *, 0x984);
        *at_4 = 0;
    }
    M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0xC) = 4;
    M2C_FIELD(temp_r0_3, s8 *, 0xE) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x10) = -1;
    if (arg4 == 0) {
block_3:
        var_r0 = 0;
    } else {
        if (arg7 != 0) {
            goto block_3;
        }
        var_r0 = 1;
    }
    twinVec[1] = var_r0;
    M2C_FIELD(temp_r4, u8 *, 0x90) = (u8) temp_r5;
    u32 h2 = temp_r5;
    if (!((u32) (u8) h2 >= 4U)) {
        M2C_FIELD((&data_DllBattle_00109300 + (u8) h2), s8 *, 0) = 0;
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    M2C_FIELD(temp_r4, s32 *, 4) = argB;
    M2C_FIELD(temp_r4, u8 *, 0x91) = (u8) arg7;
    M2C_FIELD(temp_r4, u8 **, 0) = arg1;
    M2C_FIELD(temp_r4, s32 *, 8) = arg3;
    M2C_FIELD(temp_r4, s8 *, 0xBC) = (s8) temp_sb;
    M2C_FIELD(temp_r4, s8 *, 0xBD) = 0;
    M2C_FIELD(temp_r4, u8 *, 0xC2) = (u8) temp_r5;
    M2C_FIELD(temp_r4, s8 *, 0xCC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD0) = arg2;
    M2C_FIELD(temp_r4, s16 *, 0x7A) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC1) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x54) = sub_DllBattle_000754B8(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 8), twinVec[1], (u8) temp_r5, argB);
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 8);
    if (!(temp_r5 < 4U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    M2C_FIELD(temp_r4, u8 **, 0xB8) = (u8 *) (temp_r6 + (temp_r5 * 0x1C) + 4);
    M2C_FIELD(temp_r4, s32 *, 0x11C) = sub_DllBattle_00000670(M2C_FIELD(temp_r4, s32 *, 4), 0x1778);
    s32 v_0 = M2C_FIELD(&data_DllBattle_000DB398, s32 *, 0);
    s32 ahead = M2C_FIELD(&data_DllBattle_000DB398, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) v_0;
    M2C_FIELD(temp_r4, s32 *, 0x34) = (s32) ahead;
    M2C_FIELD(temp_r4, s8 *, 0x92) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC4) = 0;
    u8 v_9F = M2C_FIELD(temp_r4, u8 *, 0x9F);
    M2C_FIELD(temp_r4, s8 *, 0x97) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x93) = 0;
    M2C_FIELD(temp_r4, s16 *, 0xB4) = 0;
    M2C_FIELD(temp_r4, s16 *, 0xB6) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x96) = 0;
    M2C_FIELD(temp_r4, u8 *, 0x9F) = (u8) (v_9F & ~8 & 0x4C);
    sub_DllBattle_00000668(temp_r4 + 0x58);
    sub_DllBattle_00000688(temp_r4 + 0x68, argA);
    u8 * first1 = M2C_FIELD(temp_r4, u8 **, 0);
    s32 first2 = (s32) (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 **, 0x10) + 4);
    M2C_FIELD(temp_r4, u8 **, 0xE4) = (u8 *) (temp_r4 + 0x58);
    M2C_FIELD(temp_r4, u8 **, 0xDC) = first1;
    M2C_FIELD(temp_r4, s32 *, 0xD8) = first2;
    {
        u8 * h0 = temp_r4;
        u8 *at = &M2C_FIELD(h0, u8 *, 0xE0);
        *at = (u8) *M2C_FIELD(M2C_FIELD(h0, u8 **, 0), u8 **, 0x10);
    }
    {
        s32 *at_3 = &M2C_FIELD(temp_r4, s32 *, 0x40);
        *at_3 = (s32) (arg3 + 0xE8);
    }
    M2C_FIELD(temp_r4, s8 *, 0x94) = (s8) arg8;
    M2C_FIELD(temp_r4, s8 *, 0x21) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x20) = 0;
    var_r0_2 = 0;
    M2C_FIELD(temp_r4, u8 *, 0x22) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x22) & ~0x3F);
    M2C_FIELD(temp_r4, s16 *, 0x26) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x2A) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x24) = 0;
    do {
        u16 var_r1;
        temp_r1 = M2C_FIELD(temp_r4, u8 **, 0) + (M2C_FIELD(temp_r4, u8 *, 0x90) * 0x38);
        if (!(IsIndexValid(0, M2C_FIELD(temp_r1, s32 *, 0x838)))) {
            u8 * h3 = temp_r1 + 0x838 + (var_r0_2 * 2);
            if ((u8) var_r0_2 >= 4U) {
                goto block_13;
            }
            var_r1 = M2C_FIELD((h3), u16 *, 0x20);
        } else {
block_13:
            var_r1 = 0;
        }
        temp_r2 = temp_r4 + (var_r0_2 * 2) + 0x100;
        var_r0_2 = var_r0_2 + 1;
        M2C_FIELD(temp_r2, u16 *, 0xCC) = var_r1;
    } while ((u32) var_r0_2 < 4U);
    if (!(M2C_FIELD(temp_r4, u8 *, 0x91) != 1)) {
        if (arg9 != 0) {
            goto block_19;
        }
        goto block_22;
    }
block_19:
    M2C_FIELD(temp_r4, u8 **, 0x1C8) = 0;
block_20:
    {
        s32 *at_2 = &M2C_FIELD(temp_r4, s32 *, 0x1DA);
        *at_2 = 0;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x91) == 0) {
        goto block_44;
block_22:
        sub_DllBattle_00000408(temp_r4 + 0x68, &twinVec[0]);
        temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r0_5 = M2C_FIELD(temp_r5_2, u8 **, 0x10);
        if (M2C_FIELD(temp_r0_5, u8 *, 0) != 0) {
            if (M2C_FIELD(temp_r0_5, u8 *, 0x4B) == 2) {
                goto block_35;
            }
            var_r6 = M2C_FIELD((temp_r5_2 + (M2C_FIELD(temp_r4, u8 *, 0x90) * 0x38)), s32 *, 0x854);
block_25:
            if (M2C_FIELD(temp_r5_2, u8 **, 0x820) != 0) {
                goto block_41;
            }
        } else {
            if (!(!(M2C_FIELD(temp_r0_5, s32 *, 0xA8) & 8))) {
                var_r6 = 0x800;
                goto block_25;
            }
            temp_r0_6 = M2C_FIELD(temp_r0_5, u8 *, 1);
            if (!(temp_r0_6 != 1)) {
                var_r6 = 0x80;
                goto block_25;
            }
            if (!(temp_r0_6 != 4)) {
                var_r6 = 0x4000;
            } else {
                s32 h1 = 0;
                var_r6 = h1;
            }
            goto block_25;
block_35:
            temp_r0_7 = M2C_FIELD(temp_r0_5, u8 *, 1);
            var_r6 = 7;
            if (!(temp_r0_7 == 1)) {
                if (temp_r0_7 == 2) {
                    goto block_38;
                }
            } else {
block_38:
                var_r6 = 0x87;
            }
            goto block_25;
        }
        sub_DllBattle_000003A8(0, 0, 0);
block_41:
        temp_r5_3 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x820), s32 *, 0x4C);
        var_r0_3 = sub_DllBattle_000001E8(0x290, M2C_FIELD(temp_r4, void **, 4));
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllBattle_000A9BFC(var_r0_3, M2C_FIELD(temp_r4, u8 **, 0), temp_r5_3, M2C_FIELD(temp_r4, s32 *, 8), var_r6, &twinVec[0], M2C_FIELD(temp_r4, s32 *, 4));
        }
        M2C_FIELD(temp_r4, u8 **, 0x1C8) = var_r0_3;
        goto block_20;
block_44:
        temp_r0_8 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 **, 0x10);
        if (!(M2C_FIELD(temp_r0_8, s32 *, 0x120) == 0)) {
            if (M2C_FIELD(temp_r0_8, u8 *, 0x4B) == 1) {
                goto block_49;
            }
            temp_r0_9 = sub_DllBattle_000001E8(0xC04, M2C_FIELD(temp_r4, void **, 4));
            if (!(temp_r0_9 == 0)) {
                M2C_FIELD(temp_r0_9, s16 *, 0) = 0;
                M2C_FIELD(temp_r0_9, s8 *, 2) = 0;
            }
            M2C_FIELD(temp_r4, u8 **, 0x18) = temp_r0_9;
            goto block_50;
        }
    }
block_49:
    M2C_FIELD(temp_r4, u8 **, 0x18) = 0;
block_50:
    Step1(temp_r4, var_r2);
    return temp_r4;
}
