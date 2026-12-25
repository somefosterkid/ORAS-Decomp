//@flags: fpreg
//! DllContest:0x0001047C sub_DllContest_0001047C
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


extern "C" s32 sub_DllContest_000003C8(s32, int, int);
extern "C" s32 sub_DllContest_000004A0(...);
extern "C" s32 sub_DllContest_000004A8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContest_000004B0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContest_000004E0(...);
extern "C" s32 sub_DllContest_000004E8(s32);
extern "C" s32 sub_DllContest_000004F0(s32);
extern "C" s32 sub_DllContest_0000979C(u8 *, u32);
extern "C" s32 sub_DllContest_00009890(u8 *);
extern "C" s32 sub_DllContest_00009A94(u8 *);
extern "C" s32 sub_DllContest_00009B78(...);
extern "C" s32 sub_DllContest_00009C58(...);
extern "C" s32 sub_DllContest_00009CF8(...);
extern "C" s32 sub_DllContest_00009D5C(u8 *, int, int);
extern "C" s32 sub_DllContest_00009DBC(u8 *, int);
extern "C" s32 sub_DllContest_00009E44(u8 *, u32);
















extern s32 data_DllContest_000142F0;

static inline void TwinHeld(u8 * arg0, int kHeld)
{
    sub_DllContest_000003C8(M2C_FIELD(arg0, s32 *, 0x18), 0x16C, kHeld);
}

extern "C" u8 sub_DllContest_0001047C(u8 *arg0, u32 arg1, u32 arg2) {
    u32 arg2_s = arg2;
    s32 var_r5_2;
    s32 var_r5_3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r5;
    u32 var_r5;
    u32 var_r8;
    u8 var_r1;
    var_r8 = arg1;
    var_r5 = 0;
    do {
        sub_DllContest_000004A0(M2C_FIELD(arg0, s32 *, 0x20), var_r5, M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_000142F0) + (var_r5 * 0x24))), s32 *, 0x20));
        var_r5 += 1;
    } while (var_r5 < 4U);
    temp_r1 = arg1 - 4;
    if (!(temp_r1 > 3U)) {
        if (arg2 > 3U) {
            goto block_5;
        }
        goto block_6;
    }
block_5:
    goto block_11;
block_6:
    var_r5_2 = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0x24C) == arg1)) {
        var_r5_2 = 1;
        sub_DllContest_00009D5C(arg0, 0, 0x60);
    }
    u32 arg1_156 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
    sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), arg1_156, 0);
    M2C_FIELD(arg0, u32 *, 0x24C) = arg1;
    M2C_FIELD((arg0 + 0x24C), s32 *, 4) = 0;
    if (!(var_r5_2 == 0)) {
        sub_DllContest_00009D5C(arg0, 5, 0x60);
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x250);
    var_r8 = (u32) (u8) temp_r0;
    sub_DllContest_000004E0(M2C_FIELD(arg0, s32 *, 0x24), (u8) temp_r0);
    sub_DllContest_000004E8(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_000004F0(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_00009CF8(arg0, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009C58(arg0, sub_DllContest_00009E44(arg0, arg1));
    sub_DllContest_00009B78(arg0, 1, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009A94(arg0);
    sub_DllContest_00009890(arg0);
    sub_DllContest_000003C8(M2C_FIELD(arg0, s32 *, 0x18), 0x16C, 0);
    sub_DllContest_0000979C(arg0, arg1);
    sub_DllContest_00009DBC(arg0, 1);
    var_r1 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
    goto block_28;
block_11:
    temp_r0_2 = arg2 - 4;
    if (arg1 > 3U) {
        goto block_19;
    }
    if (temp_r0_2 > 3U) {
        goto block_16;
    }
    sub_DllContest_000004E0(M2C_FIELD(arg0, s32 *, 0x24), (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_000004E8(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_000004F0(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_00009CF8(arg0, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009B78(arg0, 1, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009890(arg0);
    sub_DllContest_000003C8(M2C_FIELD(arg0, s32 *, 0x18), 0x16C, 0);
    if (arg1 != 0) {
        goto block_15;
    }
block_14:
    var_r1 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
    goto block_28;
block_15:
    u8 val = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
    sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), val, 0);
    goto block_29;
block_16:
    if (!(arg2 > 3U)) {
        sub_DllContest_000004E0(M2C_FIELD(arg0, s32 *, 0x24), (u8) M2C_FIELD(arg0, u32 *, 0x250));
        sub_DllContest_000004E8(M2C_FIELD(arg0, s32 *, 0x24));
        sub_DllContest_000004F0(M2C_FIELD(arg0, s32 *, 0x24));
        sub_DllContest_00009CF8(arg0, (u8) M2C_FIELD(arg0, u32 *, 0x250));
        u32 arg1_207 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
        sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), arg1_207, 0);
        sub_DllContest_00009B78(arg0, 1, arg2_s);
        sub_DllContest_00009890(arg0);
        if (arg1 == 0) {
            goto block_14;
        }
        goto block_29;
    }
block_19:
    if (!(temp_r1 > 3U)) {
        if (temp_r0_2 > 3U) {
            goto block_22;
        }
        goto block_23;
    }
block_22:
    goto block_30;
block_23:
    var_r5_3 = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0x24C) == arg1)) {
        var_r5_3 = 1;
        sub_DllContest_00009D5C(arg0, 0, 0x60);
    }
    u8 val_2 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
    sub_DllContest_000004A8(M2C_FIELD(arg0, void **, 0x20), val_2, 0);
    M2C_FIELD(arg0, u32 *, 0x24C) = arg1;
    M2C_FIELD((arg0 + 0x24C), s32 *, 4) = 0;
    var_r8 = 0;
    sub_DllContest_000004E0(M2C_FIELD(arg0, s32 *, 0x24), 0U);
    sub_DllContest_000004E8(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_000004F0(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_00009CF8(arg0, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009B78(arg0, 1, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009A94(arg0);
    sub_DllContest_00009890(arg0);
    TwinHeld(arg0, 0);
    sub_DllContest_00009DBC(arg0, 1);
    if (!(var_r5_3 == 0)) {
        sub_DllContest_00009D5C(arg0, 5, 0x60);
    }
    sub_DllContest_00009C58(arg0, sub_DllContest_00009E44(arg0, arg1));
    sub_DllContest_0000979C(arg0, arg1);
    var_r1 = (u8) M2C_FIELD(arg0, u32 *, 0x24C);
block_28:
    sub_DllContest_000004B0(M2C_FIELD(arg0, void **, 0x20), var_r1, 0);
block_29:
    sub_DllContest_00009CF8(arg0, var_r8);
    return (u8) var_r8;
block_30:
    temp_r5 = arg1 - 9;
    if (temp_r5 > 3U) {
        goto block_29;
    }
    sub_DllContest_000003C8(M2C_FIELD(arg0, s32 *, 0x18), 0x16C, 0);
    M2C_FIELD(arg0, u32 *, 0x250) = temp_r5;
    sub_DllContest_000004E0(M2C_FIELD(arg0, s32 *, 0x24), (u8) temp_r5);
    sub_DllContest_000004E8(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_000004F0(M2C_FIELD(arg0, s32 *, 0x24));
    sub_DllContest_00009CF8(arg0, (u8) M2C_FIELD(arg0, u32 *, 0x250));
    sub_DllContest_00009890(arg0);
    if (arg1 != 9) {
        goto block_15;
    }
    goto block_14;
}
