//@flags: fpreg
//! 0x003FA004 sub_main_003FA004
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" s32 sub_main_003F3014(u8 *, s32, s32);
extern "C" s32 sub_main_003F9914(u8 *, int, int);
extern "C" s32 sub_main_003F9980(u8 *, int);
extern "C" s32 sub_main_003F9C10(u8 *);
extern "C" s32 sub_main_003F9CB4(u8 *);
extern "C" s32 sub_main_003F9F38(u8 *);
extern "C" s32 sub_main_003FA368(u8 *);
extern "C" s32 sub_main_003FA810(u8 *);
extern "C" s32 sub_main_0044FC88(s32, int, int, s32);
extern "C" s32 sub_main_004E3F90(u8 *);










static s32 sub_main_003FA004_body(u8 *arg0, s32 k0) {
    s32 var_r0_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    s8 var_r7;
    u16 temp_r0_2;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r5;
    u32 var_r2;
    u32 var_r2_2;
    var_r0 = 0x100 & ~M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0);
    if (var_r0 != 0) {
        return var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    var_r1 = 0x20 & ~temp_r0;
    if (!(var_r1 == 0)) {
        s32 val = 0x80;
        var_r1 = val & ~temp_r0;
        if (var_r1 == 0) {
            goto block_5;
        }
        var_r1 = 0x40 & ~temp_r0;
        if (var_r1 == 0) {
            goto block_5;
        }
        var_r1 = 0x100;
        if (!nw::ut::CheckFlag<u32>(temp_r0, 0x100U)) {
            goto block_6;
        }
    }
block_5:
    sub_main_003F3014(arg0, var_r1, 0);
block_6:
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (nw::ut::CheckFlag<u32>(temp_r1, 0x80U)) {
    } else {
        if (nw::ut::CheckFlag<u32>(temp_r1, 0x20U)) {
            goto block_15;
        }
        goto block_46;
    }
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFF) {
        goto block_14;
    }
    if (!(((M2C_FIELD(arg0, u16 *, 0x10) - 0x1000) - 0x39) != 0)) {
        var_r0_2 = 0xA0173;
        goto block_13;
    }
    var_r0_2 = 0xA001C;
block_13:
    sub_main_0044FC88(var_r0_2, 0, -1, 0);
block_14:
    sub_main_004E3F90(arg0);
    var_r0 = M2C_FIELD(arg0, s32 *, 8) & ~0xA0;
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    return var_r0;
block_15:
    if (sub_main_004E3F90(arg0) == 0) {
        goto block_46;
    }
    sub_main_003F9CB4(arg0);
    sub_main_003FA368(arg0);
    sub_main_003FA810(arg0);
    var_r7 = 0;
    temp_r5 = (u32) M2C_FIELD(arg0, u32 *, 0x148) >> 0x18;
    if (!(temp_r5 == 9)) {
        sub_main_003F9980(arg0, 0x1C);
    }
    if (!(temp_r5 == 0xA)) {
        sub_main_003F9980(arg0, 0x23);
    }
    if (!(temp_r5 == 0x1F)) {
        sub_main_003F9980(arg0, 0x24);
    }
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFF) {
        goto block_33;
    }
    temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x14C);
    var_r2 = (u32) (temp_r1_2 << 0x14) >> 0x14;
    if (temp_r1_2 == -1U) {
        var_r2 = k0;
    }
    if (!(var_r2 & 2)) {
        goto block_33;
    }
    int kHeld1 = 1;
    u8 * arg0_in = arg0;
    var_r2_2 = kHeld1;
    if (!((M2C_FIELD(arg0, u32 *, 0x148)) == -1U)) {
        if (!(((M2C_FIELD(arg0, u32 *, 0x148)) >> 0x18) == 0xFF)) {
            var_r2_2 = (u32) ((M2C_FIELD(arg0, u32 *, 0x148)) << 0x14) >> 0x14;
        }
    }
    if (!(!(var_r2_2 & 2))) {
        sub_main_003F9914(arg0_in, 0x18, 4);
    }
block_33:
    sub_main_003F9F38(arg0);
    sub_main_003F9C10(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xA2C) != 2) {
        goto block_46;
    }
    if (!nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x08000000U)) {
        goto block_46;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x904);
    if (temp_r0_2 == 0x5E) {
        goto block_43;
    }
    if (temp_r0_2 == 0x63) {
        goto block_43;
    }
    switch (temp_r0_2) {
    case 0x61:
    case 0x62:
    case 0x5F:
        var_r7 = kHeld1;
block_43:
        if (!(var_r7 != 0)) {
            sub_main_003F9914(arg0, 0x25, 0xA);
        }
        sub_main_003F9914(arg0, 0x26, 0xA);
    default:
block_46:
        var_r0 = M2C_FIELD(arg0, s32 *, 8) & ~0xA0;
        M2C_FIELD(arg0, s32 *, 8) = var_r0;
        return var_r0;
    }
}

extern "C" s32 sub_main_003FA004(u8 *arg0) {
    return sub_main_003FA004_body(arg0, 1);
}
