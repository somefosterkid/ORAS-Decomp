//! 0x001E0524 sub_main_001E0524
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_001129FC(...);
extern "C" s32 sub_main_0011F074(...);
extern "C" s32 sub_main_00123574(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_001D6C74(...);
extern "C" s32 sub_main_003675F4(...);
extern "C" s32 sub_main_003B6720(...);







extern s32 data_0057A018;

extern "C" void sub_main_001E0524(u8 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg7) {
    s32 arg5_c = arg5;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r8;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r5 = M2C_FIELD(&arg5_c, s32 *, 0);
    temp_r5_c = temp_r5;
    temp_r8 = M2C_FIELD(&arg5_c, s32 *, 4);
    if (temp_r5_c == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_001D6C74(arg0);
    sub_main_003675F4(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x11C) = 6;
    var_r0 = sub_main_001235A8(0x1C, arg7);
    if (var_r0 != 0) {
        var_r0 = sub_main_001129FC(var_r0, arg7);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    sub_main_003B6720(var_r0, arg4);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r5_c;
    M2C_FIELD(arg0, s8 *, 1) = arg3;
    M2C_FIELD(arg0, s8 *, 0) = 2;
    if (arg3 != 1) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0 = arg0 + 0x2C;
    temp_r2 = (u8 *) (&data_0057A018 + 0x378);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x38C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x378);
    CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(temp_r0, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r2, s32 *, 4));
    u8 *arg0_s38 = arg0 + 0x38;
    M2C_FIELD(arg0_s38, s32 *, 0x0) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x384);
    M2C_FIELD((arg0 + 0x38), s32 *, 4) = (s32) M2C_FIELD((&data_0057A018 + 0x384), s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x49) = 2;
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
    M2C_FIELD(arg0, s8 *, 0x4A) = (s8) temp_r8;
    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        M2C_FIELD(arg0, s32 *, 0x120) = sub_main_00123574(0xC00);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
