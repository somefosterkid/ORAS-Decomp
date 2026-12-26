//@flags: fpreg
//! DllBattle:0x00076970 sub_DllBattle_00076970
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


extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 sub_DllBattle_0007A934(s32 *, int);


//! DllBattle:0x00076970 sub_DllBattle_00076970
static __forceinline s32 Step1(s32 arg2, s32 var_r2, u8 *var_r0) {
    if (*var_r0 == arg2) {
        var_r2 += 1;
    }
    var_r0 += 2;
    return var_r2;
}
extern "C" void sub_DllBattle_00076970(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 *var_r0_2;
    s32 *var_r4;
    s32 *var_r7;
    s32 temp_z;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r2;
    s32 var_r3;
    s32 var_r1;
    s32 var_r4_2;
    s32 var_r5;
    u8 *var_r0;
    u8 var_r0_3;
    var_r5 = M2C_FIELD(arg1, u8 *, 0x18) - 1;
    if (!(var_r5 <= 0)) {
loop_1:
        if (!((u32) M2C_FIELD(arg0, u8 *, 0x18) <= (u32) (u8) var_r5)) {
            var_r4 = M2C_FIELD((arg1 + ((u8) var_r5 * 4)), s32 **, 0);
        } else {
            var_r4 = 0;
        }
        if (sub_DllBattle_00000828(*var_r4, 2) == 0) {
            s32 * var_r4_in = var_r4;
            if (sub_DllBattle_0007A934(var_r4_in, 0xD) != 0) {
                goto block_7;
            }
        }
        var_r5 -= 1;
        if (var_r5 > 0) {
            goto loop_1;
        }
    }
block_7:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 1) == 3) {
        var_r4_2 = 3;
        goto block_16;
    }
    var_r3 = 0;
    var_r2 = 0;
    var_r1 = 5;
    var_r0 = arg0 + 0x700 + 0xEB;
loop_10:
    temp_z = M2C_FIELD(var_r0, u8 *, 1) == arg2;
    if (temp_z) {
        var_r3 += 1;
    }
    var_r0 += 2;
    if (M2C_FIELD(var_r0, u8 *, 0) == arg2) { var_r2 += 1; }
    var_r1 -= 1;
    if (var_r1 != 0) {
        goto loop_10;
    }
    var_r4_2 = var_r3 + var_r2;
block_16:
    if ((s32) M2C_FIELD(arg1, u8 *, 0x18) <= var_r4_2) {
        goto block_35;
    }
loop_19:
    if (!((u32) M2C_FIELD(arg1, u8 *, 0x18) <= (u32) (u8) var_r4_2)) {
        var_r7 = M2C_FIELD((arg1 + ((u8) var_r4_2 * 4)), s32 **, 0);
    } else {
        var_r7 = 0;
    }
    if (sub_DllBattle_0007A934(var_r7, 0x11) != 0x95) {
        goto block_34;
    }
    if (!(var_r5 <= var_r4_2)) {
        u32 rhs = (u32) (u8) var_r5;
        if (!((u32) M2C_FIELD(arg1, u8 *, 0x18) <= rhs)) {
            var_r0_2 = M2C_FIELD((arg1 + (rhs * 4)), s32 **, 0);
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(var_r7, s32 *, 4) = (s32) *var_r0_2;
        var_r0_3 = M2C_FIELD(var_r7, u8 *, 0x1B) | 0x40;
    } else {
        var_r0_4 = M2C_FIELD(var_r7, s32 *, 4);
        if (var_r0_4 != 0) {
            if (M2C_FIELD(var_r7, u8 *, 0x1B) & 0x40) {
                goto block_31;
            }
        }
        var_r0_4 = M2C_FIELD(var_r7, s32 *, 0);
block_31:
        s32 c7c8 = M2C_FIELD(arg0, s32 *, 0x7C8);
        if (var_r0_4 == c7c8) {
            goto block_34;
        }
        s32 const &c0 = 0;
        M2C_FIELD(var_r7, s32 *, 4) = c0;
        var_r0_3 = M2C_FIELD(var_r7, u8 *, 0x1B) & ~0x40;
    }
    M2C_FIELD(var_r7, u8 *, 0x1B) = var_r0_3;
block_34:
    var_r4_2 += 1;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x18) > var_r4_2) {
        goto loop_19;
    }
block_35:
    var_r0_5 = 0;
    s32 held1 = M2C_FIELD(arg1, u8 *, 0x18);
    if (!((s32) held1 <= 0)) {
loop_36:
        var_r0_5 += 1;
        if ((s32) M2C_FIELD(arg1, u8 *, 0x18) > var_r0_5) {
            goto loop_36;
        }
    }
    return;
}
