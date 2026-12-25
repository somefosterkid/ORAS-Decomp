//@flags: fpreg
//! 0x00425A84 sub_main_00425A84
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


extern "C" s32 sub_main_001613F4(...);
extern "C" u8 *sub_main_0018490C(...);
extern "C" s32 *sub_main_00184910(...);
extern "C" s32 sub_main_0028CE8C(...);
extern "C" u8 *sub_main_0028CFD0(...);
extern "C" u8 *sub_main_00299404(...);
extern "C" s32 sub_main_002A9FDC(...);







extern s32 data_005D6430;
extern s32 data_006179B4;
extern s32 sub_main_001D8D4C;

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
extern undefined4 data_00425D10[];
extern int data_001D8D4C;
extern int data_00425D18;
extern "C" s32 sub_main_00425A84(u8 *arg0, u8 *arg1, s8 arg2) {
    s32 *temp_r0_11;
    s32 *temp_r0_12;
    s32 *temp_r0_13;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_7;
    s32 *temp_r0_8;
    s32 *temp_r0_9;
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 *temp_r6_3;
    s32 var_r0;
    s32 var_z;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *var_r0_2;
    u8 *var_r0_3;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        var_z = arg1 == 0;
        if (arg1 != 0) {
            var_z = M2C_FIELD(arg1, s32 *, 0x78) == 0;
        }
        var_r0 = 0;
        if (!var_z) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s8 *, 6) = arg2;
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            u8 *arg0_s8 = arg0 + 0x8;
            M2C_FIELD(arg0_s8, s32 *, 0x0) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, u8 *, 4) = 1U;
            M2C_FIELD(arg0, s8 *, 5) = 0;
            u8 *arg0_s24 = arg0 + 0x24;
            M2C_FIELD(arg0_s24, u8 **, 0x0) = arg1;
            M2C_FIELD((arg0 + 0x24), s32 *, 4) = 0;
            var_r0_2 = sub_main_0018490C(0x38);
            if (var_r0_2 != 0) {
                var_r0_2 = sub_main_00299404(arg0, arg1);
            }
            M2C_FIELD(arg0, u8 **, 0x3C) = var_r0_2;
            var_r0_3 = sub_main_0018490C(0xE0);
            if (var_r0_3 != 0) {
                var_r0_3 = sub_main_0028CFD0(arg0);
            }
            M2C_FIELD(arg0, u8 **, 0x2C) = var_r0_3;
            temp_r0 = sub_main_0018490C(8);
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, s32 *, 4) = 0;
                M2C_FIELD(temp_r0, s32 **, 0) = &data_005D6430;
            }
            M2C_FIELD(arg0, u8 **, 0x44) = temp_r0;
            temp_r0_2 = sub_main_0018490C(0x18);
            if (temp_r0_2 != 0) {
                M2C_FIELD(temp_r0_2, s32 **, 0) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
                u8 *temp_r0_2_s8 = temp_r0_2 + 0x8;
                M2C_FIELD(temp_r0_2_s8, s32 **, 0x0) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r0_2, s32 **, 0x10) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
                temp_r6 = sub_main_00184910(0xC);
                M2C_FIELD(temp_r6, s32 **, 8) = sub_main_00184910(0x40);
                M2C_FIELD(temp_r6, s32 **, 0) = M2C_FIELD(temp_r0_2, s32 **, 0);
                M2C_FIELD(temp_r6, s32 *, 4) = 1;
                M2C_FIELD(temp_r0_2, s32 **, 0) = temp_r6;
                temp_r0_3 = M2C_FIELD(temp_r6, s32 **, 8);
                M2C_FIELD(temp_r0_2_s8, s32 **, 0x0) = temp_r0_3;
                M2C_FIELD((temp_r0_2 + 8), s32 **, 4) = (s32 *) (temp_r0_3 + 0x40);
                temp_r0_4 = M2C_FIELD(temp_r0_2_s8, s32 **, 0x0);
                M2C_FIELD(temp_r0_2, s32 **, 0x10) = temp_r0_4;
                M2C_FIELD(temp_r0_2_s8, s32 **, 0x0) = (s32 *) (temp_r0_4 + 0x40);
                *temp_r0_4 = (s32) (temp_r0_4);
                temp_r0_5 = M2C_FIELD(temp_r0_2, s32 **, 0x10);
                M2C_FIELD(temp_r0_5, s32 **, 4) = temp_r0_5;
            }
            M2C_FIELD(arg0, u8 **, 0x34) = temp_r0_2;
            temp_r0_6 = sub_main_0018490C(0x18);
            if (temp_r0_6 != 0) {
                M2C_FIELD(temp_r0_6, s32 **, 0) = 0;
                M2C_FIELD(temp_r0_6, s32 *, 4) = 0;
                u8 *temp_r0_6_s8 = temp_r0_6 + 0x8;
                M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = 0;
                M2C_FIELD(temp_r0_6, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r0_6, s32 **, 0x10) = 0;
                M2C_FIELD(temp_r0_6, s32 *, 0x14) = 0;
                temp_r6_2 = sub_main_00184910(0xC);
                M2C_FIELD(temp_r6_2, s32 **, 8) = sub_main_00184910(0x10);
                M2C_FIELD(temp_r6_2, s32 **, 0) = M2C_FIELD(temp_r0_6, s32 **, 0);
                M2C_FIELD(temp_r6_2, s32 *, 4) = 1;
                M2C_FIELD(temp_r0_6, s32 **, 0) = temp_r6_2;
                temp_r0_7 = M2C_FIELD(temp_r6_2, s32 **, 8);
                M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = temp_r0_7;
                M2C_FIELD((temp_r0_6 + 8), s32 **, 4) = (s32 *) (temp_r0_7 + 0x10);
                temp_r0_8 = M2C_FIELD(temp_r0_6_s8, s32 **, 0x0);
                M2C_FIELD(temp_r0_6, s32 **, 0x10) = temp_r0_8;
                M2C_FIELD(temp_r0_6_s8, s32 **, 0x0) = (s32 *) (temp_r0_8 + 0x10);
                *temp_r0_8 = (s32) (temp_r0_8);
                temp_r0_9 = M2C_FIELD(temp_r0_6, s32 **, 0x10);
                M2C_FIELD(temp_r0_9, s32 **, 4) = temp_r0_9;
            }
            M2C_FIELD(arg0, u8 **, 0x30) = temp_r0_6;
            temp_r0_10 = sub_main_0018490C(0x18);
            if (temp_r0_10 != 0) {
                M2C_FIELD(temp_r0_10, s32 **, 0) = 0;
                M2C_FIELD(temp_r0_10, s32 *, 4) = 0;
                u8 *temp_r0_10_s8 = temp_r0_10 + 0x8;
                M2C_FIELD(temp_r0_10_s8, s32 **, 0x0) = 0;
                M2C_FIELD(temp_r0_10, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r0_10, s32 **, 0x10) = 0;
                M2C_FIELD(temp_r0_10, s32 *, 0x14) = 0;
                temp_r6_3 = sub_main_00184910(0xC);
                M2C_FIELD(temp_r6_3, s32 **, 8) = sub_main_00184910(0x70);
                M2C_FIELD(temp_r6_3, s32 **, 0) = M2C_FIELD(temp_r0_10, s32 **, 0);
                M2C_FIELD(temp_r6_3, s32 *, 4) = 1;
                M2C_FIELD(temp_r0_10, s32 **, 0) = temp_r6_3;
                temp_r0_11 = M2C_FIELD(temp_r6_3, s32 **, 8);
                M2C_FIELD(temp_r0_10_s8, s32 **, 0x0) = temp_r0_11;
                M2C_FIELD((temp_r0_10 + 8), s32 **, 4) = (s32 *) (temp_r0_11 + 0x70);
                temp_r0_12 = M2C_FIELD(temp_r0_10_s8, s32 **, 0x0);
                M2C_FIELD(temp_r0_10, s32 **, 0x10) = temp_r0_12;
                M2C_FIELD(temp_r0_10_s8, s32 **, 0x0) = (s32 *) (temp_r0_12 + 0x70);
                *temp_r0_12 = (s32) (temp_r0_12);
                temp_r0_13 = M2C_FIELD(temp_r0_10, s32 **, 0x10);
                M2C_FIELD(temp_r0_13, s32 **, 4) = temp_r0_13;
            }
            M2C_FIELD(arg0, u8 **, 0x48) = temp_r0_10;
            temp_r0_14 = sub_main_0018490C(0xC);
            if (temp_r0_14 != 0) {
                M2C_FIELD(temp_r0_14, s32 *, 0) = 0;
                M2C_FIELD(temp_r0_14, s32 *, 4) = 0;
                u8 *temp_r0_14_s8 = temp_r0_14 + 0x8;
                M2C_FIELD(temp_r0_14_s8, s32 *, 0x0) = 0;
            }
            M2C_FIELD(arg0, u8 **, 0x38) = temp_r0_14;
    sub_main_002A9FDC(data_001D8D4C);
            sub_main_001613F4(M2C_FIELD(arg0_s24, u8 **, 0x0), &data_006179B4);
            u8 *ptr0 = M2C_FIELD(arg0_s24, u8 **, 0x0);
            var_r0 = sub_main_0028CE8C(M2C_FIELD(arg0, u8 **, 0x2C), M2C_FIELD(ptr0, s32 *, 0x78));
            if (var_r0 != 0) {
                goto block_19;
            }
        }
    } else {
block_19:
        var_r0 = 1;
    }
    return var_r0;
}
