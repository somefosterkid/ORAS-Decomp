//! DllField:0x000A4C88 sub_DllField_000A4C88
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, s32 *);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_00075C1C(u8 *, s32, u8 *);
extern "C" s32 sub_DllField_000776F4(...);







extern "C" void sub_DllField_000A4C88(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 sp0[3];
    s32 var_r1;
    s8 var_r0;
    u8 temp_r2;
    if (arg1 == 4) {
        goto block_31;
    }
    if (arg1 >= 4) {
        goto block_8;
    }
    if (arg1 != 1) {
        if (arg1 == 2) {
            goto block_27;
        } else if (arg1 != 3) {
            return;
        } else if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_37;
        } else {
            sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
            if (M2C_FIELD(arg0, u8 *, 0x695) == 0) {
                goto block_29;
            } else {
block_7:
                ;
                sub_DllField_000776F4(arg0, 0x55, 9);
                goto block_30;
block_8:
                ;
                if (arg1 == 5) {
                    goto block_35;
                } else if (arg1 != 0xE) {
                } else {
                    M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
                    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
                    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
                    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
                    sub_DllField_000776F4(arg0, 0x64, 9);
                    var_r0 = 2;
                    goto block_33;
                }
            }
        }
    } else {
        if (M2C_FIELD(arg2, u8 *, 0) == 9) {
            goto block_16;
        }
        sub_DllField_00075C1C(arg2, M2C_FIELD(arg0, s32 *, 0xC), arg2);
        for (;;) {
            temp_r2 = M2C_FIELD(arg0, u8 *, 0x24);
            if (temp_r2 == 1) {
                goto block_17;
            }
            if (temp_r2 == 2) {
                goto block_23;
            }
            goto block_20;
block_16:
            ;
            sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        }
block_17:
        ;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x488) < 8)) {
            if (M2C_FIELD(arg0, u16 *, 0x486) != 0x52) {
                goto block_20;
            }
            var_r1 = 0x53;
            goto block_21;
        }
block_20:
        ;
        var_r1 = 0x51;
block_21:
        ;
        sub_DllField_000776F4(arg0, var_r1, 9);
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
    }
    return;
block_23:
    ;
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x488) < 8)) {
        if (M2C_FIELD(arg0, u16 *, 0x486) != 0x59) {
            goto block_26;
        }
        var_r1 = 0x5A;
        goto block_21;
    }
block_26:
    ;
    var_r1 = 0x58;
    goto block_21;
block_27:
    ;
    if (M2C_FIELD(arg2, u8 *, 0) == 9) {
        goto block_37;
    }
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    if (M2C_FIELD(arg0, u8 *, 0x695) != 0) {
        goto block_7;
    }
block_29:
    ;
    sub_DllField_000776F4(arg0, 0x52, 9);
block_30:
    ;
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    return;
block_31:
    ;
    {
        float k0 = 0.0f;
        M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, k0, 0.0f);
    }
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp0);
    if (M2C_FIELD(arg2, u8 *, 0) != 9) {
        sub_DllField_000776F4(arg0, 0x53, 9);
        var_r0 = 3;
block_33:
        ;
        M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
        return;
    }
    sub_DllField_000776F4(arg0, 0x51, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return;
block_35:
    ;
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
        sub_DllField_000776F4(arg0, 0x26, *(u8 *)((u8 *)arg2 + 0x0));
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        return;
    }
block_37:
    ;
    sub_DllField_00000330(0, 0, 0);
    s8 kept = 0;
M2C_FIELD(arg0, s8 *, 0x14) =  kept;
}
