//! DllField:0x00019BF8 sub_DllField_00019BF8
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


extern "C" s32 sub_DllField_00000BB8(u32, int);
extern "C" u32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000CA8(...);
extern "C" s32 sub_DllField_00000D60(s32, s32 *, s32 *);
extern "C" s32 sub_DllField_00000DD8(s32);
extern "C" s32 sub_DllField_0008F6EC(...);






extern "C" s32 sub_DllField_00019BF8(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 arg3_c = arg3;
    s32 sp0[16];
    s32 sp40[14];
    s32 sp78[3];
    s32 temp_r1;
    s32 temp_r8;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r0_2;
    u32 var_r0;
    u32 var_r4_2;
    u8 temp_r0;
    u8 temp_r2_2;
    u8 *temp_r2;
    if (!(*arg2 == 9)) {
        if (arg3_c == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_55;
    }
    u8 * h7 = arg0;
    temp_r0 = M2C_FIELD(h7, u8 *, 0x15);
    if (!(temp_r0 == 3)) {
        if (temp_r0 == 0) {
            goto block_7;
        }
    } else {
block_7:
        var_r4 = 0;
        s32 h12 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0_2 = h12;
        temp_r8 = sub_DllField_00000BB8(temp_r0_2, 1);
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x34);
        temp_r1 = sub_DllField_00000BB8(temp_r0_2, -1);
        if (!(M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 0x164), u8 *, 0x24) != 0xA)) {
            arg3 = 1;
            var_r4 = arg3;
        }
        u8 h1 = *arg0;
        s32 h11 = temp_r8;
        if (!(((u8) (*arg0)) == temp_r0_2)) {
            if (((u8) (h1)) == h11) {
                goto block_13;
            }
            if (((u8) (*arg0)) == temp_r1) {
                goto block_13;
            }
        } else {
block_13:
            goto block_15;
        }
        if (var_r4 == 0) {
            goto block_55;
        }
block_15:
        u8 * h8 = temp_r2;
        u8 * h0 = h8;
        {
            u8 *map_1 = M2C_FIELD(h0, u8 **, 0x10C);
            sub_DllField_0008F6EC(sp40, M2C_FIELD(map_1, s32 *, 0x7C), map_1);
        }
        {
            u8 *map_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
            sub_DllField_0008F6EC(sp0, M2C_FIELD(map_2, s32 *, 0x7C), map_2);
        }
        var_r0 = 0;
        s32 h10 = 9;
        if (var_r4 == 0) {
            goto block_32;
        }
        var_r1 = 0;
        var_r4_2 = h10;
        switch (temp_r0_2) {
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 5:
            goto sw1_5;
        case 7:
            goto sw1_7;
        case 6:
            goto sw1_6;
        case 4:
            goto sw1_4;
        default:
            goto block_18;
        }
block_18:
        goto block_48;
sw1_0:
sw1_1:
sw1_2:
sw1_3:
        u32 h5 = temp_r0_2;
        var_r0 = h5;
        var_r4_2 = h5;
        goto block_31;
sw1_5:
sw2_5:
        var_r0 = 3;
        goto block_44;
sw1_7:
sw2_7:
        var_r0 = 1;
        goto block_47;
        int kHeld2 = 2;
sw1_6:
        var_r0 = kHeld2;
        var_r4_2 = 1;
block_31:
        var_r1 = 1;
        goto block_48;
block_32:
        u8 h6 = *arg2;
        temp_r2_2 = h6;
        var_r1 = 0;
        var_r4_2 = 2;
        switch (temp_r2_2) {
        case 5:
            goto sw2_5;
        case 7:
            goto sw2_7;
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 3:
            goto sw2_3;
        case 4:
            goto sw2_4;
        case 6:
            goto sw2_6;
        default:
            goto block_34;
        }
block_34:
        goto block_48;
sw2_0:
sw2_1:
sw2_2:
sw2_3:
        var_r0 = (u32) temp_r2_2;
        var_r4_2 = var_r0;
        goto block_31;
block_44:
        s32 h4 = var_r1;
        var_r4_2 = h4;
        goto block_31;
sw1_4:
sw2_4:
        int h9 = kHeld2;
        var_r0 = h9;
        goto block_44;
sw2_6:
        int h13 = kHeld2;
        var_r0 = h13;
block_47:
        var_r4_2 = temp_r8;
        goto block_31;
block_48:
        s32 h2 = 0;
        s32 h3 = var_r1;
        if (h3 == 0) {
            goto block_55;
        }
        sub_DllField_00000CA8(M2C_FIELD(arg0, s32 *, 0xC), (u8) var_r0, sp40, 1);
        u8 * h14 = arg0;
        sub_DllField_00000CA8(M2C_FIELD(h14, s32 *, 0xC), (s8) var_r4_2, sp0, 1);
        if (!(sub_DllField_00000D60(M2C_FIELD(arg0, s32 *, 0xC), sp40, sp78) == h2)) {
            if (sub_DllField_00000DD8(sp78[0]) != 0) {
                goto block_55;
            }
        }
        if (!(sub_DllField_00000D60(M2C_FIELD(arg0, s32 *, 0xC), sp0, sp78) == 0)) {
            goto block_54;
        }
        goto block_55;
block_54:
        sub_DllField_00000DD8(sp78[0]);
    }
block_55:
    return 0;
}
