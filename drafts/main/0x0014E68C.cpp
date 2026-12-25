//! 0x0014E68C sub_main_0014E68C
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


extern "C" u64 sub_main_0015EC24(u32, u32);
extern "C" s32 sub_main_0016861C(u8 *, u32, u32);


extern s32 data_005A459C;

extern "C" u32 sub_main_0014E68C(u8 *arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 temp_r1;
    s32 temp_sb;
    s32 var_ip;
    u32 temp_ip;
    u32 temp_r6;
    u32 var_r0;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r3;
    u32 var_r4;
    u32 var_r8;

    var_r4 = arg1;
    var_r8 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = (arg1 + arg2) - arg3;
    if (var_r8 <= 1U) {
        var_r8 = 1;
        goto block_5;
    }
    if ((u32) (sub_main_0015EC24(var_r4, var_r8) >> 32) != 0) {
        do {
            var_r4 += 1;
        } while ((u32) (sub_main_0015EC24(var_r4, var_r8) >> 32) != 0);
    }
    if (var_r4 <= temp_r6) {
block_5:
        if (var_r4 <= temp_r6) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
loop_8:
            temp_sb = var_r4 & 7;
            var_r2 = 8 - temp_sb;
            var_r0 = var_r4 >> 3;
            if (var_r2 >= arg3) {
                var_ip = 0;
                var_r2 = arg3;
                var_r3 = 0;
            } else {
                temp_ip = arg3 - var_r2;
                var_r3 = temp_ip >> 3;
                var_ip = temp_ip & 7;
            }
            if (!(*(s32 *)(temp_r1 + var_r0) & ((u8) *(s32 *)(&data_005A459C + var_r2) >> temp_sb))) {
                var_r2_2 = 0;
                if (var_r3 > 0U) {
loop_13:
                    var_r0 += 1;
                    if (*(s32 *)(temp_r1 + var_r0) == 0) {
                        var_r2_2 += 1;
                        if (var_r2_2 < var_r3) {
                            goto loop_13;
                        }
                    }
                }
                if ((var_r2_2 != var_r3) || ((var_ip != 0) && (*(s32 *)(temp_r1 + (var_r0 + 1)) & *(s32 *)(&data_005A459C + var_ip)))) {
                    goto block_18;
                }
                if (sub_main_0016861C(arg0, var_r4, arg3) != 0) {
                    return arg3;
                }
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return -1U;
            }
block_18:
            var_r4 += var_r8;
            if (var_r4 > temp_r6) {
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return -1U;
            }
            goto loop_8;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return -1U;
    }
    return -1U;
}
