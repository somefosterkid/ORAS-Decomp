//! 0x001F9B78 sub_main_001F9B78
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


extern "C" u8 *sub_main_0010018C(...);

extern s32 sub_main_001F9B14;
extern s32 sub_main_00540104;
extern s32 sub_main_00540108;

extern "C" u8 *sub_main_001F9B78(s32 *arg0) {
    s32 sp1[5];
    s16 var_r1_3;
    s8 var_r1;
    s8 var_r1_2;
    u8 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;

    temp_r0 = sub_main_0010018C(arg0, &sub_main_001F9B14, 0x18, 6);
    M2C_FIELD(temp_r0, s8 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x91) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x92) = 0;
    var_r4 = 0;
    M2C_FIELD(temp_r0, s8 *, 0x93) = 0;
    do {
        temp_r0_2 = sub_main_0010018C(sub_main_0010018C(&sp1[0], &sub_main_00540108, 1, 3, 0) + 3, &sub_main_00540104, 1, 3) - 4;
        M2C_FIELD(temp_r0_2, s8 *, 7) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 8) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 3) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 1) = 0;
        if (var_r4 == 0) {
            var_r1 = 0xE;
        } else {
            var_r1 = 0xF;
        }
        M2C_FIELD(temp_r0_2, s8 *, 6) = var_r1;
        M2C_FIELD(temp_r0_2, s8 *, 5) = var_r1;
        M2C_FIELD(temp_r0_2, s8 *, 4) = var_r1;
        M2C_FIELD(temp_r0_2, s8 *, 9) = 0;
        temp_r0_3 = sub_main_0010018C(sub_main_0010018C(temp_r0_2 + 9 + 1, &sub_main_00540108, 1, 3) + 3, &sub_main_00540104, 1, 3) - 4;
        M2C_FIELD(temp_r0_3, s8 *, 7) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 3) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 2) = 0;
        if (var_r4 == 0) {
            var_r1_2 = 0xE;
        } else {
            var_r1_2 = 0xF;
        }
        M2C_FIELD(temp_r0_3, s8 *, 1) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 6) = var_r1_2;
        M2C_FIELD(temp_r0_3, s8 *, 5) = var_r1_2;
        M2C_FIELD(temp_r0_3, s8 *, 4) = var_r1_2;
        temp_r0_4 = temp_r0_3 - 9;
        M2C_FIELD(temp_r0_4, s8 *, 0x12) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x13) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x14) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x15) = 0;
        switch (var_r4) {
        default:
            break;
        case 0:
            var_r1_3 = 0xC0;
            M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3;
            break;
        case 1:
            var_r1_3 = 0xC8;
            { M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3; break; }
        case 2:
            var_r1_3 = 0xD0;
            { M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3; break; }
        case 3:
            var_r1_3 = 0xD8;
            { M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3; break; }
        case 4:
            var_r1_3 = 0xF0;
            { M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3; break; }
        case 5:
            var_r1_3 = 0xF8;
            { M2C_FIELD(temp_r0_4, s16 *, 0x16) = var_r1_3; break; }
        }
        temp_r1 = temp_r0 + (var_r4 * 0x18);
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 *, 0) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r0_4, s32 *, 4);
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
        M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0xC);
        M2C_FIELD(temp_r1, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x10);
        M2C_FIELD(temp_r1, s32 *, 0x14) = (s32) M2C_FIELD(temp_r0_4, s8 *, 0x14);
    } while ((u32) var_r4 < 6U);
    return temp_r0;
}
