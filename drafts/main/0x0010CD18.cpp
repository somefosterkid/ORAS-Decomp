//@flags: O2
//! 0x0010CD18 sub_main_0010CD18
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
extern "C" s32 sub_main_0011523C(u8 *, int);
extern "C" u8 *sub_main_0011545C(u8 *, s32, s32);
extern "C" s32 sub_main_001156FC(s32, s32);
extern "C" s32 sub_main_00123574(int);
extern "C" u8 *sub_main_001235A8(int, s32);






extern s32 data_005F4F88;
extern s32 data_00630F00;
extern s32 data_00630F5C;
extern s32 sub_main_00115104;

extern "C" void sub_main_0010CD18(s32 arg0, s32 arg1) {
    s32 arg0_c = arg0;
    f32 *var_ip;
    f32 *var_r3;
    s32 *var_r0_3;
    s32 *var_r1;
    s32 *var_r2_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r4_2;
    s8 *var_r0_4;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *var_r0;
    u8 *var_r4;

    if (M2C_FIELD(&data_005F4F88, u8 *, 0) == 0) {
        M2C_FIELD(&data_005F4F88, u8 *, 0) = 1U;
        if (M2C_FIELD(&data_005F4F88, u8 **, 0x10) == 0) {
            var_r0 = sub_main_001235A8(0x28, arg0_c);
            if (var_r0 != 0) {
                var_r0 = sub_main_0011545C(var_r0, arg0_c, arg1);
            }
            M2C_FIELD(&data_005F4F88, u8 **, 0x10) = var_r0;
        }
        if (M2C_FIELD(&data_005F4F88, u8 **, 4) == 0) {
            temp_r0 = sub_main_001235A8(0x48, arg0_c);
            if (temp_r0 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = temp_r0;
                temp_r5 = temp_r0 + 0xC;
                M2C_FIELD(var_r4, s32 *, 0) = arg0_c;
                M2C_FIELD(var_r4, u8 **, 4) = (u8 *) M2C_FIELD(&data_005F4F88, u8 **, 0x10);
                M2C_FIELD(var_r4, s32 *, 8) = 0;
                var_r0_2 = sub_main_00123574(0x700);
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_main_0010018C(var_r0_2, &sub_main_00115104, 0x1C, 0x40);
                }
                M2C_FIELD(temp_r0, s32 *, 0xC) = var_r0_2;
                M2C_FIELD(temp_r5, s32 *, 4) = 0x40;
                u8 *temp_r5_s8 = temp_r5 + 0x8;
                M2C_FIELD(temp_r5_s8, s32 *, 0x0) = 0;
                M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
                M2C_FIELD(var_r4, s32 *, 0x1C) = 0;
                M2C_FIELD(var_r4, s32 *, 0x20) = 0;
                M2C_FIELD(var_r4, s32 *, 0x24) = 0;
                M2C_FIELD(var_r4, s32 *, 0x28) = 0;
                M2C_FIELD(var_r4, s32 *, 0x2C) = 0;
                M2C_FIELD(var_r4, s32 *, 0x30) = 0;
                M2C_FIELD(var_r4, s32 *, 0x34) = 0;
            }
            M2C_FIELD(&data_005F4F88, u8 **, 4) = var_r4;
        }
        var_r0_3 = &data_00630F00;
        var_r2 = 5;
        data_00630F00 = -1;
        do {
            M2C_FIELD(var_r0_3, s32 *, 4) = -1;
            var_r2 -= 1;
            var_r0_3 += 8;
            *var_r0_3 = -1;
        } while (var_r2 != 0);
        M2C_FIELD(&data_005F4F88, s8 *, 1) = 1;
        sub_main_001156FC(arg0_c, arg1);
        var_r4_2 = 0xA;
        var_r0_4 = (s8 *) (&data_00630F5C + 4);
        var_r1 = &data_00630F5C + 8;
        var_r2_2 = &data_00630F5C + 0xC;
        var_r3 = (f32 *) (&data_00630F5C + 0x10);
        var_ip = (f32 *) (&data_00630F5C + 0x14);
        do {
            *var_r0_4 = 0;
            var_r0_4 += 0x18;
            *var_r1 = 0;
            var_r1 += 0x18;
            *var_r2_2 = 0;
            var_r2_2 += 0x18;
            *var_r3 = 0.0f;
            *var_ip = 0.0f;
            var_r4_2 -= 1;
            var_r3 += 0x18;
            var_ip += 0x18;
        } while (var_r4_2 != 0);
        M2C_FIELD(&data_00630F5C, s32 *, 0) = 0x40000;
        temp_r5_2 = (u8 *) (&data_00630F5C + 0x18);
        M2C_FIELD(&data_00630F5C, s32 *, 0x18) = (s32) (0x40000 | (0x40000 >> 0x12));
        temp_r6 = 0x90000 | (0x90000 >> 0x13);
        temp_r5_3 = temp_r5_2 + 0x18;
        temp_r4 = temp_r6 + 1;
        M2C_FIELD(temp_r5_2, s32 *, 0x18) = 0x90000;
        temp_r5_4 = temp_r5_3 + 0x18;
        temp_r3 = temp_r4 + 2;
        M2C_FIELD(temp_r5_3, s32 *, 0x18) = temp_r6;
        temp_r5_5 = temp_r5_4 + 0x18;
        M2C_FIELD(temp_r5_4, s32 *, 0x18) = temp_r4;
        temp_r5_6 = temp_r5_5 + 0x18;
        temp_r2 = temp_r3 | (temp_r3 >> 0x13);
        M2C_FIELD(temp_r5_5, s32 *, 0x18) = (s32) (temp_r4 | (temp_r4 >> 0x13));
        M2C_FIELD(temp_r5_6, s32 *, 0x18) = temp_r3;
        M2C_FIELD(temp_r5_6, s32 *, 0x30) = temp_r2;
        M2C_FIELD(temp_r5_6, s32 *, 0x48) = (s32) (temp_r2 + 1);
        M2C_FIELD(temp_r5_6, s32 *, 0x60) = 0x160000;
        sub_main_0011523C(M2C_FIELD(&data_005F4F88, u8 **, 0x10), 0x80000);
        sub_main_0011523C(M2C_FIELD(&data_005F4F88, u8 **, 0x10), 0xC0000);
        sub_main_0011523C(M2C_FIELD(&data_005F4F88, u8 **, 0x10), temp_r6 & ~(temp_r4 >> 3));
    }
}
