//@flags: fpreg
//! DllBattle:0x000D19E0 sub_DllBattle_000D19E0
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllBattle_00073F0C(int, u8, int);


static __forceinline void Step1(u8 arg2, u8 *arg3, u32 temp_r7) {
    u32 var_r2;
    var_r2 = temp_r7;
    if (!(var_r2 != 0)) {
        var_r2 = 2;
    } else {
        if (!(var_r2 != 2)) {
            var_r2 = 0;
        }
    }
    M2C_FIELD(arg3, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, var_r2);
}
static __forceinline void Step2(u8 *arg3_self, u8 var_r0) {
    if (!(var_r0 == 0)) {
        var_r0 = 1;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = var_r0;
}
static __forceinline void Step3(u8 *arg3_self, s8 var_r0_8, u8 var_r0_7) {
    if (!(var_r0_7 == 0)) {
            var_r0_7 = 1;
        }
        M2C_FIELD(arg3_self, u8 *, 3) = var_r0_7;
        M2C_FIELD(arg3_self, s8 *, 4) = var_r0_8;
}
static __forceinline void Step4(u8 arg2, u8 *arg3_self, s8 var_r0_8) {
    s32 temp_z_3;
    u8 var_r0_7;
    var_r0_7 = arg2 & 1;
        temp_z_3 = var_r0_7 == 0;
        if (!(!temp_z_3)) {
            var_r0_8 = 4;
        } else {
            var_r0_8 = 5;
        }
        Step3(arg3_self, var_r0_8, var_r0_7);
}
static __forceinline void Step2(u8 *arg3_self, s8 var_r0_8, u8 var_r0_7) {
    if (!(var_r0_7 == 0)) {
        var_r0_7 = 1;
    }
    M2C_FIELD(arg3_self, u8 *, 3) = var_r0_7;
    M2C_FIELD(arg3_self, s8 *, 4) = var_r0_8;
}
static __forceinline void Step5(u8 *arg3_self, u8 var_r0) {
    if (!(var_r0 == 0)) {
        var_r0 = 1;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = var_r0;
}
static __forceinline void Step6(u8 arg2, u8 *arg3_self, s8 var_r0_8) {
    s32 temp_z_3;
    u8 var_r0_7;
    var_r0_7 = arg2 & 1;
        temp_z_3 = var_r0_7 == 0;
        if (!(!temp_z_3)) {
            var_r0_8 = 4;
        } else {
            var_r0_8 = 5;
        }
        Step2(arg3_self, var_r0_8, var_r0_7);
}
static __forceinline void Step7(u8 *arg3_self, s8 var_r0_16, u8 var_r0_15) {
    if (!(var_r0_15 == 0)) {
            var_r0_15 = 1;
        }
        M2C_FIELD(arg3_self, u8 *, 3) = var_r0_15;
        M2C_FIELD(arg3_self, s8 *, 4) = var_r0_16;
}
static __forceinline void Step5(u8 arg2, u8 *arg3_self, s8 var_r0_16, u8 var_r0_15) {
    if (!(var_r0_15 == 0)) {
        var_r0_15 = 1;
    }
    M2C_FIELD(arg3_self, u8 *, 3) = var_r0_15;
    M2C_FIELD(arg3_self, s8 *, 4) = var_r0_16;
    M2C_FIELD(arg3_self, u8 *, 5) = arg2;
}
static __forceinline s32 Step8(u8 &var_r0) {
    s32 temp_z;
    temp_z = var_r0 == 0;
    if (!(var_r0 == 0)) {
        var_r0 = 1;
    }
    return temp_z;
}
static __forceinline void Step9(u8 arg2, u8 *arg3_self, s8 var_r0_16) {
    s32 temp_z_7;
    u8 var_r0_15;
    var_r0_15 = arg2 & 1;
    temp_z_7 = var_r0_15 == 0;
    if (!(!temp_z_7)) {
        var_r0_16 = 4;
    } else {
        var_r0_16 = 5;
    }
    Step5(arg2, arg3_self, var_r0_16, var_r0_15);
}
static __forceinline void Step10(u8 arg2, u8 *arg3_self, s8 var_r0_8) {
    s32 temp_z_3;
    u8 var_r0_7;
    var_r0_7 = arg2 & 1;
        temp_z_3 = var_r0_7 == 0;
        if (!(!temp_z_3)) {
            var_r0_8 = 4;
        } else {
            var_r0_8 = 5;
        }
        Step2(arg3_self, var_r0_8, var_r0_7);
}
static __forceinline s32 Step11(u8 arg2, u8 &var_r0_4, u8 &var_r0_6) {
    s32 temp_z_2;
    var_r0_4 = arg2 & 1;
    temp_z_2 = var_r0_4 == 0;
    if (!(!temp_z_2)) {
        var_r0_6 = 4;
    } else {
        var_r0_6 = 5;
    }
    return temp_z_2;
}
extern "C" s32 sub_DllBattle_000D19E0(s32 rc_q0, u32 arg1, u8 arg2, u8 *arg3) {
    u8 *arg3_self;
    s32 temp_z;
    s32 temp_z_2;
    s32 temp_z_4;
    s32 temp_z_5;
    s32 temp_z_6;
    s32 var_r6;
    s8 var_r0_16;
    s8 var_r0_5;
    s8 var_r0_8;
    u32 temp_r7;
    u32 var_r2_2;
    u32 var_r2_3;
    u8 var_r0;
    u8 var_r0_10;
    u8 var_r0_11;
    u8 var_r0_12;
    u8 var_r0_13;
    u8 var_r0_14;
    u8 var_r0_17;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r0_6;
    u8 var_r0_9;
    u8 *part;
    u8 arg4_1;
    arg3_self = arg3;
    if (!(arg2 == 2)) {
        if (arg2 == 3) {
            goto block_3;
        }
        var_r6 = 0;
    } else {
block_3:
        var_r6 = 1;
    }
    temp_r7 = arg2 >> 1;
    switch (arg1) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 9:
        goto sw0_9;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    default:
        goto block_6;
    }
block_6:
sw0_0:
    sub_DllBattle_000003A8(0, 0, 0);
sw0_1:
    if (!(var_r6 == 0)) {
        M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 0U);
        M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, 1U);
        M2C_FIELD(arg3_self, u8 *, 2) = sub_DllBattle_00073F0C(2, arg2, 2U);
        return 3;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 1U);
    Step1(arg2, arg3, temp_r7);
    return 2;
sw0_6:
    M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 0U);
    M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, 1U);
    M2C_FIELD(arg3_self, u8 *, 2) = sub_DllBattle_00073F0C(2, arg2, 2U);
    goto block_35;
sw0_7:
    var_r0 = arg2 & 1;
    temp_z = Step8(var_r0);
    M2C_FIELD(arg3_self, u8 *, 0) = var_r0;
    if (!temp_z) {
        var_r0_2 = 2;
    } else {
        var_r0_2 = 3;
    }
    M2C_FIELD(arg3_self, u8 *, 1) = var_r0_2;
    if (temp_z) {
block_32:
        var_r0_3 = 4;
    } else {
block_33:
        var_r0_3 = 5;
    }
    M2C_FIELD(arg3_self, u8 *, 2) = var_r0_3;
block_35:
    return 3;
sw0_8:
    M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 0U);
    M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, 1U);
    M2C_FIELD(arg3_self, u8 *, 2) = sub_DllBattle_00073F0C(2, arg2, 2U);
    temp_z_2 = Step11(arg2, var_r0_4, var_r0_6);
    var_r0_5 = (!temp_z_2) ? 3 : 2;
    if (!(var_r0_4 == 0)) {
        var_r0_4 = 1;
    }
    M2C_FIELD(arg3_self, u8 *, 3) = var_r0_4;
    part = arg3_self + 0x4;
    M2C_FIELD(part, s8 *, 0x0) = var_r0_5;
    M2C_FIELD(part, u8 *, 0x1) = var_r0_6;
    return 6;
sw0_2:
    if (var_r6 != 0) {
        M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 0U);
        M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, 1U);
        M2C_FIELD(arg3_self, u8 *, 2) = sub_DllBattle_00073F0C(2, arg2, 2U);
        Step10(arg2, arg3_self, var_r0_8);
        return 5;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 1U);
    arg4_1 = arg2;
    var_r2_2 = temp_r7;
    if (!(var_r2_2 != 0)) {
        var_r2_2 = 2;
    } else {
        if (!(var_r2_2 != 2)) {
            var_r2_2 = 0;
        }
    }
    M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg4_1, var_r2_2);
    if (!(arg2 & 1)) {
        var_r0_9 = 2;
    } else {
        var_r0_9 = 3;
    }
    M2C_FIELD(arg3_self, u8 *, 2) = var_r0_9;
    goto block_35;
sw0_3:
    var_r0_10 = arg2 & 1;
    M2C_FIELD(arg3_self, u8 *, 0) = arg2;
    if (!(var_r6 == 0)) {
        temp_z_4 = var_r0_10 == 0;
        if (!(var_r0_10 == 0)) {
            var_r0_10 = 1;
        }
        M2C_FIELD(arg3_self, u8 *, 1) = var_r0_10;
        if (!temp_z_4) {
            goto block_33;
        }
        goto block_32;
    }
    if (!(var_r0_10 == 0)) {
        var_r0_11 = 3;
    } else {
        var_r0_11 = 2;
    }
    goto block_75;
sw0_9:
    var_r0_12 = arg2 & 1;
    if (var_r6 != 0) {
        temp_z_5 = var_r0_12 == 0;
        if (!(var_r0_12 == 0)) {
            var_r0_12 = 1;
        }
        M2C_FIELD(arg3_self, u8 *, 0) = var_r0_12;
        if (temp_z_5) {
block_73:
            var_r0_11 = 4;
        } else {
block_74:
            var_r0_11 = 5;
        }
block_75:
        M2C_FIELD(arg3_self, u8 *, 1) = var_r0_11;
block_76:
        return 2;
    }
    if (var_r0_12 == 0) {
block_78:
        var_r0_13 = 2;
    } else {
block_79:
        var_r0_13 = 3;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = var_r0_13;
    return 1;
sw0_4:
    var_r0_14 = arg2 & 1;
    if (!(var_r6 == 0)) {
        temp_z_6 = var_r0_14 == 0;
        if (!(var_r0_14 == 0)) {
            var_r0_14 = 1;
        }
        var_r0_13 = 3;
        M2C_FIELD(arg3_self, u8 *, 0) = var_r0_13;
        if (!temp_z_6) {
            goto block_74;
        }
        goto block_73;
    }
    if (var_r0_14 != 0) {
        goto block_79;
    }
    goto block_78;
sw0_5:
    if (var_r6 != 0) {
        M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 0U);
        M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, 1U);
        M2C_FIELD(arg3_self, u8 *, 2) = sub_DllBattle_00073F0C(2, arg2, 2U);
        Step9(arg2, arg3_self, var_r0_16);
block_95:
        return 6;
    }
    M2C_FIELD(arg3_self, u8 *, 0) = sub_DllBattle_00073F0C(2, arg2, 1U);
    var_r2_3 = temp_r7;
    if (!(var_r2_3 != 0)) {
        var_r2_3 = 2;
    } else {
        if (!(var_r2_3 != 2)) {
            var_r2_3 = 0;
        }
    }
    M2C_FIELD(arg3_self, u8 *, 1) = sub_DllBattle_00073F0C(2, arg2, var_r2_3);
    if (!(arg2 & 1)) {
        var_r0_17 = 2;
    } else {
        var_r0_17 = 3;
    }
    M2C_FIELD(arg3_self, u8 *, 2) = var_r0_17;
    M2C_FIELD(arg3_self, u8 *, 3) = arg2;
    return 4;
}
