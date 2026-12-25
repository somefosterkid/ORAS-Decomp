//! 0x002D9A50 sub_main_002D9A50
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



extern s32 data_0059F208;

extern "C" void sub_main_002D9A50(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp54;
    u8 *sp0;
    s32 sp8;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    u32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp34;
    s32 sp38;
    s32 sp44;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_ip;
    s32 var_r2;
    s32 var_r4;
    s32 var_r6;
    u8 temp_r2;
    u8 temp_r5;
    u8 temp_r8_2;
    u8 temp_r8_3;
    u8 temp_sb;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r8;

    sp0 = arg0;

    sp8 = arg2;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x4D);
    sp14 = (s32) temp_r2;
    temp_r3 = arg1 >> temp_r2;
    temp_r7 = 1 << temp_r2;
    sp20 = 8U >> temp_r2;
    temp_r2_2 = sp54 >> temp_r2;
    if ((temp_r3 << temp_r2) == arg1) {
        sp24 = temp_r3 & 7;
        sp34 = temp_r2_2 & 7;
        temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x14) + ((((temp_r2_2 & ~7) * M2C_FIELD(arg0, s32 *, 0x38)) + ((temp_r3 & ~7) * 8)) * 4);
        sp38 = temp_r2_3;
        sp28 = temp_r2_3 + 1;
        var_r4 = 0;
        sp2C = temp_r2_3 + 2;
        sp44 = temp_r2_3 + 3;
loop_2:
        sp0 = 0;
        sp18 = sp54 + (var_r4 * 8);
loop_3:
        if ((s32) (sp18 + sp0) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
            temp_r2_4 = sp0 + (var_r4 * 8);
            var_ip = 0;
            var_r6 = (s32) temp_r2_4 * 8;
            var_r2 = sp24 + ((((s32) temp_r2_4 >> sp14) + sp34) * 8);
            sp1C = (s32) sp0 >> 1;
loop_5:
            if ((s32) (arg1 + var_ip) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
                temp_r8 = var_ip + (sp1C * 8) + (var_r4 << 5) + arg0;
                temp_sb = M2C_FIELD(temp_r8, u8 *, 0x3C0);
                temp_r5 = M2C_FIELD((arg0 + var_r6), u8 *, 0x400);
                temp_r8_2 = M2C_FIELD(temp_r8, u8 *, 0x380);
                *(s32 *)(sp38 + *(s32 *)(&data_0059F208 + var_r2)) = 0xFF;
                var_ip += temp_r7;
                var_r6 += temp_r7;
                *(s32 *)(*(s32 *)(&data_0059F208 + var_r2) + sp28) = (s8) __usat(temp_r5 + ((s32) (((temp_r8_2 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
                *(s32 *)(*(s32 *)(&data_0059F208 + var_r2) + sp2C) = (s8) __usat(temp_r5 + ((s32) ((temp_r8_2 * 0xFFFFD3F3) + (temp_sb * 0xA497) + 0x43FB00) >> 0xF), 8);
                temp_r8_3 = *(&data_0059F208 + var_r2);
                var_r2 += 1;
                *(s32 *)(temp_r8_3 + sp44) = (s8) __usat(temp_r5 + ((s32) (((temp_sb * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
                if (var_ip < 8) {
                    goto loop_5;
                }
            }
            temp_r2_5 = sp0 + temp_r7;
            sp0 = temp_r2_5;
            if ((s32) temp_r2_5 < 8) {
                goto loop_3;
            }
        }
        if (sp20 != 0) {
            var_r4 += 1;
            if (var_r4 < 2) {
                goto loop_2;
            }
        }
    }
}
