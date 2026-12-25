//! DllBox:0x0000B778 sub_DllBox_0000B778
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" s16 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBox_00000200(s32, int);
extern "C" s32 sub_DllBox_000002E8(int, int, int, int);
extern "C" s32 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_000003B0(u32 v);
extern "C" s32 sub_DllBox_0000EB80(u8 *, int);
extern "C" s32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_00010F50(u8 *);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" s32 sub_DllBox_00011A14(s32, int, u8 *, int, int);
extern "C" s32 sub_DllBox_000122D0(u8 *, int, int, int);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_00012D5C(s32);
extern "C" u32 sub_DllBox_0001CF18(u8 *, s32);


















static s32 sub_DllBox_0000B778_body(u8 *arg0, s32 arg1, s32 k0) {
    s16 temp_r0_4;
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r0;
    u8 temp_r0_5;
    u8 temp_r1;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sb;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = sub_DllBox_0001CF18(M2C_FIELD(temp_r4, u8 **, 4), arg1);
    switch (temp_r0) {
    case 6:
        goto sw0_6;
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
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_39;
sw0_6:
    M2C_FIELD(temp_r4, u8 *, 0x539) = (u8) M2C_FIELD(temp_r4, u8 *, 0x538);
    temp_r0_2 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
    if (temp_r0_2 == 0x95) {
        goto block_12;
    }
    M2C_FIELD(temp_r4, u8 *, 0x538) = (u8) (temp_r0_2 - 0x96);
    goto block_13;
block_12:
    M2C_FIELD(temp_r4, u8 *, 0x538) = 0xFFU;
block_13:
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x538);
    if (M2C_FIELD(temp_r4, u8 *, 0x539) == temp_r1) {
        goto block_15;
    }
    goto block_16;
block_15:
    goto block_17;
block_16:
    sub_DllBox_0000EB80(arg0, temp_r1);
block_17:
    temp_r6 = M2C_FIELD(temp_r4, u8 **, 4);
    temp_r8 = temp_r4 + 0x400 + 0x128;
    temp_sb = temp_r4 + 0x500 + 0x2A;
    if (sub_DllBox_00000360(M2C_FIELD(temp_r6, s32 *, 0x14)) == 0) {
        goto block_21;
    }
    if (temp_r8 == 0) {
        goto block_21;
    }
    if (temp_sb == 0) {
        goto block_21;
    }
    goto block_22;
block_21:
    goto block_23;
block_22:
    sub_DllBox_00000368(M2C_FIELD(temp_r6, s32 *, 0x14), temp_r8, temp_sb);
block_23:
    sub_DllBox_000003B0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x18));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558) = 0;
    return 0x12;
sw0_1:
    sub_DllBox_00010F50(arg0);
    sub_DllBox_000122D0(arg0, 0, 0, -1);
    sub_DllBox_00011A14(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), 8, arg0 + 0x54, 0, 0);
    var_r0 = 3;
    goto block_38;
sw0_2:
    return sub_DllBox_00010748(arg0, 1);
sw0_3:
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        goto block_28;
    }
    sub_DllBox_000001F8(0, 0, 0);
    goto block_29;
block_28:
    temp_r8_2 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r6_2 = arg0 + 4;
    s32 arg0_214 = M2C_FIELD(arg0, s32 *, 0);
    temp_r0_3 = sub_DllBox_00000200(arg0_214, 0xC);
    M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_3, u8 **, 0) = (u8 *) (temp_r6_2 + 0x28);
    M2C_FIELD(temp_r0_3, u16 *, 8) = 1;
    M2C_FIELD(temp_r0_3, s16 *, 0xA) = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r8_2, u8 **, 4), s32 *, 0x1C));
    M2C_FIELD(temp_r6_2, u8 **, 0x48) = temp_r0_3;
block_29:
    M2C_FIELD(arg0, s32 *, 0x40) = 0x6D;
    M2C_FIELD(arg0, s8 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_DllBox_000002E8(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    return 2;
sw0_4:
    sub_DllBox_000001D0(0x60006, 0, -1, 0);
block_31:
    return 0x11;
sw0_5:
    temp_r0_4 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
    if (temp_r0_4 == 0x95) {
        goto block_35;
    }
    if ((u32) temp_r0_4 < 0x96U) {
        goto block_36;
    }
    temp_r0_5 = temp_r0_4 - 0x96;
    M2C_FIELD(temp_r4, u8 *, 0x538) = temp_r0_5;
    sub_DllBox_0000EB80(arg0, temp_r0_5);
    goto block_37;
block_35:
    M2C_FIELD(temp_r4, u8 *, 0x538) = 0xFFU;
    sub_DllBox_0000EB80(arg0, 0xFFU);
    goto block_37;
block_36:
    M2C_FIELD(temp_r4, u8 *, 0x538) = 0x7FU;
    sub_DllBox_00012D5C(M2C_FIELD(temp_r4, s32 *, 0));
block_37:
    M2C_FIELD(temp_r4, u8 *, 0x539) = (u8) M2C_FIELD(temp_r4, u8 *, 0x538);
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    var_r0 = 0x53;
block_38:
    M2C_FIELD(arg0, s32 *, 0x40) = k0;
    return var_r0;
block_39:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    M2C_FIELD((arg0 + 4), s16 *, 0x20) = (s16) M2C_FIELD(temp_r4, u8 *, 0x538);
    goto block_31;
sw0_0:
    return 0x10;
}

extern "C" s32 sub_DllBox_0000B778(u8 *arg0, s32 arg1) {
    return sub_DllBox_0000B778_body(arg0, arg1, 16);
}
