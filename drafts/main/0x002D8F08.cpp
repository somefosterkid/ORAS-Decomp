//! 0x002D8F08 sub_main_002D8F08
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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



extern s32 data_0059F1C8;

extern "C" void sub_main_002D8F08(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp38;
    s32 sp3C;
    u8 *sp0;
    s32 sp8;
    u32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    u8 temp_ip;
    u8 temp_r1;
    u8 temp_r6_2;
    u8 temp_r6_4;
    u8 temp_r8_2;
    u8 temp_r8_2_c;
    u8 *temp_r2_2;
    u8 *temp_r8;

    sp0 = arg0;

    sp8 = arg2;
    sp8 = 0;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x4D);
    sp1C = (s32) temp_r1;
    temp_r2 = sp3C >> temp_r1;
    temp_r3 = sp38 >> temp_r1;
    spC = 8U >> temp_r1;
    temp_r5 = 1 << temp_r1;
    sp2C = temp_r3 & 7;
    sp30 = temp_r2 & 7;
    sp18 = ((((temp_r2 & ~7) * M2C_FIELD(arg0, s32 *, 0x38)) + ((temp_r3 & ~7) * 8)) * 3) + M2C_FIELD(arg0, s32 *, 0x14);
    sp20 = sp18 + 1;
    sp24 = sp18 + 2;
loop_1:
    arg1 = 0;
    sp14 = sp3C + (sp8 * 8);
loop_2:
    sp0 = 0;
    sp10 = arg1 + (sp8 * 2);
loop_3:
    if ((s32) (sp14 + sp0) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
        var_r4 = (s32) (sp0 + (sp10 * 8)) * 8;
        var_r2 = 0;
        var_r3 = (arg1 * spC) + (sp2C + ((((s32) (sp0 + (sp8 * 8)) >> sp1C) + sp30) * 8));
        sp28 = (s32) sp0 >> 1;
loop_5:
        if ((s32) (sp38 + (arg1 * 8) + var_r2) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
            temp_r6 = (var_r2 >> 1) + (arg1 * 4);
            var_r2 += temp_r5;
            temp_r8 = arg0 + (temp_r6 + (sp28 * 8) + (sp8 << 5));
            temp_r6_2 = M2C_FIELD(temp_r8, u8 *, 0x380);
            temp_r8_2 = M2C_FIELD(temp_r8, u8 *, 0x3C0);
            temp_r8_2_c = temp_r8_2;
            temp_ip = M2C_FIELD((arg0 + var_r4), u8 *, 0x400);
            var_r4 += temp_r5;
            temp_r6_3 = __usat(temp_ip + ((s32) ((temp_r6_2 * 0xFFFFD3F3) + (temp_r8_2_c * 0xA497) + 0x43FB00) >> 0xF), 8);
            *(s32 *)(sp18 + *(s32 *)(&data_0059F1C8 + var_r3)) = (s8) __usat(temp_ip + ((s32) (((temp_r6_2 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
            temp_sb = __usat(temp_ip + ((s32) (((temp_r8_2_c * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
            temp_sb_c = temp_sb;
            *(s32 *)(*(s32 *)(&data_0059F1C8 + var_r3) + sp20) = (s8) temp_r6_3;
            temp_r6_4 = *(&data_0059F1C8 + var_r3);
            var_r3 += 1;
            *(s32 *)(temp_r6_4 + sp24) = (s8) temp_sb_c;
            if (var_r2 < 8) {
                goto loop_5;
            }
        }
        temp_r2_2 = sp0 + temp_r5;
        sp0 = temp_r2_2;
        if ((s32) temp_r2_2 < 8) {
            goto loop_3;
        }
    }
    if (spC != 0) {
        temp_r2_3 = arg1 + 1;
        arg1 = temp_r2_3;
        if (temp_r2_3 >= 2) {
            temp_r2_4 = sp8 + 1;
            sp8 = temp_r2_4;
            if (temp_r2_4 < 2) {
                goto loop_1;
            }
        } else {
            goto loop_2;
        }
    }
}
