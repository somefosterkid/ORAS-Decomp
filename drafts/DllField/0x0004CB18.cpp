//@flags: fpreg
//! DllField:0x0004CB18 sub_DllField_0004CB18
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


extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u8 a, s8 b, u32 c);
extern "C" u32 sub_DllField_00000B28(s32);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000010A8(s32, s32);
extern "C" s32 sub_DllField_000010D0(u8, s32, s32, s32 *, int, int);
extern "C" s32 sub_DllField_000023C0(...);







//! DllField:0x0004CB18 sub_DllField_0004CB18
extern "C" s32 sub_DllField_0004CB18(s32 arg0, u8 *arg1) {
    u32 h11;
    u8* arg1_c50;
    u8 *temp_r1;
    u8 temp_r7;
    s32 temp_r0_2;
    s32 *temp_r6;
    s32 temp_r0;
    s32 temp_sb;
    s16 temp_r4;
    arg1_c50 = arg1;
    u8 * h6 = arg1_c50;
    u8 * h6_t58 = h6;
    temp_r1 = h6_t58 + 4;
    temp_sb = M2C_FIELD(temp_r1, s32 *, 8);
    temp_r7 = (u8) M2C_FIELD(temp_r1, s32 *, 4);
    temp_r4 = (s16) M2C_FIELD(h6, s32 *, 4);
    temp_r6 = M2C_FIELD((M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC)), s32 **, 0x1C);
    s16 h10 = temp_r4;
    s32 temp_r8 = M2C_FIELD(temp_r6, s32 *, 0x14);
    s32 h1 = 0x194;
    s32 h12 = temp_r8;
    if (!(temp_r4 == -2)) {
        if (h10 == -1) {
            goto block_6;
        }
        h11 = sub_DllField_00000B28(h12);
        if (!(h11 <= (u32) temp_r4)) {
            if ((s32) temp_r4 >= 0) {
                goto block_12;
            }
        }
        {
            s32 arg2_2 = 0;
            sub_DllField_00000330(0, 0, arg2_2);
        }
        return 0;
    }
    u8 h5 = temp_r7;
    s32 h13 = temp_sb;
    s32 h7 = sub_DllField_00000278(8);
    u32 h9 = M2C_FIELD(temp_r6, s32 *, 0);
    sub_DllField_000023C0(h5, h13, h9 + 0x3800 + h1, h7, temp_r6, 0);
    goto block_15;
block_6:
    {
        s32 h15 = h12;
        u16 count = sub_DllField_00000B28(h15);
        for (u32 i = 0; i < count; i++) {
            s32 h15_t16 = h15;
            s32 h2 = h15_t16;
            temp_r0 = sub_DllField_000010A8(h2, i);
            s32 h14 = temp_r0;
            if (h14 != 0) {
                u8 a_98 = temp_r7;
                sub_DllField_000010D0(a_98, temp_sb, h14, temp_r6, 0, 0);
            } else {
                u16 h0;
                h0 = 0;
                sub_DllField_00000330(h0, 0, 0);
            }
        }
    }
    return 0;
block_12:
    s32 h4 = h12;
    temp_r0_2 = sub_DllField_000010A8(h4, temp_r4);
    if (!(temp_r0_2 == 0)) {
        sub_DllField_000010D0(temp_r7, temp_sb, temp_r0_2, temp_r6, 0, 0);
        goto block_15;
    }
    sub_DllField_00000330(0, 0, 0);
block_15:
    return 0;
}
