//@flags: fpreg
//! DllBox:0x0000A51C sub_DllBox_0000A51C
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000002B0(...);
extern "C" s32 sub_DllBox_00000368(s32, u16 *, u16 *);
extern "C" s32 sub_DllBox_000003B8(s32);
extern "C" s32 sub_DllBox_0000DF94(...);
extern "C" s32 sub_DllBox_0000E0C4(s32, u8 *);
extern "C" s32 sub_DllBox_0000E160(u8 *);
extern "C" s32 sub_DllBox_0000EF94(u8 *, int);
extern "C" u8 sub_DllBox_000112B0(u8 *, u8);
extern "C" s32 sub_DllBox_0001145C(s32, u8 *, int, int, int, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_00012938(u8 *, int);














extern "C" s32 sub_DllBox_0000A51C(u8 *arg0) {
    u16 sp8;
    s16 var_r7;
    s32 var_r0;
    s32 var_r1;
    u8 temp_r0;
    s32 var_r6;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r5 = arg0 + 4;
    u8 *arg0_8 = arg0 + 0x8;
    temp_r4 = M2C_FIELD(arg0_8, u8 **, 0x48);
    temp_r6 = M2C_FIELD(temp_r4, u8 **, 4);
    if (sub_DllBox_000003B8(M2C_FIELD(temp_r6, s32 *, 0x14)) != 0) {
        {
            u16 spC;
            sub_DllBox_00000368(M2C_FIELD(temp_r6, s32 *, 0x14), &sp8, &spC);
            temp_r2 = M2C_FIELD(arg0, u8 **, 0x50);
            var_r0 = M2C_FIELD(temp_r2, u16 *, 0x528) - sp8;
            if (!(var_r0 >= 0)) {
                var_r0 = 0 - var_r0;
            }
            var_r1 = M2C_FIELD(temp_r2, u16 *, 0x52A) - spC;
        }
        if (!(var_r1 >= 0)) {
            var_r1 = 0 - var_r1;
        }
        if (!((s32) (var_r0 + var_r1) < 4)) {
            var_r6 = M2C_FIELD(temp_r5, u8 *, 0x1E);
            if (!((u32) var_r6 < 0x1EU)) {
                var_r7 = 0xFE;
                var_r6 -= 0x1E;
                sub_DllBox_0001145C(M2C_FIELD(temp_r4, s32 *, 0), temp_r5 + 0x24, 0, 1, 1, 1);
            } else {
                var_r7 = M2C_FIELD(temp_r5, s16 *, 0x20);
                if (!(var_r7 != 0xFF)) {
                    var_r7 = 0xFD;
                }
                sub_DllBox_0001145C(M2C_FIELD(temp_r4, s32 *, 0), temp_r5 + 0x24, 0, 1, 1, 1);
            }
            sub_DllBox_0000EF94(arg0, 0);
            sub_DllBox_000001D0(0x60009, 0, -1, 0);
            temp_r0 = M2C_FIELD(temp_r5, u8 *, 0x1D);
            if (temp_r0 == 0) {
                goto block_16;
            }
            if (temp_r0 == 1) {
                goto block_17;
            }
            if (temp_r0 == 2) {
                goto block_18;
            }
        }
        return 0x4E;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x1D) != 0) {
        temp_r6_2 = M2C_FIELD(temp_r4, u8 **, 4);
        sub_DllBox_000002B0(M2C_FIELD(temp_r6_2, s32 *, 0x1C), sub_DllBox_000112B0(temp_r6_2, M2C_FIELD(temp_r5, u8 *, 0x1E)));
        temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r5, u8 *, 0x1D), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
        return 7;
block_16:
        M2C_FIELD(temp_r4, u8 *, 0x4FC) = var_r6;
        u8 h0 = (s8) var_r7;
        M2C_FIELD(temp_r4, s8 *, 0x4FD) = h0;
        M2C_FIELD(temp_r4, s8 *, 0x4FE) = 1;
        M2C_FIELD(temp_r4, s8 *, 0x4FF) = 1;
        sub_DllBox_0000E160(temp_r4 + 8);
        sub_DllBox_0000E0C4(M2C_FIELD(temp_r4, s32 *, 0), temp_r4 + 8);
        {
            s32 *at_4 = &M2C_FIELD(temp_r4, s32 *, 0x548);
            *at_4 = -1;
        }
        {
            s32 *at_5 = &M2C_FIELD(temp_r4, s32 *, 0x544);
            *at_5 = 3;
        }
        M2C_FIELD(temp_r4, s8 *, 0x534) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
        sub_DllBox_0000DF94(M2C_FIELD(temp_r4, s32 *, 0), sub_DllBox_00012938(temp_r4 + 8, 1));
        return 0x51;
block_17:
        M2C_FIELD(temp_r4, u8 *, 0x4FC) = var_r6;
        M2C_FIELD(temp_r4, s8 *, 0x4FD) = (s8) var_r7;
        M2C_FIELD(temp_r4, s8 *, 0x4FE) = 1;
        M2C_FIELD(temp_r4, s8 *, 0x4FF) = 1;
        sub_DllBox_0000E160(temp_r4 + 8);
        sub_DllBox_0000E0C4(M2C_FIELD(temp_r4, s32 *, 0), temp_r4 + 8);
        {
            s32 *at_12 = &M2C_FIELD(temp_r4, s32 *, 0x548);
            *at_12 = -1;
        }
        {
            s32 *at_13 = &M2C_FIELD(temp_r4, s32 *, 0x544);
            *at_13 = 3;
        }
        M2C_FIELD(temp_r4, s8 *, 0x534) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
        sub_DllBox_0000DF94(M2C_FIELD(temp_r4, s32 *, 0), sub_DllBox_00012938(temp_r4 + 8, 1));
        return 0x51;
block_18:
        M2C_FIELD(temp_r4, u8 *, 0x4FC) = var_r6;
        M2C_FIELD(temp_r4, s8 *, 0x4FD) = (s8) var_r7;
        M2C_FIELD(temp_r4, s8 *, 0x4FE) = 1;
        M2C_FIELD(temp_r4, s8 *, 0x4FF) = 1;
        sub_DllBox_0000E160(temp_r4 + 8);
        sub_DllBox_0000E0C4(M2C_FIELD(temp_r4, s32 *, 0), temp_r4 + 8);
        {
            s32 *at_20 = &M2C_FIELD(temp_r4, s32 *, 0x548);
            *at_20 = -1;
        }
        {
            s32 *at_21 = &M2C_FIELD(temp_r4, s32 *, 0x544);
            *at_21 = 3;
        }
        M2C_FIELD(temp_r4, s8 *, 0x534) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
block_19:
        return 0x51;
    }
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    s32 h1 = 9;
    {
        s32 *at_24 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558);
        *at_24 = 0;
    }
    return h1;
}
