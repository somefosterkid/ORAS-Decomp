//@flags: O2
//! 0x002DFB24 sub_main_002DFB24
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


extern "C" s32 sub_main_001CF214(...);
extern "C" s32 sub_main_001CF260(...);
extern "C" s32 sub_main_001CF360(...);
extern "C" s32 sub_main_001CF448(...);
extern "C" s32 sub_main_001D103C(...);
extern "C" s32 sub_main_001D10FC(...);
extern "C" s32 sub_main_002E1130(...);
extern "C" s32 sub_main_002FF220(...);








extern s32 data_00616EDC;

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
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_00616EE4;
extern int data_00616EE8;
extern int data_00616EEC;
static s32 sub_main_002DFB24_body(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 k0) {
  uint uStack_38;
    s32 arg2_c = arg2;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp1C[4];
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;

    arg5 = arg4;
    spC = 0;
    sp14 = 0;
    if (var_r0_2 == -1) {
        var_r0_2 = sub_main_002FF220(arg4, 0, 0, 0);
    }
  uStack_38 = arg3;
    var_r4 = sub_main_001D10FC(M2C_FIELD(&data_00616EDC, s32 *, 0xC), 1, M2C_FIELD((&data_00616EDC + 0xC), s32 *, 4), M2C_FIELD((arg0 + 8), s32 *, 4), M2C_FIELD(arg0, s32 *, 8), &sp1C[0], &sp14);
    if (var_r4 == 0) {
        var_r4 = sub_main_001CF448(M2C_FIELD(&data_00616EDC, s32 *, 8), 1, k0, 0x28, &spC);
        if (var_r4 == 0) {
            var_r4 = sub_main_001CF260(spC, sp14);
            if (var_r4 == 0) {
                var_r4 = sub_main_001CF214(spC, arg4, var_r0_2, arg2_c, &sp10);
                if (var_r4 == 0) {
                    var_r0_3 = sp10;
                    if (var_r0_3 & 0xF) {
                        temp_r6 = 0x10 - (var_r0_3 & 0xF);
                        if (arg2_c != 0) {
                            temp_r0 = sub_main_002E1130(arg2_c, var_r0_3 + temp_r6, temp_r6);
                            if (temp_r0 & 0x80000000 & 0x80000000) {
                                sub_main_001CF360(spC);
                                sub_main_001D103C(sp14, 0, 0, 0);
                                return temp_r0;
                            }
                        }
                        var_r0_3 = sp10 + temp_r6;
                        sp10 = var_r0_3;
                        goto block_13;
                    }
block_13:
                    if (arg1 != 0) {
                        *arg1 = var_r0_3;
                    }
                    goto block_15;
                }
            }
        }
    }
block_15:
    if (spC != 0) {
        sub_main_001CF360(0);
    }
    if (sp14 != 0) {
        sub_main_001D103C(0, 0, 0, 0);
    }
    var_r0 = 0xE0E01BEE;
    if (var_r4 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}

extern "C" s32 sub_main_002DFB24(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return sub_main_002DFB24_body(arg0, arg1, arg2, arg3, arg4, arg5, 6);
}
