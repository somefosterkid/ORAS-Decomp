//! DllField:0x000706DC sub_DllField_000706DC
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


extern "C" s32 sub_DllField_00000188(void* p);
extern "C" u8 *sub_DllField_000001C8(u32 size);


static __forceinline bool Ask1(s32 var_r2) {
    if (var_r2 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_000706DC(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r0_4;
    s32 var_r2;
    u32 temp_r0_2;
    u32 var_r7;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_3;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r5;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0);
    var_r0 = M2C_FIELD(arg0, u8 **, 4);
    s32 h0 = (s32) (M2C_FIELD((arg0 + 4), s32 *, 4) - ((int)temp_r1));
    var_r5 = arg1;
    s32 h3 = h0 >> 3;
    temp_r1_2 = var_r0 - temp_r1;
    if (!((u32) (h3) <= (u32) (temp_r1_2 >> 3))) {
        {
            u8 **at_0 = &M2C_FIELD(arg0, u8 **, 4);
            *at_0 = (u8 *) (var_r0 + 8);
        }
        if (var_r0 != 0) {
            s64 first1 = M2C_FIELD(var_r0, s64 *, -8);
            s32 first2 = (s32) M2C_FIELD(var_r0, s32 *, -4);
            M2C_FIELD(var_r0, s64 *, 0) = first1;
            M2C_FIELD(var_r0, s32 *, 4) = first2;
        }
        var_r1 = var_r0 - 8;
        temp_r2 = var_r1 - var_r5;
        if (!((s32) (temp_r2 >> 3) <= 0)) {
            if (!((s32) (temp_r2 << 0x1C) >= 0)) {
                var_r1 -= 8;
                var_r0 -= 8;
                *(s64 *)((u8 *)(var_r0) + 0x0) = *(s64 *)((u8 *)(var_r1) + 0x0);
            }
            if ((var_r2 = temp_r2 >> 4) == 0) {
                *(s64 *)((u8 *)(var_r5) + 0x0) = *(s64 *)((u8 *)(arg2) + 0x0);
                return;
            }
            for (;;) {
                temp_r3 = var_r1 - 8;
                temp_r3_2 = var_r0 - 8;
                var_r0 -= 0x10;
                var_r1 -= 0x10;
                var_r2 -= 1;
                *(s64 *)((u8 *)(temp_r3_2) + 0x0) = *(s64 *)((u8 *)(temp_r3) + 0x0);
                *(s64 *)((u8 *)(var_r0) + 0x0) = *(s64 *)((u8 *)(var_r1) + 0x0);
                if (Ask1(var_r2)) {
                    break;
                }
            }
        }
        *(s64 *)((u8 *)(var_r5) + 0x0) = *(s64 *)((u8 *)(arg2) + 0x0);
        return;
    } else {
        temp_r0 = temp_r1_2 >> 3;
        var_r7 = temp_r0 + ((u32) temp_r0 >> 1) + ((u32) temp_r0 >> 3);
    }
    if (!(var_r7 >= (temp_r0_2 = temp_r0 + 0x20))) {
        var_r7 = temp_r0_2;
    }
    u8 *var_r0_2 = sub_DllField_000001C8(var_r7 * 8);
    var_r1_2 = M2C_FIELD(arg0, u8 **, 0);
    temp_r6 = var_r0_2;
    if (var_r1_2 != var_r5) {
loop_12:
        ;
        u8 * h2 = (u8 *)(var_r1_2) + 0x0;
        if (var_r0_2 != 0) {
            *(s64 *)((u8 *)(var_r0_2) + 0x0) = *(s64 *)(h2);
        }
        var_r1_2 += 8;
        var_r0_2 += 8;
        if (var_r1_2 != var_r5) {
            goto loop_12;
        }
    }
    temp_r0_3 = ((var_r5 - M2C_FIELD(arg0, u8 **, 0)) & ~7) + temp_r6;
    if (temp_r0_3 != 0) {
        *(s64 *)((u8 *)(temp_r0_3) + 0x0) = *(s64 *)((u8 *)(arg2) + 0x0);
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 4);
    } else {
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 4);
    }
    u8 * h1 = ((var_r5 - M2C_FIELD(arg0, u8 **, 0)) & ~7) + temp_r6;
    var_r0_3 = h1 + 8;
    if (var_r5 != temp_r1_3) {
loop_18:
        ;
        u8 * var_r0_3_in = var_r0_3;
        if (var_r0_3_in != 0) {
            *(s64 *)((u8 *)(var_r0_3_in) + 0x0) = *(s64 *)((u8 *)(var_r5) + 0x0);
        }
        var_r5 += 8;
        var_r0_3 += 8;
        if (var_r5 != temp_r1_3) {
            goto loop_18;
        }
    }
    temp_r1_4 = M2C_FIELD(arg0, u8 **, 0);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 4) - temp_r1_4;
    if (!((s32) (temp_r0_4 >> 3) <= 0)) {
        var_r0_4 = temp_r0_4 >> 4;
        if (var_r0_4 == 0) {
            goto block_24;
        }
loop_23:
        ;
        var_r0_4 -= 1;
        if (var_r0_4 != 0) {
            goto loop_23;
        }
    }
block_24:
    ;
    sub_DllField_00000188(temp_r1_4);
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (temp_r6 + (var_r7 * 8));
    M2C_FIELD(arg0, u8 **, 4) = (u8 *) (temp_r6 + (((u8)temp_r0_4 >> 3) * 8) + 8);
    M2C_FIELD(arg0, u8 **, 0) = temp_r6;
    return;
}
