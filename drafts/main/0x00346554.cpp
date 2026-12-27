//@flags: fpreg
//! 0x00346554 sub_main_00346554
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


extern "C" s32 sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012B740(...);
extern "C" u8 *sub_main_0014E380(void);
extern "C" u32 sub_main_003CAE8C(int);
extern "C" u32 sub_main_00437C90(s32, u32);
extern "C" s32 sub_main_00453334(s32, u16, int);
extern "C" s32 sub_main_00453394(s32, void *, int, int, int, int, int);
extern s32 data_0057A004;
extern s32 data_0057A008;
extern s32 data_0057A80C;
extern s32 data_0057A824;
extern s32 data_005F3CC0;
extern s32 data_005F3CC8;
extern s32 data_005F3CD8;
extern s32 data_005F3D38;
extern s32 data_005F3D48;
extern u8 data_0057A006;

extern "C" void sub_main_00346554(u8 *arg0, u32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 h5 = arg2;
    u8 * h0 = arg0;
    s32 *var_r6_2;
    s32 *var_r0_10;
    s32 *var_r0_11;
    s32 *var_r0_12;
    s32 *var_r2;
    s32 *var_r2_2;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 var_r0;
    s32 var_r0_14;
    s32 var_r0_15;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_8;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r6;
    s32 var_r6_3;
    s32 temp_r1;
    u32 temp_r0;
    u32 var_r0_13;
    u32 var_r0_7;
    u8 var_r0_9;
    s32 var_r1;
    u8 var_r1_2;
    u8 var_r1_3;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_r7;
    u8 *temp_r7_6;
    M2C_FIELD(arg0, u32 *, 0x1E4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg3);
    if (arg1 == 2) {
        goto block_21;
    }
    if (arg1 == 4) {
        goto block_16;
    }
    u32 h3 = sub_main_001235A8(0x14, arg3);
    var_r0 = h3;
    if (!(var_r0 == 0)) {
        var_r0 = sub_main_00453394(var_r0, arg3, 0x3C, 3, 0, 0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x1EC) = var_r0;
    var_r0_2 = sub_main_001235A8(0x28, arg3);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_0011EAF4(var_r0_2, sub_main_0011FCC4(8), 0xF, arg3, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = var_r0_2;
    M2C_FIELD((arg0 + 0x1F8), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
block_7:
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
block_8:
    switch (arg1) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_10;
    }
block_10:
    goto block_52;
block_16:
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    var_r0_3 = sub_main_001235A8(0x28, arg3);
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_main_0011EAF4(var_r0_3, sub_main_0011FCC4(8), 0x38, arg3, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x200) = var_r0_3;
    var_r0_4 = sub_main_001235A8(0x28, arg3);
    if (!(var_r0_4 == 0)) {
        s32 h6 = 8;
        var_r0_4 = sub_main_0011EAF4(var_r0_4, sub_main_0011FCC4(h6), 0x39, arg3, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x204) = var_r0_4;
    goto block_8;
block_21:
    M2C_FIELD(h0, s32 *, 0x1EC) = 0;
    var_r0_5 = sub_main_001235A8(0x28, arg3);
    if (!(var_r0_5 == 0)) {
        var_r0_5 = sub_main_0011EAF4(var_r0_5, sub_main_0011FCC4(8), 0xF, arg3, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = var_r0_5;
    var_r0_6 = sub_main_001235A8(0x28, arg3);
    if (!(var_r0_6 == 0)) {
        var_r0_6 = sub_main_0011EAF4(var_r0_6, sub_main_0011FCC4(8), 0x10, arg3, 0, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x1FC) = var_r0_6;
    M2C_FIELD((arg0 + 0x1FC), s32 *, 4) = 0;
    goto block_7;
sw0_0:
    var_r6 = 0;
    var_r0_7 = *((u8 *)&data_0057A80C + arg2);
    if (!((s32) var_r0_7 <= 0)) {
        goto loop_29;
    }
    goto block_33;
loop_29:
    temp_r7 = arg0 + (var_r6 * 8);
    temp_r1 = ((u16 *)(*(u8 **)((u8 *)(&data_005F3CD8) + (arg2 * 4))))[var_r6];
    M2C_FIELD(temp_r7, s32 *, 4) = (s32) temp_r1;
    temp_r0 = sub_main_00453334(M2C_FIELD(arg0, s32 *, 0x1EC), temp_r1, 1) * 0xA;
    M2C_FIELD(temp_r7, u32 *, 8) = temp_r0;
    if (!(arg4 == 0)) {
        var_r0_8 = (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
        goto block_32;
    }
    var_r0_8 = (s32) sub_main_00437C90(M2C_FIELD(sub_main_0014E380(), s32 *, 0x40), M2C_FIELD(temp_r7, u32 *, 8));
block_32:
    M2C_FIELD(temp_r7, u32 *, 8) = (u32) var_r0_8;
    var_r0_7 = *((u8 *)&data_0057A80C + arg2);
    var_r6 += 1;
    if ((s32) var_r0_7 > var_r6) {
        goto loop_29;
    }
block_33:
    var_r0_9 = var_r0_7;
    goto block_46;
sw0_1:
    var_r6_2 = &data_0057A004;
    var_r1 = *((u8 *)&data_0057A004 + h5);
    if (!(var_r1 == 0)) {
        var_r3 = 0;
        var_r0_10 = (s32 *) (*((s32 *)((u8 *)(&data_005F3CC0) + (arg2 * 4))));
        var_r2 = (s32 *)((u8 *)(var_r0_10) + 4);
        do {
            temp_r7_2 = *var_r0_10;
            var_r0_10 = (s32 *)((u8 *)(var_r0_10) + 8);
            s32 h2 = 1;
            temp_ip = arg0 + (var_r3 * 8);
            var_r1 -= h2;
            M2C_FIELD(temp_ip, s32 *, 4) = temp_r7_2;
            temp_r7_3 = *var_r2;
            var_r2 = (s32 *)((u8 *)(var_r2) + 8);
            var_r3 += h2;
            M2C_FIELD(temp_ip, s32 *, 8) = temp_r7_3;
        } while (var_r1 != 0);
    }
block_37:
    var_r0_9 = *((u8 *)var_r6_2 + arg2);
    goto block_46;
sw0_2:
    var_r6_2 = &data_0057A008;
    var_r1_2 = *((u8 *)&data_0057A008 + arg2);
    if (var_r1_2 == 0) {
        goto block_37;
    }
    var_r3_2 = 0;
    var_r0_11 = (s32 *) (*((s32 *)((u8 *)(&data_005F3D38) + (arg2 * 4))));
    var_r2_2 = (s32 *)((u8 *)(var_r0_11) + 4);
    do {
        temp_r7_4 = *var_r0_11;
        var_r0_11 = (s32 *)((u8 *)(var_r0_11) + 8);
        temp_ip_2 = arg0 + (var_r3_2 * 8);
        var_r1_2 -= 1;
        M2C_FIELD(temp_ip_2, s32 *, 4) = temp_r7_4;
        temp_r7_5 = *var_r2_2;
        var_r2_2 = (s32 *)((u8 *)(var_r2_2) + 8);
        var_r3_2 += 1;
        M2C_FIELD(temp_ip_2, s32 *, 8) = temp_r7_5;
    } while (var_r1_2 != 0);
    goto block_37;
sw0_3:
    var_r1_3 = *(&data_0057A006 + arg2);
    if (!(var_r1_3 == 0)) {
        var_r0_12 = (s32 *) (*((s32 *)((u8 *)(&data_005F3CC8) + (arg2 * 4))));
        bool h1 = var_r1_3 != 0;
        var_r3_3 = 0;
        s32 * var_r2_3 = (s32 *)((u8 *)(var_r0_12) + 4);
        do {
            temp_r6 = *var_r0_12;
            temp_ip_3 = arg0 + (var_r3_3 * 8);
            var_r0_12 = (s32 *)((u8 *)(var_r0_12) + 8);
            var_r1_3 -= 1;
            u8 * h4 = (u8 *)(var_r2_3);
            M2C_FIELD(temp_ip_3, s32 *, 4) = temp_r6;
            temp_r6_2 = *var_r2_3;
            var_r2_3 = (s32 *)(h4 + 8);
            var_r3_3 += 1;
            M2C_FIELD(temp_ip_3, s32 *, 8) = temp_r6_2;
        } while (h1);
    }
    var_r0_9 = *(&data_0057A006 + arg2);
block_46:
    M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) var_r0_9;
    goto block_52;
sw0_4:
    var_r6_3 = 0;
    var_r0_13 = *((u8 *)&data_0057A824 + arg2);
    if (!((s32) var_r0_13 <= 0)) {
        goto loop_50;
    }
    goto block_51;
loop_50:
    temp_r7_6 = arg0 + (var_r6_3 * 8);
    temp_r0_2 = *(s32 *)(*(s32 *)((s32 *)((u8 *)(&data_005F3D48) + (arg2 * 4))) + (var_r6_3 * 4));
    M2C_FIELD(temp_r7_6, s32 *, 4) = temp_r0_2;
    M2C_FIELD(temp_r7_6, u32 *, 8) = sub_main_003CAE8C((u16) temp_r0_2);
    M2C_FIELD(temp_r7_6, u32 *, 8) = sub_main_00437C90(M2C_FIELD(sub_main_0014E380(), s32 *, 0x40), M2C_FIELD(temp_r7_6, u32 *, 8));
    var_r0_13 = *((u8 *)&data_0057A824 + arg2);
    var_r6_3 += 1;
    if ((s32) var_r0_13 > var_r6_3) {
        goto loop_50;
    }
block_51:
    M2C_FIELD(arg0, s32 *, 0x1E8) = (u8)((s32) var_r0_13);
block_52:
    var_r0_14 = sub_main_001235A8(0x10, arg3);
    if (!(var_r0_14 == 0)) {
        var_r0_14 = sub_main_0012B740(var_r0_14, 0x50, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) = var_r0_14;
    var_r0_15 = sub_main_001235A8(0x10, arg3);
    if (!(var_r0_15 == 0)) {
        var_r0_15 = sub_main_0012B740(var_r0_15, 0x96, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x1F4) = var_r0_15;
    return;
}
