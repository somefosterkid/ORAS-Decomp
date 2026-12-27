//! 0x004783E4 sub_main_004783E4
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


extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_0012B740(...);
extern "C" s32 sub_main_00139448(...);





extern s32 data_005F493C;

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
extern "C" int sub_main_00139A34(int *, int, int);
extern int data_004785D4;
extern u32 data_004785D8[];
extern uint data_004785DC;
//! 0x004783E4 sub_main_004783E4
extern "C" s32 sub_main_004783E4(u32 arg0, u8 **arg1) {
    u32 h5;
    u32 arg0_c = arg0;
    u8 ** h6 = arg1;
    undefined4 uVar8;
    u8 **arg1_c = h6;
    s32 var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    u32 temp_r2;
    u32 temp_r1;
    u32 temp_r3;
    u32 temp_r7;
    u32 var_r8;
    u32 h3 = arg0_c;
    {
        u8 **var_r4_2;
        u8 **temp_sb;
        u8 **temp_sb_c2;
        u8 ** h2 = M2C_FIELD(&data_005F493C, u8 ***, 0);
        u32 h4 = h3 - 0x7531;
        h5 = arg0_c - 0x9C41;
        u8 **temp_sb_c;
        u8 **var_r5;
        var_r5 = h2;
        temp_r7 = (0x9C41 >> 1) + 0x9C41;
        temp_r1 = h4;
        temp_r2 = h5;
        temp_r3 = arg0_c - temp_r7;
        if (arg0_c >= 0x7531U) {
            if (arg0_c < 0x9C41U) {
                if (temp_r1 < 0xBU) {
                    var_r5 = M2C_FIELD(&data_005F493C, u8 ***, 4);
                    var_r4 = 0x55;
                } else {
                    var_r4 = 0x5A;
                }
            } else if (arg0_c < temp_r7) {
                if (temp_r2 < 0x4FU) {
                    var_r5 = M2C_FIELD(&data_005F493C, u8 ***, 8);
                    var_r4 = 0x57;
                } else {
                    var_r4 = 0x5A;
                }
            } else if (arg0_c < 0x10000U) {
                var_r5 = M2C_FIELD(&data_005F493C, u8 ***, 0xC);
                uVar8 = 0x57;
            } else {
                var_r4 = 0x5A;
            }
        } else {
            var_r4 = 0x5A;
        }
        var_r8 = arg0_c;
        s32 kept1 = 0;
        u32 h1 = temp_r3;
        if (arg0_c < 0x7531U) {
            if (var_r8 == 0) {
                var_r8 = 2;
            } else if (var_r8 >= 0x164U) {
                var_r8 = 4;
            }
        } else if (var_r8 < 0x9C41U) {
            var_r8 = temp_r1;
            if (temp_r1 >= 0xBU) {
                var_r8 = 4;
            }
        } else if (var_r8 < temp_r7) {
            var_r8 = temp_r2;
            if (temp_r2 >= 0x4FU) {
                var_r8 = 4;
            }
        } else if (var_r8 < 0x10000U) {
            var_r8 = temp_r3;
            if (h1 >= 4U) {
                var_r8 = 0;
            }
        } else {
            var_r8 = 4;
        }
        if (!(var_r5 != 0)) {
            u8 ** h0 = arg1_c;
            if ((temp_r0 = sub_main_001235A8(0x28, M2C_FIELD(*h0, u8 **(**)(u8 **), 0x34)(h0))) == 0) {
                var_r4_2 = 0;
            } else {
                temp_sb = M2C_FIELD(*h0, u8 **(**)(u8 **), 0x34)(h0);
                temp_sb_c2 = temp_sb;
                temp_sb_c = temp_sb_c2;
                {
                    s32 arg2_4 = kept1;
                    var_r4_2 = sub_main_0011EAF4(temp_r0, sub_main_0011FCC4(8), var_r4, temp_sb_c, arg2_4, 5);
                }
            }
        } else {
            var_r4_2 = var_r5;
        }
        temp_r0_2 = sub_main_001235A8(0x10, arg1_c);
        if (temp_r0_2 == 0) {
            var_r6 = kept1;
        } else {
            var_r6 = sub_main_0012B740(temp_r0_2, 0x80, arg1_c);
        }
        u32 h7 = var_r8;
        sub_main_00139448(var_r4_2, h7, var_r6);
        if (var_r5 == 0) {
            if (var_r4_2 != 0) {
                M2C_FIELD(*var_r4_2, s32 (**)(u8 **), 4)(var_r4_2);
            }
        }
    }
    return var_r6;
}
