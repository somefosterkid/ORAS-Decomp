//@flags: O1
//! 0x0010CBE4 sub_main_0010CBE4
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0011F074(int, int, int);
extern "C" s32 sub_main_00134924(...);
extern "C" s32 sub_main_00151220(u8 *);
extern "C" s32 sub_main_003016E0(u8 *, int, int);





extern u8 *data_0062F808;
extern s32 sub_main_00117780;
extern s32 sub_main_00117798;

extern "C" u8 *sub_main_0010CBE4(u8 *arg0) {
    s32 temp_r0;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r5_2;

    if (data_0062F808 != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    data_0062F808 = arg0;
    temp_r5_2 = arg0 + 8;
    sub_main_003016E0(temp_r5_2, 0x68, 0);
    M2C_FIELD(temp_r5_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r5_2, s32 *, 0x40) = 0;
    M2C_FIELD((temp_r5_2 + 0x40), s32 *, 4) = 0;
    M2C_FIELD(temp_r5_2, s8 *, 0x50) = 1;
    M2C_FIELD(temp_r5_2, s8 *, 0x51) = 1;
    temp_r0 = (0xC70539 | (M2C_FIELD(arg0, s32 *, 0) & 0xFF000000)) & ~0x7F000000;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0 & ~0x80000000);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    sub_main_00151220(arg0);
    var_r4 = 0;
    temp_r5 = (u8 *) (sub_main_0010018C(sub_main_0010018C(arg0 + 0xE0, &sub_main_00117780, 0xC, 0x100) + 0xC00, &sub_main_00117798, 0xC, 3) - 0xCE0);
    do {
        temp_r2 = temp_r5 + (var_r4 * 0xC);
        sub_main_00134924(temp_r2 + 0xCE0, M2C_FIELD(temp_r2, s32 *, 0xCE4));
        var_r4 += 1;
    } while (var_r4 < 3U);
    var_r4_2 = 0;
    do {
        temp_r0_2 = temp_r5 + (var_r4_2 * 0xC);
        sub_main_00134924(temp_r0_2 + 0xE0, M2C_FIELD(temp_r0_2, s32 *, 0xE4), temp_r0_2 + 0xE4, 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 0x100U);
    M2C_FIELD(temp_r5, s32 *, 0xD08) = 0;
    M2C_FIELD(temp_r5, s8 *, 0xD04) = 0;
    return temp_r5;
}
