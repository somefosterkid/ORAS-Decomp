//! 0x00294F18 sub_main_00294F18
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


extern "C" u8 *sub_main_00184910(int);
extern "C" s32 **sub_main_00224488(...);
extern "C" u8 *sub_main_002651F4(...);
extern "C" u8 *sub_main_002A2318(u8 *, int);
extern u8 data_006124E0[];




extern s32 data_005D50E0;
extern s32 data_005D9D3C;

extern "C" u8 *sub_main_00294F18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8) {
    s32 **temp_r0;
    M2C_UNK32 temp_s16_2;
    f32 temp_s16;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r0;

    u8 *temp_r0_4_s10 = temp_r0_4 + 0x10;
    temp_r0 = sub_main_00224488(arg6, arg8);
    u8 *temp_r0_3_s10 = temp_r0_3 + 0x10;
    *temp_r0 = &data_005D9D3C;
    temp_r0_2 = sub_main_002651F4(sub_main_002651F4(temp_r0 + 0x148, arg8, M2C_FIELD(&data_006124E0, s32 *, 0xE8)) + 0x90, arg8, M2C_FIELD(&data_006124E0, s32 *, 0xE8));
    temp_r5 = temp_r0_2 + 0x8C;
    temp_r4 = temp_r0_2 - 0x1D8;
    M2C_FIELD(temp_r0_2, f32 *, 0x8C) = arg4;
    M2C_FIELD(temp_r5, f32 *, 4) = arg5;
    M2C_FIELD(temp_r5, f32 *, 8) = arg7;
    temp_s16 = M2C_FIELD(temp_r0_2, f32 *, -0x1A4);
    temp_r0_3 = sub_main_00184910(0x40);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3_s10, s32 **, 0x0) = &data_005D50E0;
        M2C_FIELD((temp_r0_3 + 0x10), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x34) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x35) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x15) = 2;
        M2C_FIELD(temp_r0_3, s32 *, 0x30) = 0;
    }
    M2C_FIELD(temp_r4, f32 *, 0x190) = temp_s16;
    M2C_FIELD(temp_r4, u8 **, 0x18C) = temp_r0_3;
    temp_s16_2 = M2C_FIELD(temp_r4, M2C_UNK32 *, 0x34);
    temp_r0_4 = sub_main_00184910(0x40);
    if (temp_r0_4 != 0) {
        M2C_FIELD(temp_r0_4_s10, s32 **, 0x0) = &data_005D50E0;
        M2C_FIELD((temp_r0_4 + 0x10), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x34) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x35) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x15) = 2;
        M2C_FIELD(temp_r0_4, s32 *, 0x30) = 0;
    }
    M2C_FIELD(temp_r4, M2C_UNK32 *, 0x220) = temp_s16_2;
    M2C_FIELD(temp_r4, u8 **, 0x21C) = temp_r0_4;
    var_r0 = sub_main_00184910(0x20);
    if (var_r0 != 0) {
        var_r0 = sub_main_002A2318(var_r0, M2C_FIELD(temp_r4, M2C_UNK32 *, 0x34));
    }
    M2C_FIELD(temp_r4, u8 **, 0x1D4) = var_r0;
    M2C_FIELD(temp_r4, s32 *, 0x25C) = (s32) M2C_FIELD(&data_006124E0, s32 *, 0xD0);
    return temp_r4;
}
