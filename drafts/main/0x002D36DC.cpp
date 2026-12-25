//! 0x002D36DC sub_main_002D36DC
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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
extern "C" void sub_main_002D36DC(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r6_2;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sl;
    s32 var_ip;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    u8 temp_r3_2;
    u8 temp_r6;
    u8 temp_r7;
    u8 *temp_r3;
    u8 *temp_sb;

    var_ip = 0;
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x14) + (((arg2 * M2C_FIELD(arg0, s32 *, 0x38)) + arg1) * 3);
loop_1:
    if ((s32) (arg2 + var_ip) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
        var_r2 = 0;
        var_r5 = var_ip * 8;
        var_r4 = M2C_FIELD(arg0, s32 *, 0x38) * var_ip;
loop_3:
        if ((s32) (arg1 + var_r2) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
            temp_r3 = arg0 + var_r5;
            temp_r6 = M2C_FIELD(temp_r3, u8 *, 0x380);
            temp_r7 = M2C_FIELD(temp_r3, u8 *, 0x3C0);
            temp_r3_2 = M2C_FIELD(temp_r3, u8 *, 0x400);
            temp_r7_2 = var_r4 * 3;
            temp_sb = (u8 *) (temp_r7_2 + temp_r8);
            temp_sl = __usat(temp_r3_2 + ((s32) ((temp_r6 * 0xFFFFD3F3) + (temp_r7 * 0xA497) + 0x43FB00) >> 0xF), 8);
            temp_r6_2 = __usat(temp_r3_2 + ((s32) (((temp_r6 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
            *(s32 *)(temp_r8 + temp_r7_2) = (u8) __usat(temp_r3_2 + ((s32) (((temp_r7 * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
            var_r2 += 1;
            M2C_FIELD(temp_sb, u8 *, 1) = (u8) temp_sl;
            var_r5 += 1;
            var_r4 += 1;
            M2C_FIELD(temp_sb, u8 *, 2) = (u8) temp_r6_2;
            if (var_r2 < 8) {
                goto loop_3;
            }
        }
        var_ip += 1;
        if (var_ip < 8) {
            goto loop_1;
        }
    }
}
