//! DllStrInput:0x00003338 sub_DllStrInput_00003338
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



extern "C" void sub_DllStrInput_00003338(u8 *arg0, s16 arg1) {
    s16 arg1_c = arg1;
    u8 *arg0_c = arg0;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_ip;
    s32 var_r2;
    u16 temp_r2;
    u16 temp_r4_4;
    u16 temp_r4_4_c;
    u8 *temp_r3;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    temp_r3 = arg0_c + 4;
    s32 ahead = M2C_FIELD(arg0_c, s32 *, 0x5C);
    temp_r2 = M2C_FIELD(temp_r3, u16 *, 0x54);
    temp_r0 = ahead - 2;
    temp_r0_c = temp_r0;
    temp_r4 = temp_r0_c - temp_r2;
    if ((temp_r7 = temp_r4 + 1) <= 0) {
        goto block_7;
    }
    var_ip = 0;
    if ((s32) (temp_r0_c + 1) > (s32) temp_r2) {
        goto block_3;
    }
    var_r2 = 0;
    goto block_5;
block_3:
    var_r2 = 1 & ~temp_r4;
    if (var_r2 != 1) {
        goto block_5;
    }
    temp_r4_2 = temp_r3 + (temp_r0_c * 2);
    var_ip = 1;
    M2C_FIELD(temp_r4_2, u16 *, 0x26) = (u16) M2C_FIELD(temp_r4_2, u16 *, 0x24);
block_5:
    if (temp_r7 <= var_r2) {
        goto block_7;
    }
loop_6:
    temp_ip = var_ip + 1;
    temp_r4_3 = temp_r3 + ((temp_r0_c - var_ip) * 2);
    temp_r5 = temp_r3 + ((temp_r0_c - temp_ip) * 2);
    var_r2 += 2;
    M2C_FIELD(temp_r4_3, u16 *, 0x26) = (u16) M2C_FIELD(temp_r4_3, u16 *, 0x24);
    temp_r4_4 = M2C_FIELD(temp_r5, u16 *, 0x24);
    temp_r4_4_c = temp_r4_4;
    var_ip = temp_ip + 1;
    M2C_FIELD(temp_r5, u16 *, 0x26) = temp_r4_4_c;
    if (temp_r7 > var_r2) {
        goto loop_6;
    }
block_7:
    M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r3, u16 *, 0x54) * 2)), s16 *, 0x24) = arg1_c;
    return;
}
