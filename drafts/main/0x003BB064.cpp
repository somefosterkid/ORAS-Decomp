//! 0x003BB064 sub_main_003BB064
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


extern "C" s32 sub_main_003B81F4(...);
extern "C" s32 sub_main_003B82E0(...);
extern "C" u8 *sub_main_003B82E8(...);
extern "C" s32 sub_main_003BD15C(...);
extern "C" u8 *sub_main_003BD310(...);





extern s32 data_005DE994;
extern s32 data_005DEB68;

extern "C" u8 *sub_main_003BB064(u8 *arg1, u8 *arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6) {
    s32 var_r1;
    s32 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *var_r5;
    u8 *var_r6;

    temp_r0 = sub_main_003BD310(arg1, arg2, arg3, arg4);
    M2C_FIELD(temp_r0, s32 **, 0x10) = &data_005DE994;
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DEB68;
    temp_r1 = temp_r0 + 0x24;
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg3;
    M2C_FIELD(temp_r0, f32 *, 0x1C) = arg4;
    M2C_FIELD(temp_r0, u8 **, 0x20) = arg2;
    M2C_FIELD(temp_r0, u8 **, 0x28) = temp_r1;
    M2C_FIELD((temp_r0 + 0x28), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x24) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    temp_r1_2 = temp_r0 + 0x3C;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x40) = temp_r1_2;
    M2C_FIELD((temp_r0 + 0x40), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, u8 **, 0x3C) = temp_r1_2;
    M2C_FIELD(temp_r0, s32 *, 0x48) = -1;
    M2C_FIELD(temp_r0, s8 *, 0x4C) = (s8) arg5;
    temp_r0_2 = sub_main_003B82E8(temp_r0 + 0x50);
    temp_r4 = temp_r0_2 - 0x50;
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 4;
    if (arg6 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x6C) = 5;
    }
    var_r6 = 0;
    var_r1 = M2C_FIELD(temp_r4, s32 *, 0x6C) & 1;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    if (var_r1 != 0) {
        var_r6 = temp_r4 + 0x50;
        sub_main_003B81F4(arg1);
    }
    M2C_FIELD(temp_r4, s32 *, 0x30) = 0x34;
    M2C_FIELD(temp_r4, s32 *, 0x48) = 8;
    if (arg2 != 0) {
        var_r5 = 0;
        var_r1_2 = M2C_FIELD(arg2, s32 *, 0x6C) & 1;
        if (var_r1_2 != 0) {
            var_r1_2 = 1;
        }
        if (var_r1_2 != 0) {
            var_r5 = arg2 + 0x50;
            sub_main_003B81F4(arg1);
        }
        temp_r7 = arg2 + 0x24;
        sub_main_003BD15C(temp_r7, M2C_FIELD(temp_r7, s32 *, 0xC) + temp_r4);
        M2C_FIELD(temp_r7, s32 *, 8) = (s32) (M2C_FIELD(temp_r7, s32 *, 8) + 1);
        if (var_r5 != 0) {
            sub_main_003B82E0(var_r5);
        }
    }
    if (var_r6 != 0) {
        sub_main_003B82E0(var_r6);
    }
    return temp_r4;
}
