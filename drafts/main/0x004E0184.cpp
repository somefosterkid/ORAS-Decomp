//! 0x004E0184 sub_main_004E0184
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


extern "C" s32 sub_main_003F297C(s32);

extern "C" f32 sub_main_004E0184(u8 *arg0, s32 arg1, s32 arg2, f32 uninit_s18, f32 uninit_s19) {
    f32 temp_s16;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s0_4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    temp_s16 = uninit_s18 * 0.5f;
    f32 temp_s16_l = temp_s16;
    if (!((u32) (arg1 - 3) > 0x16U)) {
        temp_r7 = sub_main_003F297C(arg1);
        temp_r0 = sub_main_003F297C(arg2);
        switch (arg2) {
        default:
            if (temp_r7 == 1) {
                goto block_40;
            }
            if (temp_r7 == 2) {
                goto block_49;
            }
            break;
        case 0x9C:
        case 0x9B:
            if (temp_r7 == 1) {
                goto block_34;
            }
            if (temp_r7 == 2) {
                goto block_36;
            }
            break;
        }
    }
    if (!(arg1 == 0x9B)) {
        if (arg1 != 0x9C) {
            goto block_14;
        }
    }
    goto block_58;
block_14:
    if (arg1 == 0x29) {
        goto block_66;
    }
    if (arg1 == 0x2D) {
        goto block_70;
    }
    if (!(arg1 == 0x6A)) {
        switch (arg1) {
        case 105:
        case 109:
            goto block_20;
        }
    } else {
block_20:
        goto block_74;
    }
    if (!(arg1 == 0x6C)) {
        if (arg1 != 0x6B) {
            goto block_25;
        }
    }
    goto block_76;
block_25:
    if (!(arg1 == 0x6F)) {
        if (arg1 != 0x6E) {
            goto block_29;
        }
    }
    goto block_76;
block_29:
    if (arg1 == 0x4C) {
        goto block_78;
    }
    if (arg1 != 0x4D) {
        if (arg1 == 0x4E) {
            goto block_82;
        }
        if (arg1 == 0x4F) {
            goto block_84;
        }
        var_s0 = 0.0f;
        return var_s0;
block_34:
        var_s0 = M2C_FIELD(arg0, f32 *, 0x830);
        if ((var_s0 + uninit_s19) > uninit_s18) {
        } else {
            return var_s0;
        }
        var_s0 = 0.0f;
        return var_s0;
block_36:
        {
            f32 fma0 = M2C_FIELD(arg0, f32 *, 0x830) * 0.071428575f;
            var_s0_2 = (fma0) + 0.5f;
        }
        if (!(M2C_BITWISE(s32, var_s0_2) < 0x3F800000)) {
            var_s0_2 -= 1.0f;
        }
        var_s0 = var_s0_2 * 16.0f;
        if ((var_s0 + uninit_s19) > uninit_s18) {
        } else {
            return var_s0;
        }
        var_s0 = 0.0f;
        return var_s0;
block_40:
        if (!(temp_r0 != 1)) {
            var_s0 = M2C_FIELD(arg0, f32 *, 0x830);
            return var_s0;
        }
        if (!(temp_r0 == 2)) {
            if (!(temp_s16_l >= M2C_FIELD(arg0, f32 *, 0x830))) {
            } else {
                return temp_s16_l;
            }
        } else {
            {
                f32 fma1 = M2C_FIELD(arg0, f32 *, 0x834) * 0.0625f;
                var_s0_3 = (fma1) + 0.5f;
            }
            if (!(M2C_BITWISE(s32, var_s0_3) < 0x3F800000)) {
                var_s0_3 -= 1.0f;
            }
            var_s0 = var_s0_3 * 14.0f;
            if ((var_s0 + uninit_s19) > uninit_s18) {
            } else {
                return var_s0;
            }
            goto block_56;
block_49:
            if (!(temp_r0 == 1)) {
                var_s0 = M2C_FIELD(arg0, f32 *, 0x834);
                if (!(temp_r0 == 2)) {
                    if (temp_s16_l >= var_s0) {
                        return temp_s16_l;
                    }
                    goto block_56;
                } else {
                    return var_s0;
                }
            }
            {
                f32 fma2 = M2C_FIELD(arg0, f32 *, 0x830) * 0.071428575f;
                var_s0_4 = (fma2) + 0.5f;
            }
            if (!(M2C_BITWISE(s32, var_s0_4) < 0x3F800000)) {
                var_s0_4 -= 1.0f;
            }
            var_s0 = var_s0_4 * 16.0f;
            if ((var_s0 + uninit_s19) > uninit_s18) {
            } else {
                return var_s0;
            }
        }
block_56:
        var_s0 = 0.0f;
        return var_s0;
block_58:
        temp_r0_2 = sub_main_003F297C(arg2);
        if (!(temp_r0_2 == 1)) {
            if (temp_r0_2 == 2) {
                goto block_64;
            }
            if (M2C_BITWISE(s32, (M2C_FIELD(arg0, f32 *, 0x830) * 0.071428575f)) >= 0x3F000000) {
                return temp_s16_l;
            }
            goto block_56;
        }
        if (M2C_BITWISE(s32, (M2C_FIELD(arg0, f32 *, 0x830) * 0.071428575f)) >= 0x3F000000) {
            return temp_s16_l;
        }
        goto block_56;
block_64:
        if (M2C_BITWISE(s32, (M2C_FIELD(arg0, f32 *, 0x834) * 0.0625f)) >= 0x3F000000) {
            goto block_56;
        }
        return temp_s16_l;
block_66:
        if (!(arg2 != 0x2D)) {
            var_s0 = M2C_FIELD(arg0, f32 *, 0x83C) * 0.5f;
            return var_s0;
        }
        if (!(temp_s16_l >= M2C_FIELD(arg0, f32 *, 0x838))) {
        } else {
            return temp_s16_l;
        }
        goto block_56;
block_70:
        if (!(arg2 == 0x29)) {
            f32 rhs = M2C_FIELD(arg0, f32 *, 0x83C);
            if (temp_s16_l >= rhs) {
                return temp_s16_l;
            }
            goto block_56;
        }
        return M2C_FIELD(arg0, f32 *, 0x838) * 2.0f;
block_74:
        f32 rhs = M2C_FIELD(arg0, f32 *, 0x840);
        if (temp_s16_l >= rhs) {
            return temp_s16_l;
        }
        goto block_56;
block_76:
        f32 rhs_2 = M2C_FIELD(arg0, f32 *, 0x844);
        if (temp_s16_l >= rhs_2) {
        } else {
            goto block_56;
        }
        return temp_s16_l;
block_78:
        if (arg2 == 0x4D) {
            return M2C_FIELD(arg0, f32 *, 0x848);
        }
        goto block_56;
    }
    if (arg2 == 0x4C) {
        return M2C_FIELD(arg0, f32 *, 0x848);
    }
    goto block_56;
block_82:
    if (arg2 == 0x4F) {
        return M2C_FIELD(arg0, f32 *, 0x848);
    }
    goto block_56;
block_84:
    if (arg2 != 0x4E) {
        goto block_56;
    }
block_85:
    return M2C_FIELD(arg0, f32 *, 0x848);
}
