//@flags: fpreg
//! DllField:0x0004E4DC sub_DllField_0004E4DC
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u32 sub_DllField_000010A8(s32, u32);
extern "C" s32 sub_DllField_00002578(s32, int);
extern "C" s32 sub_DllField_00002580(s32, s32, u16);







extern "C" s32 sub_DllField_0004E4DC(s32 arg0, u8 *arg1) {
    s32 h0;
    s32 temp_r0_3;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_sb;
    u16 temp_r6;
    u16 temp_r7;
    u32 temp_r0_2;
    u32 temp_r4;
    u16 h4 = (u16) M2C_FIELD((arg1 + 8), s32 *, 4);
    s16 h5 = (u16) M2C_FIELD(arg1, s32 *, 8);
    u32 var_r4;
    u8 *temp_r0;
    temp_r4 = M2C_FIELD(arg1, u32 *, 4);
    temp_r7 = h5;
    temp_r6 = h4;
    temp_r0 = M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x1C);
    h0 = M2C_FIELD(temp_r0, s32 *, 0);
    temp_r8 = M2C_FIELD(temp_r0, s32 *, 0x14);
    s32 h12 = h0 + 0x12000 + 0x9A0;
    temp_sb = h12;
    if (temp_r4 == -1U) {
        goto block_3;
    }
    if (sub_DllField_00000B28(temp_r8) > temp_r4) {
        goto block_13;
    }
block_2:
    sub_DllField_00000330(0, 0, 0);
    goto block_16;
block_3:
    s32 h10 = temp_r8;
    u32 h7 = sub_DllField_00000B28(h10);
    temp_r0_2 = h7;
    var_r4 = 0;
    s64 h3 = (s64) temp_r0_2;
    if ((s32)(h3) <= (s32)0) {
        goto block_16;
    }
loop_4:
    if (sub_DllField_00000B38(sub_DllField_000010A8(temp_r8, var_r4), 2) != 0) {
        goto block_10;
    }
    if (sub_DllField_00000B28(temp_r8) > var_r4) {
        goto block_7;
    }
block_6:
    sub_DllField_00000330(0, 0, 0);
    goto block_10;
block_7:
    s32 h1 = 0xD1;
    s32 h9 = 0;
    temp_r3 = (s8)sub_DllField_000010A8(temp_r8, var_r4);
    if (temp_r7 == 0x7D0) {
        goto block_12;
    }
    u32 h8 = temp_r7 - 0x100;
    u32 h11 = h8;
    u32 h6 = (h11) - (s8)h1;
    if ((((h6) - 0x700)) != h9) {
        goto block_6;
    }
    sub_DllField_00002578(temp_r3, (u8) temp_r6);
block_10:
    var_r4 += 1;
    if (var_r4 < temp_r0_2) {
        goto loop_4;
    }
    goto block_16;
block_12:
    sub_DllField_00002580(temp_r3, temp_sb, temp_r6);
    goto block_10;
block_13:
    temp_r0_3 = sub_DllField_000010A8(temp_r8, temp_r4);
    if (temp_r7 == 0x7D0) {
        goto block_17;
    }
    if (((temp_r7 - 0x700) - 0xD1) != 0) {
        goto block_2;
    }
    sub_DllField_00002578(temp_r0_3, (u8) temp_r6);
block_16:
    return 0;
block_17:
    sub_DllField_00002580(temp_r0_3, temp_sb, temp_r6);
    goto block_16;
}
