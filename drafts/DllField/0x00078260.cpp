//! DllField:0x00078260 sub_DllField_00078260
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_000010E8(...);
extern "C" s32 sub_DllField_00001120(...);
extern "C" s32 sub_DllField_00001DE0(...);
extern "C" s32 sub_DllField_0008B6DC(s32);
extern "C" s32 sub_DllField_0008F0B4(s32, f32 *);






extern "C" s32 sub_DllField_00078260(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    f32 spC;
    s32 sp14;
    f32 temp_s16;
    f32 temp_s1;
    s32 (***temp_r0)(void *, s32, u8 *);
    s32 (***temp_r0_3)(s32, s32, u8 *);
    s32 var_r0;
    s32 var_r4;
    f32 h0 = -1.0f;
    u8 **temp_sb_2;
    u8 *temp_sb;
    M2C_FIELD(&sp14, Vec3 *, 0).Set(0.0f, h0, 0.0f);
    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 (****)(void *, s32, u8 *), 0xC8);
        if (temp_r0 == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_8;
    }
    var_r0 = (**temp_r0)(temp_r0, arg1, arg2);
    if (var_r0 != 0) {
        if (var_r0 == 1) {
            {
                return var_r0;
            }
        }
        if (var_r0 == 2) {
            {
                return 0;
            }
        }
        sub_DllField_00000330(0, 0, 0);
    }
block_8:
    {
        s32 *at_0 = &M2C_FIELD(arg2, s32 *, 0x180);
        *at_0 = 0;
    }
    for (var_r4 = 0; var_r4 < (s32) M2C_FIELD(arg0, u16 *, 0x30); var_r4++) {
        u8 * h1 = arg0;
        u8 * h4 = arg0;
        if (sub_DllField_00001120(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x44) + (var_r4 * 4)), s32 *, 0)) != 0) {
            s32 temp_r0_2;
            f32 sp4;
            if (sub_DllField_00001DE0(M2C_FIELD((M2C_FIELD(h4, s32 *, 0x44) + (var_r4 * 4)), s32 *, 0)) != 4) {
                goto block_31;
            }
            temp_s16 = M2C_FIELD(arg0, f32 *, 0xC);
            s32 h3 = var_r4;
            s32 held1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x44) + (h3 * 4)), s32 *, 0);
            temp_sb = sub_DllField_000010E8(held1);
            if (sub_DllField_0008B6DC(arg1) != 1) {
                sub_DllField_0008F0B4(arg1, &sp4);
                if ((M2C_FIELD(temp_sb, f32 *, 0) - (temp_s16 * 0.5f)) > sp4) {
                    goto block_31;
                }
                if (!((M2C_FIELD(temp_sb, f32 *, 0) + (temp_s16 * 0.5f)) > sp4)) {
                    goto block_31;
                }
                temp_s1 = M2C_FIELD(temp_sb, f32 *, 8);
                if ((temp_s1 - (temp_s16 * 0.5f)) > spC) {
                    goto block_31;
                }
                if (!((temp_s1 + (temp_s16 * 0.5f)) > spC)) {
                    goto block_31;
                }
            }
            s32 h2 = M2C_FIELD(arg0, s32 *, 0x44) + (h3 * 4);
            temp_sb_2 = M2C_FIELD((h2), u8 ***, 0);
            u8 * h6 = arg2;
            M2C_FIELD(*temp_sb_2, s32 (**)(u8 **, u8 *, s32, s32 *, f32), 0x24)(temp_sb_2, h6, arg1, &sp14, M2C_FIELD(h1, f32 *, 0xC));
            temp_r0_2 = M2C_FIELD(arg2, s32 *, 0x180);
            if (!(0x10001 & ~temp_r0_2)) {
                goto block_21;
            }
            if (!(temp_r0_2 & 1)) {
                goto block_31;
            }
            {
                return 0;
            }
block_21:
            if (arg3 != 0) {
                temp_r0_3 = M2C_FIELD(arg0, s32 (****)(s32, s32, u8 *), 0xC8);
                s32 h5 = 1;
                if (temp_r0_3 == 0) {
                    var_r0 = h5;
                    return (u8)var_r0;
                }
            } else {
block_24:
                var_r0 = 1;
                return var_r0;
            }
            var_r0 = M2C_FIELD(*temp_r0_3, s32 (**)(s32 (***)(s32, s32, u8 *), s32, u8 *), 4)(temp_r0_3, arg1, arg2);
            if (var_r0 != 0) {
                if (var_r0 == 1) {
                    {
                        return var_r0;
                    }
                }
                if (var_r0 == 2) {
                    {
                        return 0;
                    }
                }
                sub_DllField_00000330(0, 0, 0);
            }
block_29:
            var_r0 = 1;
            return var_r0;
        }
block_31:
    }
    return 0;
}
