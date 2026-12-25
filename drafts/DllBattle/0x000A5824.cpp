//! DllBattle:0x000A5824 sub_DllBattle_000A5824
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000798(s32, int, u8 *, int, int, int);


extern "C" s32 sub_DllBattle_000A5824(s32 arg0, s32 *arg1) {
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r2;
    s32 *temp_r0;
    u8 *temp_r4_2;
    u8 *temp_r5;

    var_r2 = 0;
loop_1:
    temp_r0 = arg1 + (var_r2 * 0x1780) + 0x1800 + 0x2BC;
    if (M2C_FIELD(temp_r0, u8 *, 0x177C) == arg0) {
        if (temp_r0 == 0) {
            goto block_5;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 4) {
block_5:
        var_r0 = 0;
loop_6:
        temp_r2 = (s32) (arg1 + (var_r0 * 0x1780));
        temp_r4 = temp_r2 + 0x1800;
        temp_r4_2 = (u8 *) (temp_r4 + 0x2BC);
        if (M2C_FIELD((temp_r2 + 0x3000 + 0x1BC), u16 *, 0x74) != 0) {
            var_r0 += 1;
            if (var_r0 >= 4) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                sub_DllBattle_000003A8(0, 0, 0);
                return 0;
            }
            goto loop_6;
        }
        if (temp_r4_2 != 0) {
            temp_r5 = (u8 *) (temp_r4 + 0x19BC);
            if (sub_DllBattle_00000798(*arg1, temp_r4 + 0x16BC + 0x378, temp_r4_2, 0x1770, 6, temp_r4 + 0x12BC + 0x770) != 0) {
                M2C_FIELD(temp_r5, s16 *, 0x72) = 6;
                M2C_FIELD(temp_r5, u16 *, 0x74) = 1U;
                M2C_FIELD(temp_r4_2, u8 *, 0x177C) = (u8) M2C_FIELD(temp_r4_2, u8 *, 0xBA);
                goto block_13;
            }
            if (M2C_FIELD(temp_r5, u16 *, 0x74) != 0) {
block_13:
                if (M2C_FIELD((temp_r4 + 0x16BC), u8 *, 0x37C) == arg0) {
                    return 1;
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            return 0;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    goto loop_1;
}
