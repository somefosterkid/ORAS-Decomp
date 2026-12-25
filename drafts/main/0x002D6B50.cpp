//! 0x002D6B50 sub_main_002D6B50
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



extern "C" void sub_main_002D6B50(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 sp28;
    u8 *sp0;
    s32 sp8;
    u32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_sl;
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    u8 temp_r1;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 *temp_r1_2;
    u8 *temp_r7_2;
    u8 *temp_r7_3;

    sp0 = arg0;

    sp8 = arg2;
    sp8 = 0;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x4D);
    sp18 = (s32) temp_r1;
    temp_r4 = 1 << temp_r1;
    spC = 8U >> temp_r1;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x14) + ((((sp28 >> temp_r1) * M2C_FIELD(arg0, s32 *, 0x38)) + (sp24 >> temp_r1)) * 4);
loop_1:
    arg1 = 0;
    sp14 = sp28 + (sp8 * 8);
loop_2:
    sp0 = 0;
    sp10 = arg1 + (sp8 * 2);
loop_3:
    if ((s32) (sp14 + sp0) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
        var_r1 = 0;
        var_ip = (s32) (sp0 + (sp10 * 8)) * 8;
        var_r2 = (arg1 * spC) + (((s32) (sp0 + (sp8 * 8)) >> sp18) * M2C_FIELD(arg0, s32 *, 0x38));
        sp1C = (s32) sp0 >> 1;
loop_5:
        if ((s32) (sp24 + (arg1 * 8) + var_r1) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
            temp_r7 = (var_r1 >> 1) + (arg1 * 4);
            var_r1 += temp_r4;
            temp_r7_2 = arg0 + (temp_r7 + (sp1C * 8) + (sp8 << 5));
            temp_r3 = M2C_FIELD(temp_r7_2, u8 *, 0x380);
            temp_r3_2 = M2C_FIELD(temp_r7_2, u8 *, 0x3C0);
            temp_r3_3 = M2C_FIELD((arg0 + var_ip), u8 *, 0x400);
            temp_r7_3 = (u8 *) (temp_r6 + (var_r2 * 4));
            *(s32 *)(temp_r6 + (var_r2 * 4)) = 0xFF;
            temp_sl = __usat(temp_r3_3 + ((s32) ((temp_r3_2 * 0xA497) + (temp_r3 * 0xFFFFD3F3) + 0x43FB00) >> 0xF), 8);
            temp_r3_4 = __usat(temp_r3_3 + ((s32) (((temp_r3_2 * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
            M2C_FIELD(temp_r7_3, s8 *, 1) = (s8) __usat(temp_r3_3 + ((s32) (((temp_r3 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
            M2C_FIELD(temp_r7_3, s8 *, 2) = (s8) temp_sl;
            var_r2 += 1;
            var_ip += temp_r4;
            M2C_FIELD(temp_r7_3, s8 *, 3) = (s8) temp_r3_4;
            if (var_r1 < 8) {
                goto loop_5;
            }
        }
        temp_r1_2 = sp0 + temp_r4;
        sp0 = temp_r1_2;
        if ((s32) temp_r1_2 < 8) {
            goto loop_3;
        }
    }
    if (spC != 0) {
        temp_r1_3 = arg1 + 1;
        arg1 = temp_r1_3;
        if (temp_r1_3 >= 2) {
            temp_r1_4 = sp8 + 1;
            sp8 = temp_r1_4;
            if (temp_r1_4 < 2) {
                goto loop_1;
            }
        } else {
            goto loop_2;
        }
    }
}
