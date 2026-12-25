//@flags: fpreg
//! 0x0049E884 sub_main_0049E884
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


extern "C" s32 sub_main_0011F074(...);
extern "C" u8 *sub_main_001235A8(...);
extern "C" s32 sub_main_0049563C(...);



extern s32 data_005E1930;
extern u8 *data_0062F818;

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
extern "C" u8 *_Z12sub_001235A8jPv(...);
extern "C" u8 *sub_main_0049E884(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *var_r0;
    if (data_0062F818 == 0) {
        temp_r0 = sub_main_001235A8(0x48, arg0);
        if (temp_r0 != 0) {
            if (data_0062F818 != 0) {
                sub_main_0011F074(0, 0, 0);
            }
            data_0062F818 = temp_r0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005E1930;
            M2C_FIELD(temp_r0, s32 *, 8) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
            u8 *part = temp_r0 + 0x2C;
            M2C_FIELD(part, s32 *, 0x0) = 0;
            M2C_FIELD(part, s32 *, 0x4) = 0;
            M2C_FIELD(temp_r0, s64 *, 0xC) = ((s64)0x58 << 32) | 0x57;
            M2C_FIELD(temp_r0, s8 *, 0x38) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x39) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x3A) = 0;
            sub_main_0049563C(temp_r0,arg1,arg2);
        }
        var_r0 = data_0062F818;
        if (var_r0 != 0) {
            var_r0 = (u8 *)1;
            return var_r0;
        }
    } else {
        var_r0 = (u8 *)1;
    }
    return var_r0;
}
