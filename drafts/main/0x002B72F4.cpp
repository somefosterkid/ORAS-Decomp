//! 0x002B72F4 sub_main_002B72F4
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_002B47D0(u32, s32, u32, int);
extern "C" s32 sub_main_002B4868(u32);
extern "C" s32 sub_main_002B67D0(u8 *, s8 *);
extern "C" s32 sub_main_002B6854(u8 *, u8 * *);
extern "C" s32 sub_main_002B6D88(u8 *, u8 * *);
extern "C" u32 sub_main_002B7038(u8 *, u32 *);
extern "C" s32 sub_main_002B7110(u8 *, u8 * *, u8 *);
extern "C" u32 sub_main_002B829C(...);








static inline void TwinHeld(u8 * arg0, u8 * arg2, s32 var_r1, u8 ** temp_r2, u8 * var_r0_3, int kHeld)
{
    if (!(var_r0_3 == arg2)) {
        do {
            temp_r2 = (u8 **)((u8 *)(M2C_FIELD(arg0, u8 ** *, 0x14)) + (var_r1 * 4));
            var_r1 += 1;
            *temp_r2 = var_r0_3;
            var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 4);
        } while (var_r0_3 != arg2);
    }
}

extern "C" u32 sub_main_002B72F4(u8 *arg0, s32 arg1, u8 *arg2, s32 *arg3) {
    s8 one = 1;
    u8 *sp0;
    u32 sp4;
    s32 temp_r0;
    u8 *temp_r2_2;
    s32 var_r1;
    s8 var_r7;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r0_5;
    u32 var_r3;
    u8 **temp_r2;
    u8 *temp_r1;
    u8 *temp_r7;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r2;
    u8 *var_r5;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    {
        var_r0_2 = M2C_FIELD(arg2, u8 **, 4);
    }
    var_r3 = 0;
    if (!(var_r0_2 == arg2)) {
        do {
            {
                var_r0_2 = (*(&M2C_FIELD(var_r0_2, u8 **, 4)));
                var_r3 += 1;
            }
        } while (var_r0_2 != arg2);
    }
    M2C_FIELD(arg0, u32 *, 0x10) = var_r3;
    {
        var_r0 = (sub_main_002B829C(arg1, (u32) ((var_r3 * 4) + 0xF) >> 4, arg2, var_r3));
    }
    M2C_FIELD(arg0, u32 *, 0x14) = var_r0;
    if (var_r0 != 0) {
        var_r0_3 = M2C_FIELD(arg2, u8 **, 4);
        var_r1 = 0;
        TwinHeld(arg0, arg2, var_r1, temp_r2, var_r0_3, 1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0);
        u8 *arg0_4 = arg0 + 0x4;
        M2C_FIELD(arg0_4, s32 *, 0x8) = temp_r0;
        temp_r0_2 = sub_main_002B829C(temp_r0, 3U);
        if (temp_r0_2 != 0) {
            temp_r0_3 = temp_r0_2 + 8;
            if (!(temp_r0_3 == 0)) {
                sub_main_002B4868(temp_r0_3);
            }
            u32 *count = &M2C_FIELD(arg0_4, u32 *, 0x0);
            M2C_FIELD(temp_r0_2, u32 *, 0) = (u32) (*count);
            M2C_FIELD(temp_r0_2, u8 **, 4) = (u8 *) (arg0_4);
            (*count) = temp_r0_2;
            M2C_FIELD(M2C_FIELD(temp_r0_2, u32 *, 0), u32 *, 4) = temp_r0_2;
            if (sub_main_002B47D0(temp_r0_2 + 8, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u32 *, 0x10), 1) == 0) {
                goto block_27;
            }
            u8 * arg4_0 = arg0;
            s8 *ptr0 = M2C_FIELD(temp_r0_2, s8 **, 0x24);
            *ptr0 = one;
            sub_main_002B67D0(arg4_0, M2C_FIELD(temp_r0_2, s8 **, 0x24));
            sp4 = temp_r0_2;
            var_r0 = sub_main_002B7038(arg0, &sp4);
            if (var_r0 == 0) {
                goto block_28;
            }
            {
                var_r5 = M2C_FIELD(arg0_4, u8 **, 0x8);
            }
            temp_r7 = arg0_4;
            if (!(var_r5 == temp_r7)) {
                do {
                    if (!(M2C_FIELD(var_r5, u8 **, 0x18) == (var_r5 + 0x14))) {
                        sp0 = var_r5;
                        if (sub_main_002B6D88(arg0, &sp0) == 0) {
                            goto block_27;
                        }
                        u8 *var_r5_14 = var_r5 + 0x14;
                        if (M2C_FIELD(var_r5_14, u8 **, 0x4) == (var_r5_14)) {
                            goto block_17;
                        }
                        sp0 = var_r5;
                        if (sub_main_002B6854(arg0, &sp0) == 0) {
                            goto block_27;
                        }
                        u8 *var_r5_14_2 = var_r5 + 0x14;
                        temp_r2_2 = M2C_FIELD(var_r5_14_2, u8 **, 0x4);
                        if (temp_r2_2 == (var_r5_14_2)) {
                            goto block_17;
                        }
                        sp0 = var_r5;
                        if (sub_main_002B7110(arg0, &sp0, temp_r2_2) == 0) {
                            goto block_27;
                        }
                    }
block_17:
                    {
                        var_r5 = (*(&M2C_FIELD(var_r5, u8 **, 4)));
                    }
                } while (var_r5 != temp_r7);
            }
            var_r2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r1 = arg0 + 4;
            var_r0_4 = var_r2;
            if (!(var_r2 == temp_r1)) {
                do {
                    var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 4);
                } while (var_r0_4 != temp_r1);
            }
            s32 key = *arg3;
            if (var_r2 == temp_r1) {
                goto block_31;
            }
loop_21:
            temp_r3 = M2C_FIELD(arg0, u32 *, 0x10);
            var_r7 = 0;
            var_r0_5 = 0;
            if (!(!IsIndexValid(0, temp_r3))) {
                goto loop_24;
            }
            goto block_30;
loop_24:
            if (M2C_FIELD((M2C_FIELD(var_r2, s32 *, 0x24) + var_r0_5), u8 *, 0) == 0) {
                goto block_29;
            }
            if (M2C_FIELD((M2C_FIELD(arg0, u32 *, 0x14) + (var_r0_5 * 4)), s32 *, 0) != key) {
                goto block_29;
            }
            var_r7 = 1;
            goto block_30;
        }
block_27:
        var_r0 = 0;
    }
block_28:
    return var_r0;
block_29:
    var_r0_5 += 1;
    if (temp_r3 > var_r0_5) {
        goto loop_24;
    }
block_30:
    M2C_FIELD(var_r2, s8 *, 0x2C) = var_r7;
    var_r2 = M2C_FIELD(var_r2, u8 **, 4);
    if (var_r2 != temp_r1) {
        goto loop_21;
    }
block_31:
    return 1U;
}
