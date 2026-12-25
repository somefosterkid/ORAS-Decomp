//! 0x00251640 sub_main_00251640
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


extern "C" s32 *sub_main_00184910(u32 size);
extern "C" s32 sub_main_002517F8(u8 *, u8 *);
extern "C" s32 sub_main_0052B818(u8 *, u32 *);
/* Warning: missing "bx $lr" in last block of sub_main_00251640 (.L2515FC). */




extern "C" u8 *sub_main_00251640(u8 *arg0, u8 *arg1) {
    u32 sp0;
    s32 **temp_r2;
    s32 *temp_r0;
    s32 *temp_r1;
    s32 *temp_r1_3;
    s32 *temp_r3;
    s32 *temp_r5;
    s32 *temp_sl;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 temp_r2_2;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r6;
    u32 var_sb;
    u8 var_r7;
    u8 *temp_r1_2;
    u8 *temp_r4;

    sub_main_002517F8(arg0, arg1 + 4);
    temp_r2 = M2C_FIELD(arg1, s32 ***, 0x7C);
    temp_r4 = arg1 + 0x6C;
    var_r0 = *temp_r2;
    if ((s32 **)var_r0 != temp_r2) {
        do {
            temp_r3 = M2C_FIELD(temp_r4, s32 **, 0x10);
            temp_r1 = var_r0;
            if (var_r0 == temp_r3) {
                var_r0 = temp_r3;
            } else {
                var_r0 = M2C_FIELD(temp_r1, s32 **, 0);
                *M2C_FIELD(temp_r1, s32 ***, 4) = M2C_FIELD(temp_r1, s32 **, 0);
                M2C_FIELD(M2C_FIELD(temp_r1, s32 **, 0), s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
                M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) - 1);
                M2C_FIELD(temp_r1, s32 **, 0) = M2C_FIELD(temp_r4, s32 **, 4);
                M2C_FIELD(temp_r4, s32 **, 4) = temp_r1;
            }
        } while ((s32 **)var_r0 != temp_r2);
    }
    sp0 = 0;
    sub_main_0052B818(arg0, &sp0);
    var_r6 = 0;
    if (sp0 > 0U) {
        do {
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r2_2 = M2C_FIELD((arg0 + 8), s32 *, 4);
            if ((u32) (M2C_FIELD(temp_r1_2, s32 *, 0x10) - temp_r2_2) >= 1U) {
                var_r7 = *(s32 *)(M2C_FIELD(temp_r1_2, s32 *, 0x18) + M2C_FIELD(temp_r1_2, s32 *, 0xC) + temp_r2_2);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r2_2 + 1);
            } else {
                var_r7 = 0;
                M2C_FIELD(arg0, s8 *, 4) = 1;
            }
            var_r0_2 = M2C_FIELD(temp_r4, s32 **, 4);
            temp_r5 = M2C_FIELD(temp_r4, s32 **, 0x10);
            if (var_r0_2 != 0) {
                M2C_FIELD(temp_r4, s32 **, 4) = (s32 *) *var_r0_2;
            } else {
                if (M2C_FIELD(temp_r4, s32 **, 8) == M2C_FIELD(temp_r4, s32 **, 0xC)) {
                    temp_r0 = M2C_FIELD(arg1, s32 **, 0x6C);
                    if (temp_r0 == 0) {
                        var_sb = 0x20;
                    } else {
                        temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
                        var_sb = temp_r0_2 + (temp_r0_2 >> 1) + (temp_r0_2 >> 3);
                        temp_r0_3 = temp_r0_2 + 0x20;
                        if (temp_r0_3 > var_sb) {
                            var_sb = temp_r0_3;
                        }
                    }
                    temp_sl = sub_main_00184910(0xC);
                    M2C_FIELD(temp_sl, s32 **, 8) = sub_main_00184910(var_sb * 0xC);
                    M2C_FIELD(temp_sl, s32 **, 0) = M2C_FIELD(arg1, s32 **, 0x6C);
                    M2C_FIELD(temp_sl, u32 *, 4) = var_sb;
                    M2C_FIELD(arg1, s32 **, 0x6C) = temp_sl;
                    temp_r1_3 = M2C_FIELD(temp_sl, s32 **, 8);
                    M2C_FIELD(temp_r4, s32 **, 8) = temp_r1_3;
                    M2C_FIELD((temp_r4 + 8), u8 **, 4) = (u8 *) (temp_r1_3 + (var_sb * 0xC));
                }
                var_r0_2 = M2C_FIELD(temp_r4, s32 **, 8);
                M2C_FIELD(temp_r4, s32 **, 8) = (s32 *) (var_r0_2 + 0xC);
            }
            var_r6 += 1;
            if ((var_r0_2 + 8) != 0) {
                M2C_FIELD(var_r0_2, u8 *, 8) = var_r7;
            }
            M2C_FIELD(var_r0_2, s32 **, 0) = temp_r5;
            M2C_FIELD(var_r0_2, s32 **, 4) = (s32 *) M2C_FIELD(temp_r5, s32 **, 4);
            *M2C_FIELD(temp_r5, s32 **, 4) = (s32) (var_r0_2);
            M2C_FIELD(temp_r5, s32 **, 4) = var_r0_2;
            M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) + 1);
        } while (var_r6 < sp0);
    }
    return arg0;
}
