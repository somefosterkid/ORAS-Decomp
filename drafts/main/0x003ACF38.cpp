//@flags: fpreg
//! 0x003ACF38 sub_main_003ACF38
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
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_00139C5C(...);
extern "C" u32 sub_main_00145310(...);
extern "C" s32 sub_main_0016037C(...);
extern "C" s32 sub_main_003AC8B4(...);
extern "C" s32 sub_main_003AC9C8(...);
extern "C" s32 sub_main_003ACB10(...);
extern "C" s32 sub_main_003ACBF8(...);









extern u8 data_005DE728[];
extern s32 data_005DE768;
extern s32 data_005DE578;
extern s32 sub_main_001FC3C8;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
static u8 * sub_main_003ACF38_body(u8 *arg0, u8 *arg1, s32 k0) {
s32 *gp_data_005DE578 = &data_005DE768;
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;
    s32 var_r4_4;
    u32 temp_r1;
    u32 var_r0;
    int var_r4_2;
    int var_r4_3;
    u8 **temp_r6_2;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0_2;
    u8 *var_r1;
    uint uVar7;
    M2C_FIELD(arg0, s32 **, 0) = gp_data_005DE578;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r0 = sub_main_0010018C(arg0 + 0x20, &sub_main_001FC3C8, 4, 2);
    temp_r5 = temp_r0 - 0x20;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    sub_main_003ACB10(temp_r5);
    var_r4 = 0;
    do {
        sp0 = 0;
        temp_r6 = temp_r5 + (var_r4 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0x20) != 0) {
            var_r0 = 0xE0A0183B;
        } else {
            var_r0 = sub_main_00145310(&sp0);
      u32 kind = var_r0 >> 0x1F;
      if (kind == 0) {
                var_r0 = 0;
                M2C_FIELD(temp_r6, s32 *, 0x20) = sp0;
            }
        }
        temp_r1 = var_r0 >> 0x1F;
        if (temp_r1 != 0) {
            sub_main_0016037C(var_r0, temp_r1);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    sub_main_003AC8B4(temp_r5, arg1);
    sub_main_003AC9C8(temp_r5, arg1);
    var_r4_2 = 0;
    do {
        if (M2C_FIELD((arg1 + (var_r4_2 * 0x34)), u8 *, 8) == 0) {
            M2C_FIELD((temp_r5 + (var_r4_2 * 4)), s32 *, 0x14) = 0;
        } else {
            M2C_FIELD((temp_r5 + (var_r4_2 * 4)), s32 *, 0x14) = sub_main_003ACBF8(temp_r5, (u8)var_r4_2);
        }
        var_r4_2 += 1;
    } while ((s32) var_r4_2 < 2);
    var_r4_3 = 0;
    do {
        if (!(M2C_FIELD((arg1 + (var_r4_3 * 0x34)), u8 *, 8) != 0)) {
            var_r1 = temp_r5 + (var_r4_3 * 4);
            var_r0_2 = 0;
        } else {
            temp_r6_2 = M2C_FIELD(temp_r5, u8 ***, 4);
            var_r0_2 = sub_main_0012BB30(temp_r6_2, k0, M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 0x1C)(temp_r6_2), 1);
            if (var_r0_2 != 0) {
M2C_FIELD(var_r0_2, u8 **, 0) = data_005DE728;
                M2C_FIELD(var_r0_2, u8 *, 4) = var_r4_3;
                {
                    u8 **at_8 = &M2C_FIELD(var_r0_2, u8 **, 8);
                    *at_8 = temp_r5;
                }
            }
            var_r1 = temp_r5 + (var_r4_3 * 4);
        }
        var_r4_3 += 1;
        M2C_FIELD(var_r1, u8 **, 0x28) = var_r0_2;
    } while ((s32) var_r4_3 < 2);
    temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 0x1C);
    if (temp_r0_2 != 0) {
        sub_main_00139C5C(temp_r0_2, (u8) M2C_FIELD(arg1, s32 *, 0x78));
    }
    var_r4_4 = 0;
    do {
        temp_r0_3 = M2C_FIELD((temp_r5 + (var_r4_4 * 4)), s32 *, 0x14);
        if (temp_r0_3 != 0) {
            sub_main_00139C5C(temp_r0_3, (u8) M2C_FIELD((arg1 + (var_r4_4 * 4)), s32 *, 0x70));
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 2);
    return temp_r5;
}

extern "C" u8 *sub_main_003ACF38(u8 *arg0, u8 *arg1) {
    return sub_main_003ACF38_body(arg0, arg1, 12);
}
