#include <math.h>
//! DllField:0x00029530 sub_DllField_00029530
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000B88(u8 *, u16, u16);
extern "C" u64 sub_DllField_00001970(...);



extern s32 data_DllField_000F2FD8;
extern s32 data_DllField_00141FCC;

extern "C" void sub_DllField_00029530(u8 *arg0, u8 *arg1) {
    s32 uninit_r5;
    s32 *var_r0_2;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    s32 (***temp_r0_4)(void *, u32);
    s32 (*var_r1)();
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_c;
    s32 temp_r1_4;
    s32 temp_r2_2;
    s32 var_r5;
    u32 temp_r1_2;
    u32 temp_r0_2;
    u32 temp_r1_3;
    u32 temp_r1_5;
    u32 temp_r5_2;
    u32 var_r0;
    u32 var_r5_2;
    s32 *temp_r6;
    if (!((u32) M2C_FIELD(arg0, u32 *, 4) > M2C_FIELD(arg0, u32 *, 0xC))) {
        if (M2C_FIELD(arg0, u32 *, 0xC) == 0) {
            sub_DllField_00000330(0, 0, 0);
            if (M2C_FIELD(arg0, u32 *, 0xC) == 0) {
                goto block_4;
            }
        }
        temp_r1 = (u32) (sub_DllField_00001970(M2C_FIELD(arg0, s32 *, 8) + 1, M2C_FIELD(arg0, u32 *, 4)) >> 32);
        M2C_FIELD(arg0, u32 *, 0xC) = (u32) (M2C_FIELD(arg0, u32 *, 0xC) - 1);
        temp_r1_c = temp_r1;
        M2C_FIELD(arg0, s32 *, 8) = temp_r1_c;
    }
block_4:
    temp_s1 = M2C_FIELD(arg1, f32 *, 4);
    temp_s2 = M2C_FIELD((arg1 + 4), f32 *, 4);
    temp_s0 = M2C_FIELD(arg1, f32 *, 0);
    if (!(M2C_BITWISE(s32, (var_s0 = sqrtf((temp_s0 * temp_s0) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2)) * 1024.0f)) <= 0x44800000)) {
        var_s0 = 1024.0f;
    }
    u8 * arg1_in = arg1;
    temp_r1_2 = (u16) (u32) var_s0;
    if (temp_r1_2 != 0) {
        u32 temp_r2_in = ((u16) uninit_r5);
        { s32 rc = ((((u32) uninit_r5) >> 0x10) << 0x10) | sub_DllField_00000B88(arg1_in, temp_r1_2, temp_r2_in); var_r5 = rc; }
    } else {
        var_r5 = ((((u32) (((u16) uninit_r5) | (temp_r1_2 << 0x10))) >> 0x10) << 0x10) | 9;
    }
    { u32 rc = M2C_FIELD(arg0, u32 *, 4); temp_r1_3 = rc; }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0xC);
    if (!(temp_r1_3 <= temp_r0_2)) {
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + ((u32) (sub_DllField_00001970(temp_r0_2 + temp_r2_2, temp_r1_3, temp_r2_2) >> 32) * 4)), s32 *, 0) = var_r5;
        M2C_FIELD(arg0, u32 *, 0xC) = (u32) (M2C_FIELD(arg0, u32 *, 0xC) + 1);
    }
    var_r5_2 = 0;
loop_12:
    temp_r6 = (s32 *)((u8 *)(&data_DllField_00141FCC) + (var_r5_2 * 8));
    if (M2C_FIELD(temp_r6, s32 (**)(), 0) != 0) {
        goto block_15;
    }
    temp_r0_3 = M2C_FIELD(temp_r6, s32 *, 4);
    if (temp_r0_3 & 1) {
        if (temp_r0_3 == 0) {
            goto block_25;
        }
block_15:
        temp_r0_4 = M2C_FIELD(arg0, s32 (****)(void *, u32), 0x24);
        if (temp_r0_4 != 0) {
            if ((**temp_r0_4)(temp_r0_4, var_r5_2) == 0) {
                goto block_25;
            }
        }
        temp_r0_5 = M2C_FIELD(temp_r6, s32 *, 4);
        if (temp_r0_5 & 1) {
            u8 *obj = arg0 + (temp_r0_5 >> 1);
            var_r1 = M2C_FIELD((M2C_FIELD(obj, s32 *, 0) + M2C_FIELD(temp_r6, s32 *, 0)), s32 (**)(), 0);
        } else {
            var_r1 = M2C_FIELD(temp_r6, s32 (**)(), 0);
        }
        if (var_r1() == 0) {
            goto block_25;
        }
        if (var_r5_2 == 0) {
            goto block_37;
        }
        var_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x14) > var_r0) {
            goto block_29;
        }
        if (var_r0 == 0) {
            goto block_27;
        }
    } else {
block_25:
        var_r5_2 += 1;
        if (var_r5_2 < 6U) {
            goto loop_12;
        }
        goto block_37;
block_27:
        sub_DllField_00000330(0, 0, 0);
        var_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (var_r0 == 0) {
            goto block_29;
        }
    }
    temp_r1_4 = (u32) (sub_DllField_00001970(M2C_FIELD(arg0, s32 *, 0x18) + 1, M2C_FIELD(arg0, u32 *, 0x14)) >> 32);
    var_r0 = M2C_FIELD(arg0, u32 *, 0x1C) - 1;
    M2C_FIELD(arg0, u32 *, 0x1C) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1_4;
block_29:
    temp_r1_5 = M2C_FIELD(arg0, u32 *, 0x14);
    if (!(temp_r1_5 <= var_r0)) {
        s32 temp_r2_3;
        temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + ((u32) (sub_DllField_00001970(var_r0 + temp_r2_3, temp_r1_5, temp_r2_3) >> 32) * 4)), u32 *, 0) = var_r5_2;
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
    }
    if (!(var_r5_2 >= 6U)) {
        var_r0_2 = (s32 *)((u8 *)(&data_DllField_000F2FD8) + (var_r5_2 * 0xC));
    } else {
        sub_DllField_00000330(0, 0, 0);
        var_r0_2 = &data_DllField_000F2FD8;
    }
    if (M2C_FIELD(var_r0_2, u8 *, 9) != 0) {
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0x20;
block_37:
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x20) - 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0_6;
    if (!(temp_r0_6 > 0)) {
        temp_r5_2 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_r5_2 == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (u32) (sub_DllField_00001970(M2C_FIELD(arg0, s32 *, 0x18) + 1, M2C_FIELD(arg0, u32 *, 0x14)) >> 32);
        M2C_FIELD((arg0 + 0x18), s32 *, 4) = (s32) (temp_r5_2 - 1);
    }
    return;
}
