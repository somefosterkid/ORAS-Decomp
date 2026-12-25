//! 0x002D9C54 sub_main_002D9C54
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

extern "C" void sub_main_002D9C54(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp1C;
    s32 sp4C;
    s32 sp50;
    s32 sp10;
    s32 sp18;
    s32 sp28;
    s32 sp2C;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r6;
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r5;
    u8 temp_r1;
    u8 temp_r4;
    u8 temp_r7_2;
    u8 temp_r7_3;
    u8 temp_r8;
    u8 *temp_r7;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x4D);
    M2C_FIELD(&sp18, s32 *, 0) = (s32) temp_r1;
    M2C_FIELD(&sp18, u32 *, 4) = (u32) (8U >> temp_r1);
    temp_r2 = sp50 >> temp_r1;
    temp_r6 = 1 << temp_r1;
    temp_r1_2 = sp4C >> temp_r1;
    if ((temp_r2 << temp_r1) == sp50) {
        arg2 = 0;
        sp28 = temp_r1_2 & 7;
        sp10 = temp_r2 & 7;
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x14) + ((((temp_r2 & ~7) * M2C_FIELD(arg0, s32 *, 0x38)) + ((temp_r1_2 & ~7) * 8)) * 4);
        sp2C = temp_r1_3;
        sp38 = temp_r1_3 + 1;
        sp3C = temp_r1_3 + 2;
        sp40 = temp_r1_3 + 3;
loop_2:
        var_r1 = 0;
loop_3:
        if ((s32) (sp50 + var_r1) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
            var_r5 = (var_r1 + (arg2 * 8)) * 8;
            var_ip = 0;
            var_r2 = (arg2 * sp1C) + (sp28 + (((var_r1 >> sp18) + sp10) * 8));
loop_5:
            if ((s32) (sp4C + (arg2 * 8) + var_ip) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
                temp_r7 = (var_ip >> 1) + (arg2 * 4) + (var_r1 * 8) + arg0;
                temp_r8 = M2C_FIELD(temp_r7, u8 *, 0x3C0);
                temp_r4 = M2C_FIELD((arg0 + var_r5), u8 *, 0x400);
                temp_r7_2 = M2C_FIELD(temp_r7, u8 *, 0x380);
                *(s32 *)(sp2C + *(s32 *)(&data_0059F208 + var_r2)) = 0xFF;
                var_ip += temp_r6;
                var_r5 += temp_r6;
                *(s32 *)(*(s32 *)(&data_0059F208 + var_r2) + sp38) = (s8) __usat(temp_r4 + ((s32) (((temp_r7_2 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
                *(s32 *)(*(s32 *)(&data_0059F208 + var_r2) + sp3C) = (s8) __usat(temp_r4 + ((s32) ((temp_r7_2 * 0xFFFFD3F3) + (temp_r8 * 0xA497) + 0x43FB00) >> 0xF), 8);
                temp_r7_3 = *(&data_0059F208 + var_r2);
                var_r2 += 1;
                *(s32 *)(temp_r7_3 + sp40) = (s8) __usat(temp_r4 + ((s32) (((temp_r8 * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
                if (var_ip < 8) {
                    goto loop_5;
                }
            }
            var_r1 += temp_r6;
            if (var_r1 < 8) {
                goto loop_3;
            }
        }
        if (sp1C != 0) {
            temp_r1_4 = arg2 + 1;
            arg2 = temp_r1_4;
            if (temp_r1_4 < 2) {
                goto loop_2;
            }
        }
    }
}
