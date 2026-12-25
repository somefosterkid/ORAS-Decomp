//! DllField:0x000CDDD8 sub_DllField_000CDDD8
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001260(s32, int);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" s32 sub_DllField_0006B6D4(s32, int);
extern "C" s32 sub_DllField_0006CF78(u8 *, int, int, int, int);
extern "C" s32 sub_DllField_0006D650(u8 *, u8);
extern "C" s32 sub_DllField_0007EC60(u8 *);
extern "C" s32 sub_DllField_000AFE34(s32);
extern "C" s32 sub_DllField_000B1D40(s32);
extern "C" s32 sub_DllField_000C9608(s32);
extern "C" s32 sub_DllField_000CDC94(u8 *, u8);
extern "C" s32 sub_DllField_000D4F88(s32);













static __forceinline void Step1(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    if (!(M2C_FIELD(arg0, u8 *, 0x9C) != 1)) {
        sub_DllField_0006B6D4(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    }
}
static __forceinline void Piece1(u8 *arg0, s32 val1, s32 val1_1) { M2C_FIELD ( arg0 , s32 * , 0xA0 ) = val1 ; M2C_FIELD ( arg0 , s8 * , 0x118 ) = val1_1 ; }
extern "C" u8 sub_DllField_000CDDD8(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x70), 1) == 0)) {
        if (sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x70), 1) == 0) {
            goto block_37;
        }
        if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x70), 1) == 0) {
            goto block_4;
        }
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x70), 1);
    }
block_4:
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x80);
    switch (temp_r0_2) {
    case 0:
        goto sw0_0;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 1:
        goto sw0_1;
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
    default:
        goto block_6;
    }
block_6:
    goto block_36;
sw0_0:
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    return M2C_FIELD(arg0, u8 *, 0xCD);
sw0_2:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), u8 *, 0x16) == 1) {
        goto block_37;
    }
    if (sub_DllField_000B1D40(M2C_FIELD(arg0, s32 *, 0x48)) == 0) {
        goto block_37;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC3) != 9) {
        goto block_34;
    }
    sub_DllField_000CDC94(arg0, M2C_FIELD(arg0, u8 *, 0xCD));
    sub_DllField_0007EC60(arg0);
    sub_DllField_0006CF78(arg0, 0, 1, 2, 0);
    sub_DllField_0006D650(arg0, M2C_FIELD(arg0, u8 *, 0x80));
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xCD);
    if (!(temp_r0 == 0xE)) {
        s32 kept = 0;
        M2C_FIELD(arg0, s32 *, 0xA0) = kept;
    }
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    return temp_r0;
sw0_3:
    if (sub_DllField_000D4F88(M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
        goto block_37;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC3) != 9) {
        goto block_34;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    Step1(arg0);
block_27:
    sub_DllField_0006CF78(arg0, 0, 1, 2, 0);
    sub_DllField_0007EC60(arg0);
    return M2C_FIELD(arg0, u8 *, 0xCD);
sw0_1:
    if (sub_DllField_000C9608(M2C_FIELD(arg0, s32 *, 0x50)) == 0) {
        goto block_37;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0xC3) != 9)) {
        s32 kept_2 = 0;
        M2C_FIELD(arg0, s32 *, 0xA0) = kept_2;
        {
            s8 *at_7 = &M2C_FIELD(arg0, s8 *, 0x118);
            *at_7 = 0;
        }
        goto block_27;
sw0_4:
sw0_5:
sw0_6:
sw0_7:
        if (sub_DllField_000AFE34(M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
            goto block_37;
        }
        if (M2C_FIELD(arg0, u8 *, 0xC3) != 9) {
            goto block_34;
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        goto block_27;
    }
block_34:
    return 0x34U;
sw0_8:
    Piece1(arg0, 0, 0);
    sub_DllField_0007EC60(arg0);
    return M2C_FIELD(arg0, u8 *, 0xCD);
block_36:
    sub_DllField_00000330(0, 0, 0);
block_37:
    return 0x32U;
}
