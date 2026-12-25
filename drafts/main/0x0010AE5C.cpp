//! 0x0010AE5C sub_main_0010AE5C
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_001120AC(...);
extern "C" u8 *sub_main_0011234C(...);
extern "C" u8 *sub_main_001131A8(...);
extern "C" u8 *sub_main_001135B0(void);
extern "C" u8 *sub_main_00120D50(u8 *, int, int, s32);
extern "C" s32 sub_main_00123574(int, s32);
extern "C" u8 *sub_main_001235A8(...);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_0012BCA4(int);











extern s32 data_005DF3A0;
extern u8 *data_005F46FC;
extern s32 sub_main_0011318C;
extern s32 sub_main_00113324;

extern "C" u8 *sub_main_0010AE5C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_15;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_ip;
    s32 var_r0_2;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5_3;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_16;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_4;
    u8 *var_r6;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    M2C_FIELD((temp_r0 + 4), s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 **, 0x14) = 0;
    M2C_FIELD(arg0, u8 **, 0x18) = 0;
    M2C_FIELD(arg0, u8 **, 0x1C) = 0;
    M2C_FIELD(arg0, u8 **, 0x20) = 0;
    M2C_FIELD(arg0, u8 **, 0x24) = 0;
    M2C_FIELD(arg0, u8 **, 0x28) = 0;
    M2C_FIELD(arg0, u8 **, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (data_005F46FC != 0) {
        sub_00126174(0, 0, 0); return ; }
    data_005F46FC = arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x7D0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x7D0;
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    temp_r0_2 = sub_main_001120AC(arg2, 0xFD, 0x5D000, 0, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 4) = sub_main_001120AC(temp_r0_2, 0xFE, 0x13A00, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = sub_main_001120AC(M2C_FIELD(arg0, s32 *, 0), 0xFF, 0x14000, 0, 0);
    var_r0 = sub_main_001235A8(0x1C, M2C_FIELD(arg0, s32 *, 0));
    if (var_r0 != 0) {
        var_r0 = sub_main_001131A8(var_r0, M2C_FIELD(arg0, s32 *, 0), *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 **, 0x1C) + 0x13140);
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r0;
    temp_r0_3 = sub_main_001235A8(0xC, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_3 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = temp_r0_3;
        M2C_FIELD(temp_r0_3, s16 *, 0) = 0x56;
        var_r0_2 = sub_main_00123574(0x410, M2C_FIELD(arg0, s32 *, 0));
        if (var_r0_2 != 0) {
            temp_r0_4 = var_r0_2 + 8;
            temp_r2 = (u8 *) (temp_r0_4 - 8);
            M2C_FIELD(temp_r2, s32 *, 0) = 0xC;
            M2C_FIELD(temp_r2, s32 *, 4) = 0x56;
            var_r0_2 = sub_main_0010018C(temp_r0_4, &sub_main_0011318C, 0xC, 0x56);
        }
        M2C_FIELD(var_r5, s32 *, 4) = var_r0_2;
        M2C_FIELD((var_r5 + 4), s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x24) = var_r5;
    temp_r0_5 = sub_main_001235A8(0x2C, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_5 != 0) {
        M2C_FIELD(temp_r0_5, u8 **, 0) = (u8 *) M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r0_5, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0x10);
        M2C_FIELD(temp_r0_5, s32 *, 8) = sub_main_001120AC(M2C_FIELD(arg0, s32 *, 0), 0x100, 0xB400, 0, 0);
        M2C_FIELD((temp_r0_5 + 8), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x14) = temp_r0_5;
    temp_r0_6 = sub_main_001235A8(0x54, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_6 != 0) {
        M2C_FIELD(temp_r0_6, s32 *, 0) = (M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(temp_r0_6, u8 **, 4) = (u8 *) M2C_FIELD(arg0, u8 **, 0x10);
        M2C_FIELD(temp_r0_6, u8 **, 8) = (u8 *) M2C_FIELD(arg0, u8 **, 0x24);
        temp_r0_8 = sub_main_001120AC((M2C_FIELD(arg0, s32 *, 0)), 0x101, 0x6000, 0, 0);
        M2C_FIELD(temp_r0_6, s32 *, 0xC) = temp_r0_8;
        M2C_FIELD(temp_r0_6, s32 *, 0x18) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x2C) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x40) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x1C) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x44) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x20) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x34) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x24) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x38) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x28) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x3C) = 0xFFFF;
        M2C_FIELD(temp_r0_6, s32 *, 0x50) = 0;
        var_r0_3 = sub_main_001235A8(0x24, temp_r0_8);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_001135B0();
        }
        M2C_FIELD(temp_r0_6, u8 **, 0x14) = var_r0_3;
        M2C_FIELD(temp_r0_6, s8 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x18) = temp_r0_6;
    temp_r0_9 = sub_main_001235A8(0xA8, M2C_FIELD(arg0, s32 *, 8));
    if (temp_r0_9 != 0) {
        var_r5_2 = temp_r0_9;
        temp_r0_10 = temp_r0_9 + 0x28;
        M2C_FIELD(temp_r0_10, s8 *, 0x24) = 0;
        M2C_FIELD(temp_r0_10, s8 *, 0x25) = 0;
        M2C_FIELD(var_r5_2, s8 *, 0x74) = 0;
        M2C_FIELD(var_r5_2, s8 *, 0x75) = 0;
        M2C_FIELD(var_r5_2, s8 *, 0x84) = 0;
        temp_r7 = sub_main_0012BCA4(8);
        var_r0_4 = sub_main_001235A8(0x28, (M2C_FIELD(arg0, s32 *, 8)));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_main_00120D50(var_r0_4, 9, 0x40, temp_r7);
        }
        M2C_FIELD(var_r5_2, u8 **, 0) = var_r0_4;
        M2C_FIELD(var_r5_2, s32 *, 0xC) = sub_main_0012BB4C((M2C_FIELD(arg0, s32 *, 8)), 0x9000, 4);
        M2C_FIELD(var_r5_2, s32 *, 0x10) = sub_main_0012BB4C((M2C_FIELD(arg0, s32 *, 8)), 0x1000, 4);
        M2C_FIELD(var_r5_2, s32 *, 0x18) = (s32) (M2C_FIELD(var_r5_2, s32 *, 0x18) & ~1);
        M2C_FIELD(var_r5_2, s32 *, 0x88) = 0;
        M2C_FIELD(var_r5_2, s32 *, 8) = 9;
        M2C_FIELD(var_r5_2, s32 *, 0x8C) = 0;
        M2C_FIELD(var_r5_2, s32 *, 0x90) = 0;
        M2C_FIELD(var_r5_2, s32 *, 0x94) = 0;
        M2C_FIELD(var_r5_2, s32 *, 0x98) = 0;
        M2C_FIELD(var_r5_2, s32 *, 0x9C) = 0;
        M2C_FIELD(var_r5_2, s32 *, 0xA0) = 0;
    } else {
        var_r5_2 = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x1C) = var_r5_2;
    temp_r0_11 = sub_main_001235A8(0x44, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_11 != 0) {
        var_r3 = 0;
        var_ip = 8;
        do {
            temp_r0_12 = temp_r0_11 + (var_r3 * 8);
            var_ip -= 1;
            M2C_FIELD(temp_r0_12, s32 *, 0) = 0x7D0;
            M2C_FIELD(temp_r0_12, s16 *, 4) = 0;
            var_r3 += 1;
            M2C_FIELD(temp_r0_12, s16 *, 6) = 0;
        } while (var_ip != 0);
        M2C_FIELD(temp_r0_11, s8 *, 0x40) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x20) = temp_r0_11;
    temp_r0_13 = sub_main_001235A8(0x20, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_13 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = temp_r0_13;
        var_r5_3 = 0;
        do {
            var_r0_5 = sub_main_001235A8(0xAC, (M2C_FIELD(arg0, s32 *, 0)));
            if (var_r0_5 != 0) {
                var_r0_5 = sub_main_0011234C(var_r0_5, (M2C_FIELD(arg0, s32 *, 0)));
                M2C_FIELD(var_r0_5, s32 **, 0) = &data_005DF3A0;
                M2C_FIELD(var_r0_5, s32 *, 0x90) = 0;
                M2C_FIELD(var_r0_5, s8 *, 0x94) = 0;
                M2C_FIELD(var_r0_5, s32 *, 0x98) = 0;
                M2C_FIELD(var_r0_5, u8 **, 0x9C) = arg0;
                M2C_FIELD((var_r0_5 + 0x9C), s32 *, 4) = 0;
            }
            temp_r1 = var_r6 + (var_r5_3 * 4);
            var_r5_3 += 1;
            M2C_FIELD(temp_r1, u8 **, 4) = var_r0_5;
            M2C_FIELD((temp_r1 + 4), s32 *, 0xC) = 0;
        } while (var_r5_3 < 3);
        M2C_FIELD(var_r6, s32 *, 0) = (s32) M2C_FIELD(var_r6, s32 *, 4);
        M2C_FIELD(var_r6, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x28) = var_r6;
    temp_r0_14 = sub_main_001235A8(0xC, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0_14 == 0) {
        var_r5_4 = 0;
    } else {
        var_r5_4 = temp_r0_14;
        M2C_FIELD(var_r5_4, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 **, 0x1C), s32 *, 0x20);
        M2C_FIELD(var_r5_4, s32 *, 4) = (s32) M2C_FIELD((arg0 + 0xC), s32 *, 4);
        var_r0_6 = sub_main_00123574(0xC8, M2C_FIELD(arg0, s32 *, 0));
        if (var_r0_6 != 0) {
            temp_r0_15 = var_r0_6 + 8;
            temp_r6_2 = (u8 *) (temp_r0_15 - 8);
            M2C_FIELD(temp_r6_2, s32 *, 0) = 0x10;
            M2C_FIELD(temp_r6_2, s32 *, 4) = 0xC;
            var_r0_6 = sub_main_0010018C(temp_r0_15, &sub_main_00113324, 0x10, 0xC);
        }
        var_r1 = 0;
        M2C_FIELD(var_r5_4, s32 *, 8) = var_r0_6;
        do {
            temp_r0_16 = (u8 *) (M2C_FIELD(var_r5_4, s32 *, 8) + (var_r1 * 0x10));
            var_r1 += 1;
            M2C_FIELD(temp_r0_16, s8 *, 0) = 0;
            M2C_FIELD(temp_r0_16, s8 *, 2) = 0;
            M2C_FIELD(temp_r0_16, s8 *, 1) = 0;
            M2C_FIELD(temp_r0_16, s32 *, 4) = 0xF0;
            M2C_FIELD(temp_r0_16, s8 *, 8) = 0;
            M2C_FIELD(temp_r0_16, s16 *, 0xA) = 0;
            M2C_FIELD(temp_r0_16, s8 *, 0xC) = 9;
        } while ((u32)var_r1 < (u32)0xC);
    }
    M2C_FIELD(arg0, u8 **, 0x2C) = var_r5_4;
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x20);
    var_r0_7 = 0;
    var_r2 = 8;
    do {
        temp_r3 = temp_r1_2 + (var_r0_7 * 8);
        var_r2 -= 1;
        M2C_FIELD(temp_r3, s32 *, 0) = 0x7D0;
        M2C_FIELD(temp_r3, s16 *, 4) = 0;
        var_r0_7 += 1;
        M2C_FIELD(temp_r3, s16 *, 6) = 0;
    } while (var_r2 != 0);
    M2C_FIELD(temp_r1_2, s8 *, 0x40) = 0;
    return arg0;
}
