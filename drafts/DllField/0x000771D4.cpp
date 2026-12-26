//! DllField:0x000771D4 sub_DllField_000771D4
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


extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C60(s32);
extern "C" s32 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_000773B8(...);




extern "C" s32 sub_DllField_000771D4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    u8 *arg1_s = arg1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_z;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x14);
    var_r0 = 0;
    if (temp_r1 != 0) {
        if (temp_r1 == 1) {
            goto block_34;
        }
        if (temp_r1 == 2) {
            goto block_40;
        }
        if (temp_r1 != 3) {
            return 0;
        }
        if (M2C_FIELD(arg1, u8 *, 0) != 9) {
            temp_r0 = M2C_FIELD(arg1, u8 *, 1);
            if (!(temp_r0 == 2)) {
                if (temp_r0 == 3) {
                    goto block_8;
                }
            } else {
block_8:
                goto block_51;
            }
            if (!(M2C_FIELD(arg1, u8 *, 0x19) != 0)) {
                if (temp_r0 != 1) {
                    goto block_12;
                }
                goto block_51;
            }
        }
block_12:
        u8 * arg1_in = arg1;
        temp_r0_2 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r1_2 = M2C_FIELD(arg1_in, u8 *, 0);
        var_z = temp_r1_2 == 9;
        if (!(temp_r1_2 == 9)) {
            var_z = temp_r1_2 == temp_r0_2;
        }
        if (var_z) {
            goto block_53;
        }
        sub_DllField_00000C60((M2C_FIELD(arg0, s32 *, 0xC)));
    } else {
        s32 temp_r0_5;
        if (M2C_FIELD(arg1, u8 *, 0) == 9) {
            goto block_24;
        }
        temp_r0_4 = M2C_FIELD(arg1, u8 *, 1);
        if (!(temp_r0_4 == 2)) {
            if (temp_r0_4 == 3) {
                goto block_20;
            }
        } else {
block_20:
            goto block_28;
        }
        if (!(M2C_FIELD(arg1, u8 *, 0x19) != 0)) {
            if (temp_r0_4 != 1) {
                goto block_24;
            }
            goto block_28;
        }
block_24:
        temp_r0_5 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r1_3 = M2C_FIELD(arg1, u8 *, 0);
        if (temp_r1_3 == 9) {
            goto block_31;
        }
        if (temp_r1_3 == temp_r0_5) {
            goto block_54;
        }
        if (M2C_FIELD(arg1_s, u8 *, 0x19) != 0) {
            goto block_54;
block_28:
            if (sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)) != M2C_FIELD(arg1_s, u8 *, 0)) {
                return 3;
            }
block_29:
            var_r0 = 0;
block_30:
            return var_r0;
block_31:
            if (!(M2C_FIELD(arg0, u8 *, 0x14) == 0)) {
                var_r0 = 1;
                goto block_30;
            }
block_33:
            return 0;
block_34:
            if (!(M2C_FIELD(arg1_s, u8 *, 0x19) != 0)) {
                if (M2C_FIELD(arg1_s, u8 *, 1) != 1) {
                    goto block_37;
                }
                goto block_38;
            }
block_37:
            goto block_54;
block_38:
            if (sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)) != M2C_FIELD(arg1_s, u8 *, 0)) {
                return 3;
            }
            goto block_54;
block_40:
            if (M2C_FIELD(arg1_s, u8 *, 0) != 9) {
                temp_r0_6 = M2C_FIELD(arg1_s, u8 *, 1);
                if (!(temp_r0_6 == 2)) {
                    if (temp_r0_6 == 3) {
                        goto block_44;
                    }
                } else {
block_44:
                    goto block_49;
                }
                if (!(M2C_FIELD(arg1_s, u8 *, 0x19) != 0)) {
                    if (temp_r0_6 != 1) {
                        goto block_48;
                    }
                    goto block_49;
                }
            }
block_48:
            return sub_DllField_000773B8(arg0, arg1_s);
block_49:
            if (sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)) == M2C_FIELD(arg1_s, u8 *, 0)) {
                var_r0 = 0;
                return var_r0;
            }
            return 3;
block_51:
            if (sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)) == M2C_FIELD(arg1_s, u8 *, 0)) {
                goto block_29;
            }
        }
block_52:
        return 3;
block_53:
        if (sub_DllField_00000DF0((M2C_FIELD(arg0, s32 *, 0xC))) == 0) {
            return 0;
        }
    }
block_54:
    u8 * arg3_1 = arg1_s;
    return sub_DllField_000773B8(arg0_s, arg3_1, arg2);
}
