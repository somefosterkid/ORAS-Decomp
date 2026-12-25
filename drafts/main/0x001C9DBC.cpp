//! 0x001C9DBC sub_main_001C9DBC
// fuzzy twin of DllBattle:0x00079530 sub_DllBattle_00079530 (tools/g6/fuzzytwin.py, similarity 0.289)
//@flags: fpreg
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


extern "C" s32 sub_main_00300CDC(int, int, int);
extern "C" u32 sub_main_001C9CE8(u8);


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
extern u8 data_005F66A0[];
extern u8 data_006344B4[];
extern "C" s32 *sub_main_001C9DBC(s32 arg0, s32 arg1, s32 *arg2) {
    s32 *var_r3;
    s32 var_r4;
    u32 temp_r0;
    u8 temp_r2;
    u8 temp_r2_c;
    u8 var_r0;
    u8 *temp_r1;

    if (!(M2C_FIELD(arg2, u8 *, 0x1B) & 0x40)) {
      return arg2;
    }
    else {
        temp_r0 = sub_main_001C9CE8(M2C_FIELD(arg2, u8 *, 0x19));
        var_r4 = M2C_FIELD(arg2, s32 *, 4);
        if ((var_r4 == 0) || !(M2C_FIELD(arg2, u8 *, 0x1B) & 0x40)) {
        }
        if (temp_r0 >= 4U) {
            sub_main_00300CDC(0, 0, 0);
        }
        temp_r1 = (u8 *) (arg1 + (temp_r0 * 0x1C) + 4);
        var_r0 = 0;
        temp_r2 = M2C_FIELD(temp_r1, u8 *, 0x18);
        temp_r2_c = temp_r2;
        if ((u32) temp_r2_c > 0U) {
loop_7:
            if ((u32) temp_r2_c > (u32) var_r0) {
                var_r3 = (s32 *) (*(temp_r1 + (var_r0 * 4)));
            } else {
                var_r3 = 0;
            }
            if (*var_r3 == (M2C_FIELD(arg2, s32 *, 0))) {
                return var_r3;
            }
            var_r0 += 1;
            if (!(!((u32) temp_r2_c <= (u32) var_r0))) {
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return arg2;
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return arg2;
    }
}