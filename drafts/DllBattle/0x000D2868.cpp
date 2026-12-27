//! DllBattle:0x000D2868 sub_DllBattle_000D2868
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


extern "C" u32 sub_DllBattle_000004A0(s32, int);
extern "C" s32 sub_DllBattle_000004A8(s32, int);
extern "C" s32 sub_DllBattle_00061A04(...);
extern "C" u32 sub_DllBattle_000A73AC(s32);




static void sub_DllBattle_000D2868_body(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 k0) {
    s32 arg3_s = arg3;
    s8 var_r0;
    s8 var_r0_2;
    s32 var_r8;
    u8 temp_r0;
    u8 temp_r0_2;
    u32 var_r0_3;
    s32 zero = k0;
    var_r8 = 1;
    M2C_FIELD(arg1, s8 *, 0) = 1;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1D);
    if (!(temp_r0 == 1)) {
        if (temp_r0 == 2) {
            goto block_3;
        }
    } else {
block_3:
        goto block_6;
    }
    if (!(temp_r0 == 3)) {
        var_r0 = k0;
    } else {
block_6:
        var_r0 = 1;
    }
    u8 *arg1_s = arg1;
    M2C_FIELD(arg1_s, s8 *, 1) = var_r0;
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 2) {
            goto block_15;
        }
        if (temp_r0_2 == 4) {
            goto block_21;
        }
    } else {
        var_r0_2 = (!(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(u8 **, s32, s32), 0x8C)(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 0x7C)(M2C_FIELD(arg0, u8 ***, 0x14)), arg2) == 2)) ? k0 : 1;
        goto block_19;
block_15:
        if (arg2 == 1) {
            goto block_21;
        }
        if (!(arg2 != 2)) {
            var_r0_2 = 1;
            goto block_19;
        }
    }
    var_r0_2 = k0;
block_19:
    M2C_FIELD(arg1_s, s8 *, 2) = var_r0_2;
    var_r0_3 = (u8) sub_DllBattle_000004A0(arg3, 0x1B);
    if (arg3 != 0xAE) {
        goto block_23;
    }
    goto block_22;
block_21:
    var_r0_2 = 2;
    goto block_19;
block_22:
    s32 afret0 = sub_DllBattle_00061A04(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 0x44)(M2C_FIELD(arg0, u8 ***, 0x14)), arg2);
    var_r0_3 = sub_DllBattle_000A73AC(afret0);
block_23:
    switch (var_r0_3) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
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
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    default:
        goto block_25;
    }
block_25:
sw0_0:
    s32 r0v = sub_DllBattle_000004A8(arg3_s, 0xB);
    if (r0v == 0) {
        var_r8 = r0v;
    }
    goto block_56;
sw0_1:
    var_r8 = 5;
    goto block_56;
sw0_2:
    var_r8 = 6;
    goto block_56;
sw0_3:
    var_r8 = 3;
    goto block_56;
sw0_4:
    var_r8 = 2;
    goto block_56;
sw0_5:
    var_r8 = 4;
    goto block_56;
sw0_6:
    var_r8 = 7;
    goto block_56;
sw0_7:
    var_r8 = 9;
    goto block_56;
sw0_8:
    var_r8 = 8;
    goto block_56;
sw0_9:
    var_r8 = 0xA;
    goto block_56;
sw0_10:
    var_r8 = 0xB;
    goto block_56;
sw0_11:
    var_r8 = 0xC;
    goto block_56;
sw0_12:
    var_r8 = 0xD;
    goto block_56;
sw0_13:
    var_r8 = 0xE;
block_56:
    M2C_FIELD(arg1_s, s8 *, 3) = var_r8;
    M2C_FIELD(arg1_s, u8 *, 4) = (u8) M2C_FIELD((arg0 + arg2), u8 *, 0x34);
    return;
}

extern "C" void sub_DllBattle_000D2868(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
  u8 * arg0_l = arg0;
  s32 arg2_l = arg2;
    s32 h0 = arg3;
    sub_DllBattle_000D2868_body(arg0_l, arg1, arg2_l, h0, 0);
}
