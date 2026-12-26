//! DllContest:0x0000D60C sub_DllContest_0000D60C
#include "types.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, int);
extern "C" s32 sub_DllContest_0000A244(...);
extern "C" s32 sub_DllContest_0000B4D8(s32);







static s32 sub_DllContest_0000D60C_body(u8 *arg0, s32 k0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;
    u16 temp_r0_3;
    u16 temp_r1_2;
    u32 var_r0_2;
    u8 *temp_r8;
    u8 temp_r1;
    u8 temp_r2;
    u8 *temp_r5_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    s32 temp_r0_s = temp_r0;
    if (!(temp_r0_s == 0)) {
        if (temp_r0_s == 1) {
            goto block_19;
        }
        if (temp_r0 == 2) {
            goto block_21;
        }
        if (temp_r0 == 3) {
            goto block_23;
        }
        sub_DllContest_00000190(0, 0, 0);
        { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 8); *at_0 = 0; }
    } else {
        s32 temp_r0_2;
        temp_r8 = M2C_FIELD(arg0, u8 **, 0x70);
        var_r7 = M2C_FIELD(arg0, s32 *, 0x14);
        temp_r2 = *temp_r8;
        if (temp_r2 != 0) {
            {
                s32 arg1_2 = 8;
                temp_r6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x38), s32 *, arg1_2);
            }
            var_r0_2 = 0;
            if (!IsIndexValid(0, (u32) temp_r2)) {
                goto block_11;
            }
            s32 val_2 = M2C_FIELD(arg0, s32 *, 0x68);
            s32 val = M2C_FIELD(arg0, s32 *, 0x74);
loop_9:
            temp_r1 = M2C_FIELD(((4 - var_r0_2) + val_2), u8 *, 0xCE9);
            if (!(M2C_FIELD((val + (temp_r1 * 0x10)), s32 *, 8) & 0x160)) {
                goto block_12;
            }
            var_r0_2 += 1;
            if ((u32) temp_r2 > var_r0_2) {
                goto loop_9;
            }
        }
block_11:
        sub_DllContest_0000A244(arg0, M2C_FIELD(arg0, s32 *, 0x18) + var_r7, *temp_r8, M2C_FIELD(arg0, s32 *, 0x20));
        goto block_20;
block_12:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x78);
        {
            s32 arg1_2 = 2;
            temp_r1_2 = M2C_FIELD((temp_r0_2 + (temp_r1 * 0x18)), u16 *, arg1_2);
        }
        temp_r0_3 = M2C_FIELD((temp_r0_2 + (M2C_FIELD(arg0, s32 *, 0x20) * 0x18)), u16 *, 0);
        if (!(temp_r0_3 == 0)) {
            if (temp_r1_2 == 0) {
                goto block_15;
            }
        } else {
block_15:
            goto block_11;
        }
        if (!(M2C_FIELD((temp_r6 + (temp_r0_3 * 8)), u8 *, -5) != M2C_FIELD((temp_r6 + (temp_r1_2 * 8)), u8 *, -5))) {
            var_r7 *= 3;
            M2C_FIELD(arg0, s32 *, 0x4C) = k0;
        }
        goto block_11;
block_19:
        temp_r5 = sub_DllContest_0000B4D8(M2C_FIELD(arg0, s32 *, 0x6C));
        if (!(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x84), s32 (**)(...), 0x10)(M2C_FIELD(arg0, u8 ***, 0x84)) & temp_r5)) {
            goto block_26;
        }
block_20:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        goto block_26;
block_21:
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
            goto block_20;
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x80);
        sub_DllContest_00000238(M2C_FIELD(temp_r5_2, s32 *, 0xC), 0x4E, M2C_FIELD(temp_r5_2, s32 *, 0x18));
        sub_DllContest_00000248(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(temp_r5_2, s32 *, 0x18), 0);
        goto block_20;
block_23:
        if (!(M2C_FIELD(arg0, s32 *, 0x4C) != 0)) {
            var_r0 = 1;
            { s32 *at_3 = &M2C_FIELD(arg0, s32 *, 8); *at_3 = 0; }
        } else {
            if (sub_DllContest_000001F0(M2C_FIELD(arg0, s32 *, 0x7C)) == 0) {
                goto block_28;
            }
block_26:
            var_r0 = 0;
        }
        return var_r0;
block_28:
        sub_DllContest_000001F8(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 8) = 0;
        {
            s32 *at_5 = &M2C_FIELD(arg0, s32 *, 0x4C);
            *at_5 = 0;
        }
    }
    return 1;
}

extern "C" s32 sub_DllContest_0000D60C(u8 *arg0) {
    return sub_DllContest_0000D60C_body(arg0, 1);
}
