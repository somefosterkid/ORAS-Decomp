//! DllBag:0x000037D4 sub_DllBag_000037D4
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


extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(s32);
extern "C" u32 sub_DllBag_000004E0(s32);
extern "C" s32 sub_DllBag_000004E8(s32);
extern "C" s32 sub_DllBag_00000F98(u8 *);
extern "C" s32 sub_DllBag_00002560(u8 *);
extern "C" s32 sub_DllBag_00008144(u8 *);
extern "C" s32 sub_DllBag_00009DD0(u8 *);
extern "C" u32 sub_DllBag_0000B004(u8 *);
extern "C" s32 sub_DllBag_0000B4B4(u8 *);
extern "C" s32 sub_DllBag_0000C7B4(u8 *);
extern "C" s32 sub_DllBag_0000C8C4(u8 *, u32);












extern "C" s32 sub_DllBag_000037D4(u8 *arg0) {
    s32 temp_r0_4;
    s32 key;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 temp_r0_3;
    u32 var_r1;
    u8 temp_r0_2;
    u8 *temp_r4;
    u8 *arg0_s8;
    arg0_s8 = arg0 + 0x8;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x58);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x24), s32 *, 0x88) != 0) {
        goto block_25;
    }
    temp_r0 = sub_DllBag_00000240(M2C_FIELD(temp_r4, s32 *, 0x14));
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {
    case 7:
        goto sw1_7;
    case 8:
        goto sw1_8;
    case 9:
        goto sw1_9;
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 6:
        goto sw1_6;
    case 10:
        goto sw1_10;
    default:
        goto block_3;
    }
block_3:
    goto block_25;
sw1_7:
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0_s8, u8 **, 0x0), u8 *, 0);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 6) {
            goto block_18;
        }
        goto block_19;
    }
block_18:
    goto block_21;
block_19:
    if (temp_r0_2 == 2) {
        goto block_22;
    }
    sub_DllBag_00000F98(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x3A) = 0;
    return 0xC;
block_21:
    sub_DllBag_00008144(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x3A) = 1;
    return 0x2E;
block_22:
    sub_DllBag_0000C7B4(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x3A) = 0;
    return sub_DllBag_00002560(arg0);
sw1_8:
    sub_DllBag_00000218(0, 0, 0);
    return 0xB;
sw1_9:
    sub_DllBag_0000B4B4(arg0);
    return 0x2C;
sw1_0:
block_25:
    temp_r0_3 = sub_DllBag_0000B004(M2C_FIELD(temp_r4, u8 **, 4));
    switch (temp_r0_3) {
    case 4:
        goto sw2_4;
    case 9:
        goto sw2_9;
    case 10:
        goto sw2_10;
    case 11:
        goto sw2_11;
    case 12:
        goto sw2_12;
    case 13:
        goto sw2_13;
    default:
        goto block_47;
    }
sw2_4:
    var_r1 = sub_DllBag_000004E0(M2C_FIELD(M2C_FIELD(arg0_s8, u8 **, 0x0), s32 *, 0x38));
    goto block_46;
sw2_9:
sw2_10:
sw2_11:
sw2_12:
sw2_13:
    key = temp_r0_3 - 9;
    temp_r0_4 = sub_DllBag_000004E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x34));
    var_r1 = 0;
loop_44:
    if (M2C_FIELD((temp_r0_4 + (var_r1 * 2)), u16 *, 0) != key) {
        var_r1 += 1;
        if (var_r1 < 5U) {
            goto loop_44;
        }
    }
block_46:
    sub_DllBag_0000C8C4(arg0, var_r1);
    return sub_DllBag_00009DD0(arg0);
sw1_1:
sw1_2:
sw1_3:
sw1_4:
sw1_5:
sw1_6:
sw1_10:
block_47:
    return 0xB;
}
