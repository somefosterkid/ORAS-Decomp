//! DllField:0x00016440 sub_DllField_00016440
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


extern "C" s32 sub_DllField_00091E44(u8 *, int);
extern "C" s32 sub_DllField_0009203C(u8 *, u32, int);
extern "C" s32 sub_DllField_00092130(u8 *, u32, float);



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
//! DllField:0x00016440 sub_DllField_00016440
static void sub_DllField_00016440_body(u8 *arg0, s8 arg1, s32 k0) {
    uint uVar3;
    u8* arg0_c14 = arg0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    s32 var_r4_4;
    u32 var_r4_6;
    u32 var_r4_5;
    u32 var_r4_8;
    u32 var_r4_7;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0;
    temp_r0 = arg0 + 0x1C;
    if (M2C_FIELD(temp_r0, u8 *, 1) != arg1) {
        M2C_FIELD(temp_r0, s8 *, 2) = arg1;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x1F);
    switch (temp_r0_2) {
    default:
        return;
    case 0:
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x1E);
        if (temp_r0_3 != 5) {
            temp_r1 = M2C_FIELD(arg0_c14, u8 *, 0x1D);
            if (!(!(!(!(((u32) temp_r1 <= 1U) && ((u32) temp_r0_3 >= 2U)))))) {
                M2C_FIELD(arg0_c14, s32 *, 0x20) = (s32) temp_r0_3;
                u8 * arg0_c = arg0;
                M2C_FIELD(arg0_c14, u8 *, 0x1F) = k0;
                var_r4_7 = 7;
                do {
                    sub_DllField_0009203C(arg0_c, var_r4_7, 1);
                    var_r4_7 += 1;
                } while (var_r4_7 <= 0xFU);
                var_r4_8 = 0;
                do {
                    sub_DllField_00092130(arg0_c, var_r4_8 + 7, 1.0f);
                    var_r4_8 += 1;
                } while (var_r4_8 < 3U);
                return;
            } else if (!(!(( temp_r1 >= 2U) && ((u32) temp_r0_3 <= 1U)))) {
                M2C_FIELD(arg0_c14, s32 *, 0x20) = (s32) temp_r0_3;
                M2C_FIELD(arg0_c14, u8 *, 0x1F) = 2U;
                return;
            } else {
                M2C_FIELD(arg0_c14, u8 *, 0x1D) = temp_r0_3;
                return;
            }
        }
        return;
    case 1:
        var_r4_3 = 7;
        while (sub_DllField_00091E44(arg0, var_r4) != 0) {
            var_r4 += 1;
            if (var_r4 > 9U) {
                var_r4_2 = 7;
                do {
                    sub_DllField_0009203C(arg0,var_r4_3,1);
                    var_r4_3 = var_r4_3 + 1;
                } while (var_r4_3 <= 0xF);
                var_r4_3 = 0;
                do {
                    sub_DllField_00092130(arg0, var_r4_3 + 0xA, 1.0f);
                    var_r4_3 += 1;
                } while (var_r4_3 < 3U);
                {
                    u8 *at_6 = &M2C_FIELD(arg0_c14, u8 *, 0x1D);
                    *at_6 = (u8) M2C_FIELD(arg0_c14, s32 *, 0x20);
                }
                {
                    u8 *at_7 = &M2C_FIELD(arg0_c14, u8 *, 0x1F);
                    *at_7 = 0U;
                }
                return;
            }
        }
        return;
    case 2:
        var_r4_4 = 0xA;
        do {
            if (sub_DllField_00091E44(arg0, var_r4_4) == 0) {
                return;
            }
            var_r4_4 += 1;
        } while (var_r4_4 <= 0xCU);
        var_r4_5 = 7;
        do {
            sub_DllField_0009203C(arg0, var_r4_5, 1);
            var_r4_5 += 1;
        } while (var_r4_5 <= 0xFU);
        var_r4_6 = 0;
        do {
            sub_DllField_00092130(arg0, var_r4_6 + 0xD, 1.0f);
            var_r4_6 += 1;
        } while (var_r4_6 < 3U);
        {
            u8 *at_8 = &M2C_FIELD(arg0_c14, u8 *, 0x1F);
            *at_8 = 0U;
        }
        {
            u8 *at_9 = &M2C_FIELD(arg0_c14, u8 *, 0x1D);
            *at_9 = (u8) M2C_FIELD(arg0_c14, s32 *, 0x20);
        }
        return;
    }
}

extern "C" void sub_DllField_00016440(u8 *arg0, s8 arg1) {
    sub_DllField_00016440_body(arg0, arg1, 1);
}
