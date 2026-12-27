//@flags: fpreg
//! DllBattle:0x00017D68 sub_DllBattle_00017D68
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


extern "C" s32 sub_DllBattle_00073110(...);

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
extern "C" s32 sub_DllPuzzle_00000190(...);
extern "C" s32 sub_DllBattle_00017D68(u8 *arg0) {
    u8 *temp_r2;
    s32 var_r4;
    s32 var_r1;
    u8 *var_r0_2;
    u32 var_r0;
    s32 var_r2;
    s32 var_ip;
    s32 temp_z;
    var_r4 = 0;
loop_1:
    if (4 <= ((u8)var_r4)) {
        return 1;
    }
    var_r0 = 0;
    goto loop_4;
block_3:
    goto block_17;
loop_4:
    temp_r2 = arg0 + var_r0;
    if (M2C_FIELD(temp_r2, u8 *, 0x7EC) != (u8)var_r4) {
        if (M2C_FIELD(temp_r2, u8 *, 0x7ED) == (u8)var_r4) {
            goto block_7;
        }
    } else {
block_7:
        goto block_10;
    }
    var_r0 += 2;
    if (var_r0 < 0xAU) {
        goto loop_4;
    }
    goto block_17;
block_10:
    var_r0_2 = arg0 + 0x700 + 0xEB;
    var_r2 = 0;
    var_r1 = 0;
    var_ip = 5;
loop_11:
    u8 h0 = M2C_FIELD(var_r0_2, u8 *, 1);
    u8 h1 = h0;
    h0 = h1;
    u8 h2 = h0;
    temp_z = h2 == (u8)var_r4;
    if (temp_z) {
        var_r2 += 1;
    }
    var_r0_2 += 2;
    if (*var_r0_2 == var_r4) {
        var_r1 += 1;
    }
    var_ip -= 1;
    if (var_ip != 0) {
        goto loop_11;
    }
    s32 var_r4_in = var_r4;
    u8 val = (u8)((var_r2 + var_r1));
    sub_DllBattle_00073110(M2C_FIELD(arg0, s32 *, 0x820), M2C_FIELD(M2C_FIELD((arg0 + (var_r4_in * 4)), u8 **, 0x828), s32 *, 0x54), (u8)var_r4_in, val);
block_17:
    var_r4 += 1;
    if ((u32) var_r4 < 4U) {
        goto loop_1;
    }
    return 1;
}
