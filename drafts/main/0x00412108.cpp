//! 0x00412108 sub_main_00412108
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


extern "C" s32 sub_00126174(s32 *);
extern "C" s32 (****sub_main_0040B000(...))(s32, s32, s32);
extern "C" s32 sub_main_0040F510(s32 *);
extern "C" s32 sub_main_0040F594(s32 *, s32, s32, s32 *, s32, s32, s32);
extern "C" s32 sub_main_004107F0(void);
extern "C" s32 sub_main_004138E0(s32 *, s32 *, s32, s32);
extern "C" s32 sub_main_00415F34(...);
extern "C" s32 sub_main_0041789C(s32 *, s32 *, int, int);
extern "C" s32 sub_main_004180F8(s32 *, s32, s32, s32 *);
extern "C" s32 sub_main_004183EC(s32 *);
extern "C" s32 sub_main_004188CC(s32 *, s32, s32);
extern "C" s32 sub_main_00418B20(s32 *);












extern u8 **data_0062F864;

extern "C" s32 sub_main_00412108(s32 arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg0_s = arg0;
    s32 * h5 = arg1;
    s32 * h10 = arg1;
    s32 * h2;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 twinVec[2];
    s32 sp70;
    s32 (***temp_r0)(void *, s32, s32);
    s32 (***temp_r0_5)(s32, s32, s32);
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r4;
    s32 (***temp_r0_6)(s32, s32, s32);
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r7;
    var_r4 = arg4;
    var_r6 = 0;
    if (var_r4 != 0) {
        if (arg5 == 0) {
            goto block_3;
        }
    } else {
block_3:
        sub_main_004188CC(&sp0, arg2, arg3);
        u32 h0 = sub_main_004183EC(&sp0);
        temp_r6 = h0;
        temp_r0 = (s32 (***)(void *, s32, s32)) (*sub_main_0040B000());
        s32 temp_r6_in = temp_r6;
        s32 temp_r6_in_2 = temp_r6;
        temp_r0_2 = (**temp_r0)(temp_r0, temp_r6_in, 0x20);
        var_r4 = temp_r0_2;
        s32 h6 = temp_r0_2;
        if (sub_main_004180F8(&sp0, h6, temp_r6_in_2, &arg5) == 0) {
            var_r7 = 6;
            goto block_8;
        }
        var_r6 = 1;
        sub_main_00418B20(&sp0);
    }
    temp_r1 = sub_main_004107F0();
    sp0 = 0;
    sp4 = arg2;
    sp8 = arg3;
    s16 h8 = (u16)sp0;
    sub_main_0040F594(&spC, temp_r1, arg0_s, h5, h8, sp4, sp8);
    u32 h4 = sub_main_0040F510(&spC);
    u32 h1 = h4;
    var_r7 = h1;
    sub_00126174(&spC);
    if (var_r7 == 0) {
        goto block_9;
    }
    goto block_18;
block_8:
    sub_main_00418B20(&sp0);
    goto block_19;
block_9:
    if (arg0_s == 1) {
        goto block_12;
    }
    if (arg0_s != 0) {
        goto block_18;
block_12:
        sub_main_0041789C(&twinVec[0], arg1, 1, 0);
        temp_r0_3 = sub_main_004107F0();
        sub_main_0040F594(&sp70, temp_r0_3, arg0_s, &twinVec[0], 0, var_r4, arg5);
        var_r7 = sub_main_0040F510(&sp70);
        sub_00126174(&sp70);
    } else {
        if (M2C_FIELD(*data_0062F864, s32 (**)(u8 **), 0x10)(data_0062F864) == 0) {
            goto block_18;
        }
        sub_main_0041789C(&twinVec[0], arg1, 1, 1);
        h2 = &twinVec[1];
        twinVec[1] = 0;
        spC = 0;
        if (sub_main_004138E0(&spC, h2, var_r4, arg5) != 0) {
            temp_r0_4 = sub_main_004107F0();
            {
                sp0 = 1;
                s32 temp_r0_4_in = temp_r0_4;
                sp4 = spC;
                sp8 = twinVec[1];
                sub_main_0040F594(&sp70, temp_r0_4_in, arg0, &twinVec[0], sp0, sp4, sp8);
            }
            sub_main_0040F510(&sp70);
            sub_00126174(&sp70);
        }
        if (spC == 0) {
            goto block_18;
        }
        temp_r0_5 = *sub_main_0040B000();
        M2C_FIELD(*temp_r0_5, s32 (**)(s32 (***)(s32, s32, s32), s32), 4)(temp_r0_5, (s8)spC);
    }
block_18:
    if (var_r6 != 0) {
block_19:
        temp_r0_6 = *sub_main_0040B000();
        arg3 = var_r4;
        M2C_FIELD(*temp_r0_6, s32 (**)(s32 (***)(s32, s32, s32), s32), 4)(temp_r0_6, arg3);
        arg5 = 0;
    }
    if (var_r7 == 0) {
        return var_r7;
    }
    temp_r0_2 = 1;
    s32 h3 = arg0;
    const s32 &k = 0;
    sub_main_00415F34(h3, h10, k, 1, arg0);
    if (h3 == 0) {
        if (M2C_FIELD(*data_0062F864, s32 (**)(u8 **), 0x10)(data_0062F864) == 0) {
            goto block_24;
        }
        s32 * h9 = arg1;
        sub_main_0041789C(&sp0, h9, 1, 1);
        s32 arg0_in = h3;
        s32 h7 = arg0_in;
        sub_main_00415F34(h7, &sp0, temp_r0_2, temp_r0_2);
    }
block_24:
    return var_r7;
}
