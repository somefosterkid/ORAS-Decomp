//! 0x00229DD4 sub_main_00229DD4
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


extern "C" s32 sub_main_00560CE0(u8 * *, u32 *);

extern "C" void sub_main_00229DD4(u8 *arg0, u32 arg1) {
    s32 sp24;
    u32 spC;
    u8 *sp10;
    u8 *sp18;
    s32 temp_r1;
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r7;
    u32 var_r4;
    u32 var_r8;
    u32 var_sb;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7_2;
    u8 *var_r0;
    u8 *var_r2;
    u8 *var_r3;
    u8 *var_r6_2;

    var_r8 = -1U;
    var_sb = 0;
    temp_r7 = M2C_FIELD(arg0, u32 *, 0);
    var_r4 = 0;
    if (temp_r7 > 0U) {
        do {
            temp_r5 = *(u8 * *)(M2C_FIELD(arg0, s32 *, 4) + (var_r4 * 4));
            if ((temp_r5 != 0) && (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, u32), 0x40)(temp_r5, sp24) != 0)) {
                temp_r1 = M2C_FIELD(temp_r5, s32 *, 8);
                temp_r0 = (((u32) ((temp_r1 + 1) << 0x16) >> 0x16) << 0x16) - 1;
                if (temp_r0 > var_sb) {
                    var_sb = temp_r0;
                }
                temp_r0_2 = ((u32) (temp_r1 << 0x16) >> 0x16) << 0x16;
                if (temp_r0_2 < var_r8) {
                    var_r8 = temp_r0_2;
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r7);
    }
    spC = var_r8;
    M2C_FIELD(&arg1, u32 *, 0) = sp24;
    M2C_FIELD(&arg1, u32 *, 4) = var_sb;
    var_r3 = M2C_FIELD(arg0, u8 **, 0x18);
    var_r6 = 1;
    temp_r7_2 = var_r3;
    var_r2 = M2C_FIELD(var_r3, u8 **, 4);
    if (var_r2 != 0) {
        do {
            var_r3 = var_r2;
            if (sp24 < (u32) M2C_FIELD(var_r2, u32 *, 0x10)) {
                var_r2 = M2C_FIELD(var_r3, u8 **, 8);
                var_r6 = 1;
            } else {
                var_r2 = M2C_FIELD(var_r3, u8 **, 0xC);
                var_r6 = 0;
            }
        } while (var_r2 != 0);
    }
    if (M2C_FIELD((arg0 + 8), u8 *, 0x18) != 0) {
        /* Duplicate return node #14. Try simplifying control flow for better match */
        sub_main_00560CE0(&sp18, &arg1);
        sp10 = sp18;
        M2C_FIELD(&sp10, s8 *, 4) = 1;
        return;
    }
    var_r0 = var_r3;
    if (var_r6 != 0) {
        if (var_r3 != M2C_FIELD(temp_r7_2, u8 **, 8)) {
            if ((M2C_FIELD(var_r3, u8 *, 0) == 0) && (M2C_FIELD(M2C_FIELD(var_r3, u8 **, 4), u8 **, 4) == var_r3)) {
                var_r0 = M2C_FIELD(var_r3, u8 **, 0xC);
            } else {
                var_r0 = M2C_FIELD(var_r3, u8 **, 8);
                if (var_r0 != 0) {
                    var_r6_2 = M2C_FIELD(var_r0, u8 **, 0xC);
                    if (var_r6_2 != 0) {
                        do {
                            var_r0 = var_r6_2;
                            var_r6_2 = M2C_FIELD(var_r6_2, u8 **, 0xC);
                        } while (var_r6_2 != 0);
                    }
                } else {
                    var_r0 = M2C_FIELD(var_r3, u8 **, 4);
                    if (var_r3 == M2C_FIELD(var_r0, u8 **, 8)) {
                        do {
                            temp_r6 = var_r0;
                            var_r0 = M2C_FIELD(var_r0, u8 **, 4);
                        } while (temp_r6 == M2C_FIELD(var_r0, u8 **, 8));
                    }
                }
            }
            goto block_26;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        sub_main_00560CE0(&sp18, &arg1);
        sp10 = sp18;
        M2C_FIELD(&sp10, s8 *, 4) = 1;
        return;
    }
block_26:
    if ((u32) M2C_FIELD(var_r0, u32 *, 0x10) >= arg1) {
        sp10 = var_r0;
        M2C_FIELD(&sp10, s8 *, 4) = 0;
        return;
    }
    sub_main_00560CE0(&sp18, &arg1);
    sp10 = sp18;
    M2C_FIELD(&sp10, s8 *, 4) = 1;
}
