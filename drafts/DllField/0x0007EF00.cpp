//! DllField:0x0007EF00 sub_DllField_0007EF00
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
extern "C" s32 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_00000B48(s32, s32);
extern "C" s32 sub_DllField_00002480(...);
extern "C" s32 sub_DllField_00002488(...);
extern "C" s32 sub_DllField_00002708(s32, int);
extern "C" s32 sub_DllField_00004340(s32);







static __forceinline bool Ask1(u32 arg1) {
    if (!(arg1 == 0)) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_0007EF00(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r0;
    switch (arg1) {
        case 2:
        goto sw0_0;
        case 3:
        goto sw0_2;
        case 4:
        goto sw0_3;
        case 0:
        temp_r4 = sub_DllField_00002480(arg0);
        sub_DllField_00002488(sub_DllField_00000B40(arg0), temp_r4);
        if (sub_DllField_00000B48(arg2, arg0) != 0) {
            return 2;
        }
        var_r0 = sub_DllField_00004340(arg0);
        if (var_r0 != 0) {
            return 1;
        }
        return var_r0;
        case 1:
        if (!(sub_DllField_00002708(arg0, 3) != 0)) {
            if (sub_DllField_00002708(arg2, 4) != 0) break;
            temp_r0 = sub_DllField_00002708(arg2, 5);
            if (temp_r0 != 0) break;
            return temp_r0;
sw0_0:
            temp_r0_2 = sub_DllField_00002708(arg0, 6);
            if (temp_r0_2 != 0) break;
            return temp_r0_2;
sw0_2:
            if (sub_DllField_00002708(arg0, 0) != 0) break;
            if (sub_DllField_00002708(arg2, 1) != 0) break;
            temp_r0_3 = sub_DllField_00002708(arg2, 2);
            if (temp_r0_3 != 0) break;
            return temp_r0_3;
sw0_3:
            if (sub_DllField_00000B40(arg0) != 0x180) {
            } else {
                break;
            }
            var_r0 = 0;
            return var_r0;
        }
        break;
    }
    if (!Ask1(arg1)) {
        var_r6 = 0x1B2;
        goto block_36;
    }
    var_r6 = 0x133;
    if (!(arg1 == 1)) {
        if (arg1 == 2) goto block_38;
        if (!(arg1 != 3)) {
            var_r6 = 0x26C;
            goto block_36;
        }
        goto block_35;
    }
    if (!(sub_DllField_00002708(arg0, 3) == 0)) {
        var_r6 = 0x152;
        goto block_36;
    }
    if (sub_DllField_00002708(arg0, 4) != 0) goto block_36;
    if (!(sub_DllField_00002708(arg0, 5) == 0)) {
        var_r6 = 0x134;
        goto block_36;
    }
block_35:
    sub_DllField_00000330(0, 0, 0);
block_36:
    if (sub_DllField_00000B48(arg0, var_r6) == 0) goto block_45;
    return 2;
block_38:
    if (!(sub_DllField_00002708(arg0, 0) == 0)) {
        var_r6 = 0x208;
        goto block_36;
    }
    if (!(sub_DllField_00002708(arg0, 1) == 0)) {
        var_r6 = 0x207;
        goto block_36;
    }
    if (!(sub_DllField_00002708(arg0, 2) == 0)) {
        var_r6 = 0x206;
        goto block_36;
    }
    goto block_35;
block_45:
    return 1;
}
