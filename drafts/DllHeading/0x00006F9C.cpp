//! DllHeading:0x00006F9C sub_DllHeading_00006F9C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllHeading_00000220(...);
extern "C" s32 sub_DllHeading_00000288(...);
extern "C" s32 sub_DllHeading_000005C0(...);
extern "C" s32 sub_DllHeading_000046D8(...);
extern "C" s32 sub_DllHeading_00004AE8(...);
extern "C" s32 sub_DllHeading_00004B74(...);
extern "C" s32 sub_DllHeading_00004CB8(...);
extern "C" s32 sub_DllHeading_00004E1C(...);
extern "C" s32 sub_DllHeading_00004EEC(...);
extern "C" s32 sub_DllHeading_00005208(...);
extern "C" s32 sub_DllHeading_00005370(...);
extern "C" s32 sub_DllHeading_000055DC(...);
extern "C" s32 sub_DllHeading_000064B4(...);
extern "C" s32 sub_DllHeading_00006868(...);
extern "C" s32 sub_DllHeading_000077F4(...);
extern "C" s32 sub_DllHeading_00008890(...);
















extern "C" s32 sub_DllHeading_00006F9C(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    if (M2C_FIELD(arg0, s32 *, 0x34) != 3) {
        if (sub_DllHeading_000064B4(arg0) != 0) {
            sub_DllHeading_00005370(M2C_FIELD(arg0, s32 *, 0xB4));
            return 3;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        sub_DllHeading_000005C0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC8), s32 *, 0xC));
        sub_DllHeading_00005208(M2C_FIELD(arg0, s32 *, 0xA4), 0);
        sub_DllHeading_000046D8(arg0);
        sub_DllHeading_00006868(arg0);
        sub_DllHeading_00004EEC(arg0);
        sub_DllHeading_00004E1C(M2C_FIELD(arg0, s32 *, 0xA8));
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xAC);
        sub_DllHeading_00008890(temp_r5);
        sub_DllHeading_000005C0(M2C_FIELD(temp_r5, s32 *, 0x10));
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xB0);
        sub_DllHeading_00004CB8(temp_r5_2);
        sub_DllHeading_000005C0(M2C_FIELD(temp_r5_2, s32 *, 0x10));
        sub_DllHeading_00004B74(M2C_FIELD(arg0, s32 *, 0xB4), 0);
        sub_DllHeading_00004AE8(M2C_FIELD(arg0, s32 *, 0xC4));
        return 2;
    }
    if (sub_DllHeading_000077F4(arg0) != 0) {
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xB0);
        sub_DllHeading_00000288(temp_r5_3 + 4, M2C_FIELD(temp_r5_3, s32 *, 0x10), 6);
        M2C_FIELD(temp_r5_3, s8 *, 0x1C) = 2;
        sub_DllHeading_00005370(M2C_FIELD(arg0, s32 *, 0xB4));
        temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r0_c = temp_r0;
        if (M2C_FIELD(temp_r0_c, s32 *, 0x2C) == -1) {
            M2C_FIELD(temp_r0_c, s32 *, 0x2C) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB8);
        if (M2C_FIELD(temp_r0_2, s32 *, 0x60) == -1) {
            M2C_FIELD(temp_r0_2, s32 *, 0x60) = 0;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB8);
        if (M2C_FIELD(temp_r0_3, s32 *, 0x94) == -1) {
            M2C_FIELD(temp_r0_3, s32 *, 0x94) = 0;
        }
        sub_DllHeading_000055DC(M2C_FIELD(arg0, s32 *, 0xC4), 0);
        sub_DllHeading_000055DC(M2C_FIELD(arg0, s32 *, 0xC4), 1);
        sub_DllHeading_000055DC(M2C_FIELD(arg0, s32 *, 0xC4), 2);
        sub_DllHeading_00000220(0x10001A, 0, -1, 0);
        return 5;
    }
    sub_DllHeading_000005C0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC8), s32 *, 0xC));
    sub_DllHeading_00005208(M2C_FIELD(arg0, s32 *, 0xA4), 0);
    sub_DllHeading_000046D8(arg0);
    sub_DllHeading_00006868(arg0);
    sub_DllHeading_00004EEC(arg0);
    sub_DllHeading_00004E1C(M2C_FIELD(arg0, s32 *, 0xA8));
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xAC);
    sub_DllHeading_00008890(temp_r5);
    sub_DllHeading_000005C0(M2C_FIELD(temp_r5, s32 *, 0x10));
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xB0);
    sub_DllHeading_00004CB8(temp_r5_2);
    sub_DllHeading_000005C0(M2C_FIELD(temp_r5_2, s32 *, 0x10));
    sub_DllHeading_00004B74(M2C_FIELD(arg0, s32 *, 0xB4), 0);
    sub_DllHeading_00004AE8(M2C_FIELD(arg0, s32 *, 0xC4));
    return 2;
}
