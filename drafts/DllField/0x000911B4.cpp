//@flags: O2
//! DllField:0x000911B4 sub_DllField_000911B4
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


#include "Vec3.h"
#include "MathTypes.h"
extern "C" s32 sub_DllField_00000A58(u8 *, f32 *, f32 *);
extern "C" s32 sub_DllField_00000AD0(u8 *, Vec3 *);
extern "C" s32 sub_DllField_00000AE0(u8 *, Vec4 *);
extern "C" s32 sub_DllField_00004710(u8 *);




extern "C" void sub_DllField_000911B4(u8 *arg0) {
    f32 spC;
    f32 sp20;
    f32 temp_s0_3;
    f32 temp_s1;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s0_4;
    f32 var_s1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_r1;
    u32 temp_r0;
    u8 temp_r2;
    Vec3 sp0;
    Vec4 sp10;
    Vec3 sp24;
    sp10.x = 0.0f;
    sp10.y = 0.0f;
    sp10.z = 0.0f;
    sp10.w = 0.0f;
    sub_DllField_00000AE0(arg0 + 0x20, &sp10);
    *(Vec3 *)(&sp0 + 0x0) = Vec3Init(0.0f, 0.0f, 0.0f);
    var_s0 = sp10.z - sp10.x;
    if (var_s0 >= 0.0f) {
        goto block_2;
    }
    var_s0 = -var_s0;
block_2:
    ;
    temp_s0 = (s32) var_s0;
    var_s0_2 = sp10.w - sp10.y;
    if (var_s0_2 >= 0.0f) {
    } else {
        var_s0_2 = -var_s0_2;
    }
    temp_s0_2 = (s32) var_s0_2;
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            sp0.y = 0.0f;
        } else {
            var_s0_3 = -10.0f;
block_8:
            ;
            sp0.y = var_s0_3;
        }
block_9:
        ;
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            goto block_18;
        }
        temp_r0 = 0x190 - temp_s0;
        sp0.x = (f32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0xB9) == 0) {
            goto block_9;
        }
        temp_r2 = M2C_FIELD(arg0, u8 *, 0xBC);
        if (temp_r2 != 0) {
            var_r1 = temp_s0_2 - 0xE6;
        } else {
            var_r1 = temp_s0_2 - 0xF0;
        }
        var_s0_3 = (f32) var_r1;
        if (temp_r2 == 0) {
            sp0.y = var_s0_3;
            goto block_9;
        }
        goto block_8;
block_18:
        ;
        if (M2C_FIELD(arg0, u8 *, 0xBA) != 0) {
            sp0.x = 0.0f;
            goto block_22;
        }
        if (M2C_FIELD(arg0, u8 *, 0xBB) == 0) {
            goto block_22;
        }
        sp0.x = (f32) (0x190 - temp_s0);
    }
block_22:
    ;
    sub_DllField_00000A58(arg0 + 0x20, &spC, &sp20);
    temp_s0_3 = spC + (spC * 0.33333334f);
    spC = temp_s0_3;
    temp_s1 = sp20 + (sp20 * 0.33333334f);
    sp20 = temp_s1;
    if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
            var_s1 = sp0.y + temp_s1;
            sp0.y = var_s1;
        } else if (M2C_FIELD(arg0, u8 *, 0xB9) != 0) {
            var_s1 = sp0.y - temp_s1;
            sp0.y = var_s1;
        }
        if (M2C_FIELD(arg0, u8 *, 0xBA) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0xBB) != 0) {
                var_s0_4 = sp0.x + temp_s0_3;
                sp0.x = var_s0_4;
            }
        } else {
            var_s0_4 = sp0.x - temp_s0_3;
            sp0.x = var_s0_4;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBE) != 0) {
        sub_DllField_00000AD0(arg0 + 0x20, &sp0);
    } else {
        sp24 = sp0;
        sub_DllField_00004710(arg0 + 0x20);
    }
}
