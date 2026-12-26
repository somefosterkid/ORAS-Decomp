//! DllField:0x000A6430 sub_DllField_000A6430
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, Vec3 *);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_000750D4(u8 *, u8 *);
extern "C" s32 sub_DllField_00075C1C(u8 *, s32);
extern "C" s32 sub_DllField_000776F4(...);
extern "C" s32 sub_DllField_0008DBE4(u8 *);









extern "C" void sub_DllField_000A6430(u8 *arg0, s32 arg1, u8 *arg2) {
    s8 var_r0;
    if (arg1 != 1 && arg1 != 0) {
        sub_DllField_0008DBE4(arg0);
        if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
            if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
                sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
            }
            M2C_FIELD(arg0, u8 *, 0x96) = 9U;
            M2C_FIELD(arg0, s8 *, 0x97) = 9;
        }
    }
    switch (arg1) {
    case 4:
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        {
            Vec3 v;
            v.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &v);
            sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &v);
        }
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_42;
        }
        sub_DllField_000776F4(arg0, 0x1C, M2C_FIELD(arg2, u8 *, 0));
        var_r0 = 3;
block_16:
        M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
        return;
    case 0x13:
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_30;
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), M2C_FIELD(arg2, f32 *, 0x14));
        if (M2C_FIELD(arg0, u8 *, 0x695) == 0) {
            goto block_31;
        }
        sub_DllField_000776F4(arg0, 0xAD, 9);
        goto block_32;
    case 1:
        s32 kept = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = kept;
        M2C_FIELD(arg0, s32 *, 0x3C) = kept;
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_28;
        }
        sub_DllField_00075C1C(arg2, M2C_FIELD(arg0, s32 *, 0xC));
block_27:
        sub_DllField_000776F4(arg0, 0x45, 9);
        M2C_FIELD(arg0, s8 *, 0x14) = kept;
        return;
block_28:
        sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        goto block_27;
    case 2:
        sub_DllField_000750D4(arg0, arg2);
        return;
block_30:
        {
            Vec3 v;
            { float k0 = 0.0f; v.Set(0.0f, k0, 0.0f);
             }sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &v);
            sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &v);
        }
        goto block_42;
block_31:
        sub_DllField_000776F4(arg0, 0xFF, 9);
block_32:
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x20);
        goto block_36;
    case 0x12:
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        if (!(M2C_FIELD(arg2, u8 *, 0) != 9)) {
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            goto block_30;
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), M2C_FIELD(arg2, f32 *, 0x14));
        sub_DllField_000776F4(arg0, 0x50, 9);
block_36:
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        return;
    case 0x11:
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_40;
        }
        sub_DllField_00075C1C(arg2, M2C_FIELD(arg0, s32 *, 0xC));
block_39:
        sub_DllField_000776F4(arg0, 0x100, 9);
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        return;
block_40:
        sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        goto block_39;
    case 3:
        sub_DllField_000750D4(arg0, arg2);
block_42:
        sub_DllField_000776F4(arg0, 0x45, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        return;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        {
            Vec3 v;
            { float k1 = 0.0f; v.Set(0.0f, k1, 0.0f);
             }sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &v);
            sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &v);
        }
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_42;
        }
        sub_DllField_000776F4(arg0, 0x25);
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        return;
    case 0xE:
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        {
            Vec3 v;
            v.Set(0.0f, 0.0f, 0.0f);
            sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &v);
            sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &v);
        }
        sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
        sub_DllField_000776F4(arg0, 0x64, 9);
        var_r0 = 2;
        goto block_16;
    default:
        break;
    }
}
