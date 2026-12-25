//! 0x001E07BC sub_main_001E07BC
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_001129FC(s32, s32);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001235A8(int, s32);
extern "C" s32 sub_main_001D6C74(u8 *);
extern "C" s32 sub_main_001D7C0C(u8 *);
extern "C" s32 sub_main_001F0558(s32, s32);
extern "C" s32 sub_main_003675F4(u8 *, u8 *, s32);
extern "C" u32 sub_main_00367AB0(u8 *, s32 *, int, s32, s32 *);
extern "C" s32 sub_main_003B6720(s32, s32);
extern "C" s32 sub_main_0045AD28(...);
extern "C" s32 sub_main_0045B164(s32 *, s32, s32);
extern "C" s32 sub_main_004E88BC(s32);
extern "C" u32 sub_main_004E905C(...);
extern "C" s32 sub_main_004E9624(...);
extern "C" u32 sub_main_004E9CCC(s32 *);
extern "C" s32 sub_main_004E9E04(s32 *);
















extern s32 data_0057A018;

extern "C" s32 sub_main_001E07BC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg1_c = arg1;
    s32 sp4;
    s32 spC[3];
    s32 sp10;
    s32 *temp_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r0;
    u32 temp_r8_2;
    u32 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r2;

    temp_r6 = M2C_FIELD(arg1_c, s32 **, 0x1C);
    temp_r8 = M2C_FIELD(temp_r6, s32 *, 0) + 0x20400;
    sub_main_001D6C74(arg0);
    sub_main_0045AD28(&spC[0], temp_r8, sub_main_004E88BC(temp_r8), 0);
    if (sub_main_004E9624(&spC[0]) != 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    sub_main_0045B164(&sp10, temp_r8, arg3);
    if (sub_main_004E9E04(&sp10) != 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    sub_main_003675F4(arg0, arg1_c, arg2);
    var_r0 = sub_main_001235A8(0x1C, arg4);
    if (var_r0 != 0) {
        var_r0 = sub_main_001129FC(var_r0, arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    sub_main_003B6720(var_r0, M2C_FIELD(temp_r6, s32 *, 0x14));
    var_r0_2 = sub_main_001235A8(0x1C, arg4);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_001129FC(var_r0_2, arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x38, arg4);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001F0558(var_r0_3, arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = var_r0_3;
    var_r5 = 1;
    temp_r8_2 = sub_main_004E9CCC(&sp10);
    temp_r0 = sub_main_004E905C(&spC[0]);
    switch (temp_r0) {
    case 1:
        var_r5 = 2;
        M2C_FIELD(arg0, s8 *, 1) = 1;
block_27:
        if (temp_r8_2 < var_r5) {
            var_r5 = 1;
            goto block_30;
        }
        break;
    case 2:
        var_r5 = 3;
        M2C_FIELD(arg0, s8 *, 1) = 2;
        goto block_27;
    case 3:
        var_r5 = 3;
        M2C_FIELD(arg0, s8 *, 1) = 3;
        goto block_27;
    case 4:
        M2C_FIELD(arg0, s8 *, 1) = 0;
        M2C_FIELD(arg0, s8 *, 0xB1) = 1;
        break;
    default:
        sub_00126174(0, 0, 0);
    case 0:
block_30:
        M2C_FIELD(arg0, s8 *, 1) = 0;
        break;
    }
    M2C_FIELD(&sp4, s32 **, 0) = &spC[0];
    M2C_FIELD(&sp4, s32 *, 4) = arg4;
    if (sub_main_00367AB0(arg0, temp_r6, 1, M2C_FIELD(arg0, s32 *, 0x50), &sp10) < var_r5) {
        sub_main_001D7C0C(arg0);
        sub_00126174(&sp10);
        sub_00126174(&spC[0]);
        return 0;
    }
    temp_r0_2 = arg0 + 0x2C;
    temp_r2 = (u8 *) (&data_0057A018 + 0x348);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x35C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x348);
    CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(temp_r0_2, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&data_0057A018, s32 *, 0x354);
    M2C_FIELD((arg0 + 0x38), s32 *, 4) = (s32) M2C_FIELD((&data_0057A018 + 0x354), s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0) = 1;
    sub_00126174(&sp10);
    sub_00126174(&spC[0]);
    return 1;
}
