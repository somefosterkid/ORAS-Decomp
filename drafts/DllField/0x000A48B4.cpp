//! DllField:0x000A48B4 sub_DllField_000A48B4
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, s32 *);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_00075C1C(u8 *, s32);
extern "C" s32 sub_DllField_000776F4(...);
extern "C" s32 sub_DllField_0008DBE4(u8 *);









extern "C" void sub_DllField_000A48B4(u8 *arg0, s32 arg3, s32 arg1, u8 *arg2) {
    s32 sp0[3];
    s32 var_r1;
    s32 temp_r0;
    s8 var_r0;
    u8 temp_r2;
    u8 temp_r2_2;
    if (!(arg3 == 1)) {
        if (arg1 == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_8;
    }
    sub_DllField_0008DBE4(arg0);
    if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
        if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
            sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
        }
        M2C_FIELD(arg0, u8 *, 0x96) = 9U;
        M2C_FIELD(arg0, s8 *, 0x97) = 9;
    }
block_8:
    if (arg1 == 4) {
        goto block_40;
    }
    if (!(arg1 >= 4)) {
        if (arg1 == 1) {
            goto block_20;
        }
        if (arg1 == 2) {
            goto block_36;
        }
        if (arg1 != 3) {
            return;
        }
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_39;
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        if (M2C_FIELD(arg0, u8 *, 0x695) == 0) {
            goto block_38;
        }
block_15:
        sub_DllField_000776F4(arg0, 0x55, 9U);
    } else {
        if (arg1 != 5) {
            if (arg1 == 0xA) {
                goto block_47;
            }
            if (arg1 == 0xE) {
                {
                    float k0 = 0.0f;
                    M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, k0, 0.0f);
                }
                sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
                sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
                sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
                sub_DllField_000776F4(arg0, 0x64, 9U);
                var_r0 = 2;
                M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
                return;
block_20:
                u8 * arg2_in = arg2;
                if (M2C_FIELD(arg2_in, u8 *, 0) == 9) {
                    sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
                } else {
                    sub_DllField_00075C1C(arg2_in, M2C_FIELD(arg0, s32 *, 0xC));
                }
                temp_r2 = M2C_FIELD(arg0, u8 *, 0x24);
                if (!(temp_r2 == 1)) {
                    if (temp_r2 == 2) {
                        goto block_32;
                    }
                } else {
                    if (!((s32) M2C_FIELD(arg0, s32 *, 0x488) < 8)) {
                        if (M2C_FIELD(arg0, u16 *, 0x486) != 0x52) {
                            goto block_29;
                        }
                        var_r1 = 0x53;
                        goto block_30;
                    }
                }
block_29:
                var_r1 = 0x51;
block_30:
                sub_DllField_000776F4(arg0, var_r1, 9U);
                M2C_FIELD(arg0, s8 *, 0x14) = 0;
            }
            return;
block_32:
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x488) < 8)) {
                if (M2C_FIELD(arg0, u16 *, 0x486) != 0x59) {
                    goto block_35;
                }
                var_r1 = 0x5A;
                goto block_30;
            }
block_35:
            var_r1 = 0x58;
            goto block_30;
block_36:
            if (M2C_FIELD(arg2, u8 *, 0) != 9) {
                sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
                if (M2C_FIELD(arg0, u8 *, 0x695) != 0) {
                    goto block_15;
                }
block_38:
                sub_DllField_000776F4(arg0, 0x52, 9U);
                goto block_50;
            }
block_39:
            sub_DllField_00000330(0, 0, 0);
            M2C_FIELD(arg0, s8 *, 0x14) = 0;
            return;
block_40:
            {
                float k1 = 0.0f;
                M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, k1, 0.0f);
            }
            sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
            sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
            if (M2C_FIELD(arg2, u8 *, 0) != 9) {
                sub_DllField_000776F4(arg0, 0x53, 9U);
                var_r0 = 3;
block_42:
                M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
                return;
            }
            sub_DllField_000776F4(arg0, 0x51, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
            M2C_FIELD(arg0, s8 *, 0x14) = 0;
            return;
        }
        {
            float k2 = 0.0f;
            M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, k2, 0.0f);
        }
        sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
        sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
        temp_r2_2 = M2C_FIELD(arg2, u8 *, 0);
        if (!(temp_r2_2 == 9)) {
            sub_DllField_000776F4(arg0, 0x57, temp_r2_2);
            M2C_FIELD(arg0, s8 *, 0x14) = 1;
            return;
        }
        sub_DllField_000776F4(arg0, 0x45, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        return;
block_47:
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        if (!(M2C_FIELD(arg0, u8 *, 0x695) == 0)) {
            sub_DllField_000776F4(arg0, 0x56, sub_DllField_00000C30((M2C_FIELD(arg0, s32 *, 0xC))));
        } else {
            sub_DllField_000776F4(arg0, 0x54, sub_DllField_00000C30((M2C_FIELD(arg0, s32 *, 0xC))));
        }
    }
block_50:
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    return;
}
