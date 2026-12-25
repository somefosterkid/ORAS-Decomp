//@flags: fpreg
//! DllTitle:0x0001204C sub_DllTitle_0001204C
#include "types.h"
#include <new>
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


extern "C" s32 sub_DllTitle_000001E0(int, int);
extern "C" void *sub_DllTitle_00000240(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllTitle_000002C0(void);
extern "C" s32 sub_DllTitle_000002C8(...);
extern "C" s32 sub_DllTitle_00011A30(...);
extern "C" s32 sub_DllTitle_00011B44(s32);
extern "C" s32 sub_DllTitle_00011BA4(u8 *);
extern "C" s32 sub_DllTitle_00011DCC(u8 *);
extern "C" s32 sub_DllTitle_00012CBC(void);
extern "C" s32 sub_DllTitle_00012EEC(u8 *);











extern "C" void sub_DllTitle_0001204C(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 temp_r0_3;
    s32 var_r4;
    u8 **temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    sub_DllTitle_000001E0(0x7A120, 0);
    temp_r4 = arg0 + 0x380;
    if (M2C_FIELD(arg0, s32 *, 0x38C) != -1) {
        u8 * temp_r4_in = temp_r4;
        sub_DllTitle_00012CBC();
        {
            s8 *at_0 = &M2C_FIELD(temp_r4_in, s8 *, 0x24);
            *at_0 = 0;
        }
        u8 *temp_r4_18 = temp_r4_in + 0x18;
        M2C_FIELD(temp_r4_18, s8 *, 0xD) = 0;
        temp_r4_2 = temp_r4_in + 0x18;
        M2C_FIELD(temp_r4_in, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_2, long long *, 0x4) = 0;
    }
    sub_DllTitle_00011DCC(arg0 + 0x440);
    sub_DllTitle_00011BA4(arg0_s + 0x440);
    temp_r5 = arg0_s + 0x40;
    var_r4 = 0;
    u8 * temp_r5_in = temp_r5;
    do {
        temp_r6 = temp_r5_in + (var_r4 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0x10) != 0) {
            u8 *e = temp_r5_in + (var_r4 * 0x104) + 0x34;
            if (M2C_FIELD(e, s32 *, 0x100) != 0) {
                operator delete(sub_DllTitle_00000240(M2C_FIELD(e, void **, 0x100)));
            }
            {
                s32 *at_4 = &M2C_FIELD(e, s32 *, 0x24);
                *at_4 = 0;
            }
            temp_r0_2 = M2C_FIELD(temp_r5_in, u8 ***, 4);
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0xC)(temp_r0_2, M2C_FIELD(temp_r6, s32 *, 0x10));
            if ((var_r4 == 0) && (M2C_FIELD(temp_r5_in, s32 *, 0x10) == M2C_FIELD(temp_r5_in, s32 *, 0x14))) {
                {
                    s32 *at_5 = &M2C_FIELD(temp_r5_in, s32 *, 0x14);
                    *at_5 = 0;
                }
            }
            M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    {
        u8 ***at_7 = &M2C_FIELD(temp_r5, u8 ***, 4);
        *at_7 = 0;
    }
    {
        s32 *at_8 = &M2C_FIELD(temp_r5, s32 *, 8);
        *at_8 = 0;
    }
    M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
    sub_DllTitle_00012EEC(arg0_s + 0x380);
    sub_DllTitle_00011B44(M2C_FIELD(arg0_s, s32 *, 0x9B0));
    {
        s32 *at_11 = &M2C_FIELD(arg0_s, s32 *, 0x9B0);
        *at_11 = 0;
    }
    sub_DllTitle_00011A30(arg0_s + 0x800 + 0x1B8);
    temp_r0_3 = M2C_FIELD(arg0_s, s32 *, 0x2C);
    if (temp_r0_3 & ~1) {
        if (temp_r0_3 & 1) {
            sub_DllTitle_000002C0();
        }
        sub_DllTitle_000002C8(M2C_FIELD(arg0_s, s32 *, 0x2C) & ~1);
        {
            s32 *at_10 = &M2C_FIELD(arg0_s, s32 *, 0x2C);
            *at_10 = 0;
        }
    }
}
