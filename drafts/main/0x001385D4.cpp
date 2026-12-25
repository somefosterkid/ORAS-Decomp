//@flags: fpreg
//! 0x001385D4 sub_main_001385D4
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


extern "C" s32 sub_main_0014C804(...);
extern "C" s32 sub_main_00167A7C(s8 *);
extern "C" s32 sub_main_00175C90(...);



extern s32 data_005A55FC;
extern s32 data_006173F0;

extern "C" s32 sub_main_001385D4(u8 *arg0, s32 arg1, u8 *arg2) {
    s8 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp44;
    s32 *sp48;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r6;
    u16 temp_r3;
    u16 temp_r3_2;
    u32 var_r7;
    u8 *temp_r0;

    sub_main_00167A7C(&sp0);
    temp_r3 = M2C_FIELD(arg0, u16 *, 4);
    var_r6 = -1;
    var_r0 = 0;
    if ((s32) temp_r3 > 0) {
loop_1:
        if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r0 << 6)), u8 *, 4) != 0) {
            var_r0 += 1;
            if ((s32) temp_r3 <= var_r0) {
                goto block_3;
            }
            goto loop_1;
        }
        var_r6 = var_r0;
        if (var_r0 != -1) {
            goto block_3;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r6;
    }
block_3:
    if (var_r6 != -1) {
        sp0 = 1;
        sp4 = M2C_FIELD(arg2, s32 *, 4);
        sp8 = M2C_FIELD(arg2, s32 *, 8);
        spC = M2C_FIELD(arg2, s32 *, 0xC);
        sp10 = M2C_FIELD(arg2, s32 *, 0x10);
        sp14 = M2C_FIELD(arg2, s32 *, 0x14);
        sp18 = M2C_FIELD(arg2, s32 *, 0x18);
        sp44 = M2C_FIELD(arg2, s32 *, 0);
        temp_r2 = M2C_FIELD(arg2, s32 *, 0x1C);
        if (temp_r2 != 4) {
            temp_r3_2 = M2C_FIELD(arg0, u16 *, 4);
            var_r7 = 0;
            if ((u32) temp_r3_2 > 0U) {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0);
loop_8:
                temp_r0 = (u8 *) (temp_r1 + (var_r7 << 6));
                if ((M2C_FIELD(temp_r0, u8 *, 4) != 0) && (M2C_FIELD(temp_r0, s32 *, 8) == temp_r2)) {
                    if (var_r7 != -1U) {
                        sp1C = M2C_FIELD(M2C_FIELD(*M2C_FIELD((temp_r1 + (var_r7 << 6)), u8 ***, 0x1C), u8 *(**)(...), 0x10)(M2C_FIELD((temp_r1 + (var_r7 << 6)), u8 ***, 0x1C)), s32 *, 0x14);
                        sp20 = M2C_FIELD(M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r7 << 6)), u8 ***, 0x1C), u8 *(**)(...), 0x10)(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r7 << 6)), u8 ***, 0x1C)), s32 *, 0x18);
                        sp48 = (*M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (var_r7 << 6)), u8 ***, 0x1C), s32 *(**)(), 0x10))();
                        goto block_12;
                    }
                    goto block_19;
                }
                var_r7 += 1;
                if ((u32) temp_r3_2 <= var_r7) {
                    goto block_19;
                }
                goto loop_8;
            }
block_19:
loop_20:
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
            goto loop_20;
        }
block_12:
        sub_main_0014C804(M2C_FIELD(arg0, s32 *, 0) + (var_r6 << 6), arg1, arg1, &sp0);
        if ((M2C_FIELD(arg2, f32 *, 0x20) != M2C_FIELD(arg2, f32 *, 0x28)) && (M2C_FIELD(arg2, f32 *, 0x24) != M2C_FIELD(arg2, f32 *, 0x2C))) {
            sub_main_00175C90(M2C_FIELD(arg0, s32 *, 0) + (var_r6 << 6));
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r6;
    }
    return var_r6;
}
