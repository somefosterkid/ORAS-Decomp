//@flags: fpreg
//! 0x0054C2E8 sub_main_0054C2E8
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_00145334(...);
extern "C" f32 sub_main_004C41DC(u8 *);
extern "C" f32 sub_main_004F3E68(f32);
extern "C" f32 sub_main_0054C4B8(u8 *, s32, s32);
extern "C" s32 sub_main_0054C91C(...);






//! 0x0054C2E8 sub_main_0054C2E8
extern "C" f32 sub_main_0054C2E8(u8 *arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
    u8 * h0 = arg0;
    f32 * arg2_l = arg2;
    s32 arg4_l = arg4;
    s32 spf_0[30];
    s32 arg3_l = arg3;
    f32 var_s0_2;
    f32 var_s16 = 0.0f;
    f32 var_s17 = 0.0f;
    s32 h2 = M2C_FIELD(h0, s32 *, 0x5C);
    s32 temp_r0 = 0x333 & h2;
    s32 h3 = arg3_l;
    s32 h5 = arg4_l;
    if ((temp_r0 != 0x300) && (temp_r0 != 0)) {
        M2C_FIELD(spf_0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(spf_0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(spf_0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(spf_0, f32 *, 0x74) = 0.0f;
        f32 *v68 = &M2C_FIELD(spf_0, f32 *, 0x68);
        sub_00145334(spf_0, arg0, 0x64);
        sub_main_0054C91C(spf_0, v68, h3, h5);
        sub_00126174(spf_0);
        f32 vl0 = M2C_FIELD(spf_0, f32 *, 0x68);
        f32 vl2 = M2C_FIELD(spf_0, f32 *, 0x6C);
        f32 vl1 = M2C_FIELD(spf_0, f32 *, 0x70);
        f32 vl3 = M2C_FIELD(spf_0, f32 *, 0x74);
        f32 h4 = vl0;
        var_s16 = h4 + vl1;
        var_s17 = vl2 + vl3;
    }
    s32 temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x5C) & 0x30;
    switch (temp_r0_2) {
    case 32:
        f32 var_s0 = *arg1 - var_s16;
        *arg1 = var_s0;
        break;
    case 16:
        var_s0 = *arg1 - sub_main_004F3E68(var_s16 * 0.5f);
        {
            *arg1 = var_s0;
        }
    }
    u16 temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x5C) & 0x300;
    if (temp_r0_3 == 0x100) {
        var_s0_2 = *arg2_l - sub_main_004F3E68(var_s17 * 0.5f);
        {
            *arg2_l = var_s0_2;
        }
    } else if (temp_r0_3 == 0x200) {
        var_s0_2 = *arg2_l - var_s17;
        *arg2_l = var_s0_2;
    }
    s32 temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x5C) & 3;
    u8 * h1 = arg0;
    if (!(temp_r0_4 != 1)) {
        f32 c_s0 = sub_main_0054C4B8(arg0, h3, h5);
        f32 h16 = var_s16 * 0.5f;
        f32 temp_s17 = c_s0 * 0.5f;
        f32 temp_s18 = sub_main_004F3E68(h16);
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (*arg1 + (temp_s18 - sub_main_004F3E68(temp_s17)));
    } else if (!(temp_r0_4 != 2)) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) ((*arg1) + (var_s16 - sub_main_0054C4B8(arg0, h3, h5)));
    } else {
        f32 h6 = *arg1;
        M2C_FIELD(h1, f32 *, 0x2C) = (f32) h6;
    }
    if (!(0x300 & ~M2C_FIELD(arg0, s32 *, 0x5C))) {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) *arg2_l;
    } else {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (sub_main_004C41DC(arg0) + *arg2_l);
    }
    return var_s16;
}
