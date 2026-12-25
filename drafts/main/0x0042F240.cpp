//@flags: fpregO2
//! 0x0042F240 sub_main_0042F240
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


extern "C" s32 sub_main_001027F0(...);
extern "C" s32 sub_main_001235A8(int, s32);
extern "C" u8 *sub_main_0014E424(s32, s32, s32, int);
extern "C" s32 sub_main_001823D8(...);
extern "C" s32 sub_main_001A386C(u8 *, s32, int);
extern "C" s32 sub_main_002CC3E4(s32, u8 *);
extern "C" s32 sub_main_003016E0(u8 *, int);







extern s32 data_005A59B4;
extern s32 data_005A6398;
extern s32 data_005DFECC;
extern s32 data_0062F7F4;

//! 0x0042F240 sub_main_0042F240
extern "C" u8 *sub_main_0042F240(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, u8 *arg6) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    temp_r0 = sub_main_0014E424(arg0, arg1, arg2, 1);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DFECC;
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg3;
    M2C_FIELD(temp_r0, f32 *, 0x2C) = arg4;
    M2C_FIELD(temp_r0, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    u8* a_33 = temp_r0;
    M2C_FIELD(a_33, s32 *, 0x3C) = 0xE7E3FFFF;
    sub_main_001A386C(temp_r0 + 0x40, arg5, 7);
    sub_main_003016E0(temp_r0 + 0x48, 0x400);
    temp_r0_2 = temp_r0 + 0x400 + 0x48;
    sub_main_003016E0(temp_r0_2, 0x80);
    sub_main_001823D8(temp_r0 + 0x400 + 0xC8);
    sub_main_001823D8(temp_r0 + 0x400 + 0xD2);
    sub_main_001823D8(temp_r0 + 0x400 + 0xDC);
    if (arg6 != 0) {
        temp_r0_3 = M2C_FIELD(arg6, u8 **, 0);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x4C8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0);
            M2C_FIELD(temp_r0, s32 *, 0x4CC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 4);
            M2C_FIELD(temp_r0, u8 *, 0x4D0) = (u8) M2C_FIELD(temp_r0_3, u8 *, 8);
        }
        temp_r0_4 = M2C_FIELD(arg6, u8 **, 4);
        if (temp_r0_4 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x4D2) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0);
            M2C_FIELD(temp_r0, s32 *, 0x4D6) = (s32) M2C_FIELD(temp_r0_4, s32 *, 4);
            M2C_FIELD(temp_r0, u8 *, 0x4DA) = (u8) M2C_FIELD(temp_r0_4, u8 *, 8);
        }
        temp_r0_5 = M2C_FIELD(arg6, u8 **, 8);
        if (temp_r0_5 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x4DC) = (s32) M2C_FIELD(temp_r0_5, s32 *, 0);
            M2C_FIELD(temp_r0, s32 *, 0x4E0) = (s32) M2C_FIELD(temp_r0_5, s32 *, 4);
            M2C_FIELD(temp_r0, u8 *, 0x4E4) = (u8) M2C_FIELD(temp_r0_5, u8 *, 8);
        }
    }
    s32* p_data_0062F7F445 = &data_0062F7F4;
    sub_main_001027F0(temp_r0_2, &data_005A6398, (*p_data_0062F7F445) + 0x480, &data_005A59B4);
    var_r0 = sub_main_001235A8(0x30, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_002CC3E4(var_r0, temp_r0_2);
    }
    M2C_FIELD(temp_r0, s32 *, 0x38) = var_r0;
    return temp_r0;
}
