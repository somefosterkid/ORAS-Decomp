//! DllBox:0x0000BE38 sub_DllBox_0000BE38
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_00000198(const void*);
extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" u8 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000002B0(...);
extern "C" s32 sub_DllBox_00000348(s32, int, int, int);
extern "C" s32 sub_DllBox_00000350(s32, int, int, int, int);
extern "C" u8 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_000003D0(s32, int, s32);
extern "C" s32 sub_DllBox_0000EEF0(u8 *, int);
extern "C" s32 sub_DllBox_0000FDC0(u8 *, s16, s16, int, int);
extern "C" s32 sub_DllBox_0000FE38(u8 *, int);
extern "C" s32 sub_DllBox_000106FC(u8 *);
extern "C" s32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_00010F50(u8 *);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" u8 sub_DllBox_000112B0(u8 *, u8);
extern "C" s32 sub_DllBox_00011A14(s32, int, u8 *, int, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(...);
extern "C" u32 sub_DllBox_0001D690(u8 *);

























extern "C" s32 sub_DllBox_0000BE38(u8 *arg0) {
    s32 st;
    s16 temp_r4_2;
    s32 temp_r0_5;
    s32 var_r0;
    u32 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 *temp_r0_3;
    s16 temp_r4;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r8;
    temp_r5 = arg0 + 4;
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = sub_DllBox_0001D690(M2C_FIELD(temp_r4_3, u8 **, 4));
    u8 *temp_sb;
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_43;
sw0_1:
    st = 0x29;
    sub_DllBox_00010F50(arg0);
    sub_DllBox_000122D0(arg0, 0, 0U, -1);
    sub_DllBox_00011A14(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), 8, arg0 + 0x54, 0, 0);
    var_r0 = 3;
    goto block_33;
sw0_2:
    return sub_DllBox_00010748(arg0, 1);
sw0_3:
    temp_r5_2 = M2C_FIELD(temp_r4_3, u8 **, 0);
    sub_DllBox_00000348(M2C_FIELD(temp_r5_2, s32 *, 4), 2, 0x7A, 0);
    sub_DllBox_00000350(M2C_FIELD(temp_r5_2, s32 *, 4), 2, 0x7A, 1, 1);
    sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    goto block_23;
sw0_4:
    sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
block_23:
    return 0x5F;
sw0_5:
    sub_DllBox_000001D0(0x60006, 0, -1, 0);
    return 0x2E;
sw0_6:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    if (M2C_FIELD(temp_r5, u8 *, 0x1D) == 0) {
        goto block_27;
    }
sw0_7:
    sub_DllBox_0000EEF0(arg0, 0);
    goto block_43;
sw0_8:
block_27:
    sub_DllBox_0000EEF0(arg0, 1);
    goto block_43;
sw0_9:
    temp_r4_4 = M2C_FIELD(temp_r4_3, u8 **, 0);
    sub_DllBox_00000348(M2C_FIELD(temp_r4_4, s32 *, 4), 2, 0x75, 0);
    sub_DllBox_00000350(M2C_FIELD(temp_r4_4, s32 *, 4), 2, 0x75, 1, 1);
sw0_10:
    temp_r4 = M2C_FIELD(temp_r5, s16 *, 0x20);
    sub_DllBox_0000FE38(arg0, -1);
    return sub_DllBox_0000FDC0(arg0, temp_r4, M2C_FIELD(temp_r5, s16 *, 0x20), 0x29, 1);
sw0_11:
    temp_r4_5 = M2C_FIELD(temp_r4_3, u8 **, 0);
    sub_DllBox_00000348(M2C_FIELD(temp_r4_5, s32 *, 4), 2, 0x76, 0);
    sub_DllBox_00000350(M2C_FIELD(temp_r4_5, s32 *, 4), 2, 0x76, 1, 1);
sw0_12:
    temp_r4_2 = M2C_FIELD(temp_r5, s16 *, 0x20);
    sub_DllBox_0000FE38(arg0, 1);
    return sub_DllBox_0000FDC0(arg0, temp_r4_2, M2C_FIELD(temp_r5, s16 *, 0x20), 0x29, 1);
sw0_13:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C)));
    temp_r4_6 = M2C_FIELD(temp_r4_3, u8 **, 4);
    s32 h0 = M2C_FIELD(temp_r4_6, s32 *, 0x1C);
    sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_6, sub_DllBox_000001E0(h0)), 41);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    var_r0 = 0x53;
    st = 0x29;
block_33:
    M2C_FIELD(arg0, s32 *, 0x40) = st;
    return var_r0;
sw0_14:
    temp_r0_2 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C));
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_3 + 0x400 + 0x104, M2C_FIELD(temp_r0_3, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), temp_r0_2);
    if (sub_DllBox_00000180(M2C_FIELD(temp_r4_3, s32 *, 0x520)) != 0) {
        goto block_43;
    }
    temp_r0_4 = M2C_FIELD(temp_r5, u8 *, 0x1D);
    M2C_FIELD(temp_r5, u8 *, 0x1E) = temp_r0_2;
    if (temp_r0_4 == 0) {
        goto block_38;
    }
    if (temp_r0_4 != 1) {
        goto block_43;
    }
    goto block_39;
block_38:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    s32 ret = 0x2B;
    {
        s32 *at_2 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558);
        *at_2 = 0;
    }
    return ret;
block_39:
    temp_r0_5 = sub_DllBox_00000198(M2C_FIELD(temp_r4_3, const void **, 0x520));
    if (temp_r0_5 == 0) {
        goto block_43;
    }
    s32 temp_r0_5_in = temp_r0_5;
    sub_DllBox_000003D0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 0), s32 *, 0x18), 0, temp_r0_5_in);
    M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
    return 0x54;
sw0_15:
    temp_r0_6 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x18));
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_7 + 0x400 + 0x104, M2C_FIELD(temp_r0_7, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), temp_r0_6);
    if (sub_DllBox_00000180(M2C_FIELD(temp_r4_3, s32 *, 0x520)) != 0) {
        s32 r_ = sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
        temp_r0_8 = M2C_FIELD(temp_r4_3, u8 **, 4);
        sub_DllBox_000002B0((u8)r_, M2C_FIELD(temp_r0_8, s32 *, 0x1C), sub_DllBox_000112B0(temp_r0_8, temp_r0_6));
        temp_r4_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r5, u8 *, 0x1D), sub_DllBox_00012334(temp_r4_7, sub_DllBox_000001E0(M2C_FIELD(temp_r4_7, s32 *, 0x1C))));
sw0_0:
block_43:
        return 0x29;
    }
    M2C_FIELD(temp_r5, u8 *, 0x1E) = temp_r0_6;
    u8 * h2 = M2C_FIELD(temp_r4_3, u8 **, 4);
    temp_r7 = h2;
    temp_sb = temp_r4_3 + 0x400 + 0x128;
    temp_r8 = temp_r4_3 + 0x500 + 0x2A;
    if (sub_DllBox_00000360(M2C_FIELD(temp_r7, s32 *, 0x14)) == 0) {
        goto block_50;
    }
    if (temp_sb == 0) {
        goto block_48;
    }
    u8 * h1 = temp_r8;
    if (h1 == 0) {
        goto block_48;
    }
    goto block_49;
block_48:
    goto block_50;
block_49:
    sub_DllBox_00000368(M2C_FIELD(temp_r7, s32 *, 0x14), temp_sb, temp_r8);
block_50:
    M2C_FIELD(temp_r4_3, u16 *, 0x52C) = (u16) M2C_FIELD(temp_r4_3, u16 *, 0x528);
    M2C_FIELD(temp_r4_3, u16 *, 0x52E) = (u16) M2C_FIELD(temp_r4_3, u16 *, 0x52A);
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), M2C_FIELD(temp_r5, u8 *, 0x1E));
    sub_DllBox_000122D0(arg0, 0, 0U, -1);
    M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
    return 0x58;
}
