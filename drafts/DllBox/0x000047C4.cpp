//! DllBox:0x000047C4 sub_DllBox_000047C4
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" s32 sub_DllBox_000001D0(u32 a, u32 b, s32 c, u32 d);
extern "C" u8 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000002B0(...);
extern "C" s32 sub_DllBox_00000348(...);
extern "C" s32 sub_DllBox_00000350(...);
extern "C" u8 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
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
extern "C" u32 sub_DllBox_0001C560(u8 *, s32);























static s32 sub_DllBox_000047C4_body(u8 *arg0, s32 arg1, s32 k0) {
    s16 temp_r5;
    s16 temp_r5_2;
    s32 var_r0;
    u32 temp_r0;
    u8 temp_r0_2;
    s32 temp_r0_4;
    u8 temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r7;
    u8 *temp_r8;
    temp_r4 = arg0 + 4;
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = sub_DllBox_0001C560(M2C_FIELD(temp_r5_3, u8 **, 4), arg1);
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 1:
        goto sw0_1;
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
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_34;
sw0_2:
    temp_r4_2 = M2C_FIELD(temp_r5_3, u8 **, 4);
    sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    goto block_34;
sw0_1:
    sub_DllBox_00010F50(arg0);
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    sub_DllBox_00011A14(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), 8, arg0 + 0x54, 0, 0);
    var_r0 = 3;
    goto block_22;
sw0_3:
    sub_DllBox_000001D0(0x60006, 0, -1, 0);
    return 0x41;
sw0_4:
    temp_r5_4 = M2C_FIELD(temp_r5_3, u8 **, 0);
    sub_DllBox_00000348(M2C_FIELD(temp_r5_4, s32 *, 4), 2, 0x75, 0);
    sub_DllBox_00000350(M2C_FIELD(temp_r5_4, s32 *, 4), 2, 0x75, 1, 1);
sw0_5:
    temp_r5 = M2C_FIELD(temp_r4, s16 *, 0x20);
    sub_DllBox_0000FE38(arg0, -1);
    return sub_DllBox_0000FDC0(arg0, temp_r5, M2C_FIELD(temp_r4, s16 *, 0x20), 0x3F, 1);
sw0_6:
    temp_r5_5 = M2C_FIELD(temp_r5_3, u8 **, 0);
    sub_DllBox_00000348(M2C_FIELD(temp_r5_5, s32 *, 4), 2, 0x76, 0);
    sub_DllBox_00000350(M2C_FIELD(temp_r5_5, s32 *, 4), 2, 0x76, 1, 1);
sw0_7:
    temp_r5_2 = M2C_FIELD(temp_r4, s16 *, 0x20);
    sub_DllBox_0000FE38(arg0, 1);
    return sub_DllBox_0000FDC0(arg0, temp_r5_2, M2C_FIELD(temp_r4, s16 *, 0x20), 0x3F, 1);
sw0_8:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r4, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 4), s32 *, 0x1C)));
    temp_r4_3 = M2C_FIELD(temp_r5_3, u8 **, 4);
    sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_3, sub_DllBox_000001E0(M2C_FIELD(temp_r4_3, s32 *, 0x1C))));
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    var_r0 = 0x53;
block_22:
    M2C_FIELD(arg0, s32 *, 0x40) = k0;
    return var_r0;
sw0_9:
    temp_r0_2 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 4), s32 *, 0x1C));
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_3 + 0x400 + 0x104, M2C_FIELD(temp_r0_3, s32 *, 0x520), M2C_FIELD(temp_r4, s16 *, 0x20), temp_r0_2);
    if (sub_DllBox_00000180(M2C_FIELD(temp_r5_3, s32 *, 0x520)) != 0) {
        goto block_34;
    }
    M2C_FIELD(temp_r4, u8 *, 0x1E) = temp_r0_2;
    if (sub_DllBox_00000188(M2C_FIELD(temp_r5_3, s32 *, 0x520), 2) == 0) {
        goto block_26;
    }
    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
    return 0x3F;
block_26:
    temp_r0_4 = M2C_FIELD(temp_r4, u8 *, 0x1E);
    if ((u32) temp_r0_4 < 0x1EU) {
        goto block_28;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *, 0x32) = (u8) (temp_r0_4 - 0x1E);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = 0xFE;
    goto block_30;
block_28:
    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
    if ((u16) M2C_FIELD(temp_r4, s16 *, 0x20) == 0xFF) {
        goto block_31;
    }
    M2C_FIELD(temp_r1, u8 *, 0x32) = temp_r0_4;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = (s8) (u16) M2C_FIELD(temp_r4, s16 *, 0x20);
block_30:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    return sub_DllBox_00010748(arg0, 0);
block_31:
    M2C_FIELD(temp_r1, u8 *, 0x32) = temp_r0_4;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = 0xFD;
    goto block_30;
sw0_10:
    temp_r0_5 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 4), s32 *, 0x18));
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x50);
    sub_DllBox_000132B4(temp_r0_6 + 0x400 + 0x104, M2C_FIELD(temp_r0_6, s32 *, 0x520), M2C_FIELD(temp_r4, s16 *, 0x20), temp_r0_5);
    if (sub_DllBox_00000180(M2C_FIELD(temp_r5_3, s32 *, 0x520)) != 0) {
        sub_DllBox_000106FC(M2C_FIELD(temp_r5_3, u8 **, 0));
        temp_r0_7 = M2C_FIELD(temp_r5_3, u8 **, 4);
        sub_DllBox_000002B0(M2C_FIELD(temp_r0_7, s32 *, 0x1C), sub_DllBox_000112B0(temp_r0_7, temp_r0_5));
        temp_r4_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4_4, sub_DllBox_000001E0(M2C_FIELD(temp_r4_4, s32 *, 0x1C))));
sw0_0:
block_34:
        return 0x3F;
    }
    { u8 *at_8 = &M2C_FIELD(temp_r4, u8 *, 0x1E); *at_8 = temp_r0_5; }
    temp_r5_6 = M2C_FIELD(temp_r5_3, u8 **, 4);
    temp_r8 = temp_r5_3 + 0x400 + 0x128;
    temp_r7 = temp_r5_3 + 0x500 + 0x2A;
    if (sub_DllBox_00000360(M2C_FIELD(temp_r5_6, s32 *, 0x14)) == 0) {
        goto block_41;
    }
    if (temp_r8 == 0) {
        goto block_39;
    }
    if (temp_r7 == 0) {
        goto block_39;
    }
    goto block_40;
block_39:
    goto block_41;
block_40:
    sub_DllBox_00000368(M2C_FIELD(temp_r5_6, s32 *, 0x14), temp_r8, temp_r7);
block_41:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r4, s16 *, 0x20), M2C_FIELD(temp_r4, u8 *, 0x1E));
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    return 0x40;
}

extern "C" s32 sub_DllBox_000047C4(u8 *arg0, s32 arg1) {
    return sub_DllBox_000047C4_body(arg0, arg1, 63);
}
