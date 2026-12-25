//! 0x001123C8 sub_main_001123C8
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


extern "C" s32 sub_main_0011CA10(...);
extern "C" s32 sub_main_0011EA50(...);
extern "C" s32 sub_main_0011F094(...);
extern "C" s32 sub_main_0011F170(...);
extern "C" s32 sub_main_0011F1EC(...);
extern "C" s32 sub_main_0011F244(...);
extern "C" s32 sub_main_0011F2C0(...);
extern "C" s32 sub_main_0011F318(...);
extern "C" s32 sub_main_0011F394(...);
extern "C" s32 sub_main_0011F410(...);
extern "C" s32 sub_main_0011F48C(...);
extern "C" s32 sub_main_0011F508(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_00128858(...);
extern "C" s32 sub_main_00128B34(...);
extern "C" s32 sub_main_00128E98(...);
extern "C" s32 sub_main_0012B740(...);
extern "C" s32 sub_main_0012BAFC(...);
extern "C" s32 sub_main_0012BF74(...);
extern "C" s32 sub_main_0012BFB8(...);
extern "C" s32 sub_main_0012BFF4(...);
extern "C" s32 sub_main_0012C034(...);
extern "C" s32 sub_main_0012C088(...);
extern "C" s32 sub_main_00139EB0(...);
























extern s32 data_00617A04;
extern u8 *data_00617A68;

extern "C" void sub_main_001123C8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_c;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_13;
    s32 var_r0_14;
    s32 var_r0_15;
    s32 var_r0_16;
    s32 var_r0_17;
    s32 var_r0_18;
    s32 var_r0_19;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    sub_main_0011F094(arg0, M2C_FIELD(data_00617A68, s32 *, 0));
    sub_main_0011F170(arg0, M2C_FIELD(data_00617A68, s32 *, 4));
    sub_main_0011F508(arg0, M2C_FIELD(data_00617A68, s32 *, 8));
    sub_main_0011F1EC(arg0, M2C_FIELD(data_00617A68, s32 *, 0xC));
    sub_main_0011F2C0(arg0, M2C_FIELD(data_00617A68, s32 *, 0x10));
    if ((var_r0 = sub_main_001235A8(0x10, arg0)) != 0) {
        var_r0 = sub_main_0012B740(var_r0, 0x100, arg0);
var_r0_c = var_r0;
    }
    M2C_FIELD(&data_00617A04, s32 *, 0) = var_r0_c;
    var_r0_2 = sub_main_001235A8(0x28, arg0);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_0011EA50(var_r0_2, M2C_FIELD(data_00617A68, s32 *, 0x48), M2C_FIELD((data_00617A68 + 0x48), s32 *, 4), arg0, 1, 5);
    }
    M2C_FIELD(&data_00617A04, s32 *, 4) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x28, arg0);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_0011EA50(var_r0_3, M2C_FIELD(data_00617A68, s32 *, 0x48), M2C_FIELD((data_00617A68 + 0x48), s32 *, 8), arg0, 0, 5);
    }
    M2C_FIELD(&data_00617A04, s32 *, 8) = var_r0_3;
    var_r0_4 = sub_main_001235A8(0x28, arg0);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_main_0011EA50(var_r0_4, M2C_FIELD(data_00617A68, s32 *, 0x48), M2C_FIELD(data_00617A68, s32 *, 0x54), arg0, 0, 5);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0xC) = var_r0_4;
    var_r0_5 = sub_main_001235A8(0xC, arg0);
    if (var_r0_5 != 0) {
        var_r0_5 = sub_main_0012BF74(var_r0_5, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x14) = var_r0_5;
    var_r0_6 = sub_main_001235A8(0xC, arg0);
    if (var_r0_6 != 0) {
        var_r0_6 = sub_main_0011F318(var_r0_6, arg0, (u8) M2C_FIELD(data_00617A68, s32 *, 0x1C));
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x10) = var_r0_6;
    var_r0_7 = sub_main_001235A8(0x19C, arg0);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_0012C088(arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x1C) = var_r0_7;
    var_r0_8 = sub_main_001235A8(0xC, arg0);
    if (var_r0_8 != 0) {
        var_r0_8 = sub_main_0011F244(var_r0_8, arg0, M2C_FIELD(data_00617A68, s32 *, 0x20));
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x20) = var_r0_8;
    var_r0_9 = sub_main_001235A8(0xC, arg0);
    if (var_r0_9 != 0) {
        var_r0_9 = sub_main_0012BFB8(var_r0_9, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x24) = var_r0_9;
    var_r0_10 = sub_main_001235A8(0xC, arg0);
    if (var_r0_10 != 0) {
        var_r0_10 = sub_main_0012BFB8(var_r0_10, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x28) = var_r0_10;
    var_r0_11 = sub_main_001235A8(0xC, arg0);
    if (var_r0_11 != 0) {
        var_r0_11 = sub_main_0012BFB8(var_r0_11, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x2C) = var_r0_11;
    var_r0_12 = sub_main_001235A8(0x10, arg0);
    if (var_r0_12 != 0) {
        var_r0_12 = sub_main_0011F394(var_r0_12, arg0, M2C_FIELD(data_00617A68, s32 *, 0x24));
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x30) = var_r0_12;
    var_r0_13 = sub_main_001235A8(0xC, arg0);
    if (var_r0_13 != 0) {
        var_r0_13 = sub_main_0012BFF4(var_r0_13, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x34) = var_r0_13;
    var_r0_14 = sub_main_001235A8(0x10, arg0);
    if (var_r0_14 != 0) {
        var_r0_14 = sub_main_0011F410(var_r0_14, arg0, M2C_FIELD(data_00617A68, s32 *, 0x28));
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x38) = var_r0_14;
    var_r0_15 = sub_main_001235A8(0xC, arg0);
    if (var_r0_15 != 0) {
        var_r0_15 = sub_main_0012C034(var_r0_15, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x40) = var_r0_15;
    var_r0_16 = sub_main_001235A8(0x10, arg0);
    if (var_r0_16 != 0) {
        var_r0_16 = sub_main_0011F48C(var_r0_16, arg0, M2C_FIELD(data_00617A68, s32 *, 0x2C));
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x44) = var_r0_16;
    var_r0_17 = sub_main_001235A8(0xC, arg0);
    if (var_r0_17 != 0) {
        var_r0_17 = sub_main_0012BF74(var_r0_17, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x18) = var_r0_17;
    var_r0_18 = sub_main_001235A8(0xC, arg0);
    if (var_r0_18 != 0) {
        var_r0_18 = sub_main_0012C034(var_r0_18, arg0);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x3C) = var_r0_18;
    M2C_FIELD(&data_00617A04, s32 *, 0x50) = (s32) M2C_FIELD(data_00617A68, s32 *, 0x30);
    var_r0_19 = sub_main_001235A8(0x78, arg0);
    if (var_r0_19 != 0) {
        var_r0_19 = sub_main_00128E98(var_r0_19, arg0, M2C_FIELD(data_00617A68, s32 *, 0x18), 1);
    }
    M2C_FIELD(&data_00617A04, s32 *, 0x48) = var_r0_19;
    temp_r5 = sub_main_00128858(arg0) - 1;
    temp_r0 = sub_main_0011CA10(M2C_FIELD(&data_00617A04, s32 *, 0x48), temp_r5);
    M2C_FIELD(&data_00617A04, s32 *, 0x4C) = sub_main_0012BAFC(arg0, temp_r0);
    if (((temp_r0 - 0x400) - 0x1A4) != 0) {

    }
    sub_main_00128B34(M2C_FIELD(&data_00617A04, s32 *, 0x48), temp_r5, 0, temp_r0, M2C_FIELD(&data_00617A04, s32 *, 0x4C));
    sub_main_00139EB0(M2C_FIELD(&data_00617A04, s32 *, 0x28), 0, 0);
}
