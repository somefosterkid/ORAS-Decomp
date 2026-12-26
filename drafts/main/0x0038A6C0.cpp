//@flags: fpreg
//! 0x0038A6C0 sub_main_0038A6C0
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


extern "C" s32 sub_main_002ECD08(s32);
extern "C" s32 sub_main_0031C5B4(...);
extern "C" s32 sub_main_0054E3D8(s32, u8 **);
extern "C" u8 **sub_main_0054E468(s32);
extern "C" s32 sub_main_0054E688(s32, u8 **);
extern "C" u8 **sub_main_0054E70C(s32);






static __forceinline void Piece1(u8 *temp_r5, s32 val1) { M2C_FIELD ( temp_r5 , s32 * , 8 ) = val1 ; M2C_FIELD ( temp_r5 , s32 * , 4 ) = 1 ; }
static __forceinline void Piece2(u8 *temp_r5, s32 val2) { { s32 * rt_2 = & M2C_FIELD ( temp_r5 , s32 * , 4 ) ; rt_2 [ 0 ] = val2 ; rt_2 [ 1 ] = 0xF1 ; } }
extern "C" s32 sub_main_0038A6C0(u8 *arg0, u8 *arg1, s32 arg2, u8 ***arg3) {
    u8 ***arg3_c = arg3;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_7_c;
    s32 var_r7;
    u32 temp_r0;
    u8 **temp_r0_6;
    u8 **var_sb;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    var_r7 = 0;
    temp_r6 = M2C_FIELD(arg0, u8 * *, 0x24) + (arg2 << 5);
    temp_r0 = M2C_FIELD(arg1, u8 *, 0x1C) - 6;
    temp_r5 = M2C_FIELD(temp_r6, u8 **, 0);
    temp_r6_2 = temp_r6 + 4;
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 5:
        goto sw0_5;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_43;
sw0_2:
    var_sb = sub_main_0054E468(M2C_FIELD(temp_r6_2, s32 *, 0x0));
    if (var_sb == 0) {
        goto block_43;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x18)(arg1) == 0)) {
        temp_r0_2 = sub_main_0031C5B4(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x24)(arg1));
        Piece1(temp_r5, 0x1);
        if (temp_r0_2 == 0) {
            goto block_15;
        }
    }
    if (M2C_FIELD(arg1, u8 **, 0x24) != 0) {
        *var_sb = arg1;
        var_r7 = 1;
        *arg3_c = var_sb;
        goto block_43;
    }
block_14:
    M2C_FIELD(arg1, u8 **, 0x24) = temp_r5;
    goto block_32;
block_15:
    sub_main_0054E3D8(M2C_FIELD(temp_r6_2, s32 *, 0x0), var_sb);
    goto block_43;
sw0_5:
    var_sb = sub_main_0054E70C(M2C_FIELD(temp_r6_2, s32 *, 4));
    if (var_sb == 0) {
        goto block_43;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x18)(arg1) == 0)) {
        temp_r0_3 = sub_main_0031C5B4(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x24)(arg1));
        {
            s32 *rt_1 = &M2C_FIELD(temp_r5, s32 *, 4);
            rt_1[0] = 1;
            rt_1[1] = 0x1;
        }
        if (temp_r0_3 == 0) {
            goto block_21;
        }
    }
    if (M2C_FIELD(arg1, u8 **, 0x24) != 0) {
        goto block_32;
    }
    goto block_14;
block_21:
    sub_main_0054E688(M2C_FIELD(temp_r6_2, s32 *, 4), var_sb);
    goto block_43;
sw0_3:
sw0_4:
    var_sb = sub_main_0054E70C(M2C_FIELD(temp_r6_2, s32 *, 8));
    if (var_sb == 0) {
        goto block_43;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x18)(arg1) == 0)) {
        temp_r0_4 = sub_main_0031C5B4(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x24)(arg1));
        {
            s32 *rt_1 = &M2C_FIELD(temp_r5, s32 *, 4);
            rt_1[0] = 1;
            rt_1[1] = 0x1;
        }
        if (temp_r0_4 == 0) {
            goto block_27;
        }
    }
    if (M2C_FIELD(arg1, u8 **, 0x24) != 0) {
        goto block_32;
    }
    goto block_14;
block_27:
    sub_main_0054E688(M2C_FIELD(temp_r6_2, s32 *, 8), var_sb);
    goto block_43;
sw0_6:
    var_sb = sub_main_0054E70C(M2C_FIELD(temp_r6_2, s32 *, 0xC));
    if (var_sb == 0) {
        goto block_43;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x18)(arg1) == 0)) {
        temp_r0_5 = sub_main_0031C5B4(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x24)(arg1));
        M2C_FIELD(temp_r5, s32 *, 4) = 1;
        M2C_FIELD(temp_r5, s32 *, 8) = 0xF1;
        if (temp_r0_5 == 0) {
            goto block_33;
        }
    }
    if (M2C_FIELD(arg1, u8 **, 0x24) == 0) {
        goto block_14;
    }
block_32:
    *var_sb = arg1;
    var_r7 = 1;
    *arg3_c = var_sb;
    goto block_43;
block_33:
    sub_main_0054E688(M2C_FIELD(temp_r6_2, s32 *, 0xC), var_sb);
    goto block_43;
sw0_0:
    temp_r0_6 = sub_main_0054E468(M2C_FIELD(temp_r6_2, s32 *, 0x10));
    if (temp_r0_6 == 0) {
        goto block_43;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x18)(arg1) == 0)) {
        temp_r0_7 = sub_main_0031C5B4(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0x24)(arg1));
        temp_r0_7_c = temp_r0_7;
        { s32 arg4_1 = 1; Piece2(temp_r5, arg4_1); }
        if (temp_r0_7_c == 0) {
            goto block_41;
        }
    }
    var_r7 = 1;
    if (!(M2C_FIELD(arg1, u8 **, 0x24) != 0)) {
        M2C_FIELD(arg1, u8 **, 0x24) = temp_r5;
    }
    *temp_r0_6 = arg1;
    *arg3_c = temp_r0_6;
    if (M2C_FIELD(arg1, s32 *, 0x80) != 0) {
        goto block_43;
    }
    goto block_42;
block_41:
    sub_main_0054E3D8(M2C_FIELD(temp_r6_2, s32 *, 0x10), temp_r0_6);
    goto block_43;
block_42:
    sub_main_002ECD08(M2C_FIELD(arg1, s32 *, 0x84));
    M2C_FIELD(arg1, s32 *, 0x80) = 1;
block_43:
    return var_r7;
}
