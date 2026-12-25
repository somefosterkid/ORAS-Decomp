//! 0x002D60F0 sub_main_002D60F0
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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



extern "C" void sub_main_002D60F0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_ip;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_ip;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    u16 *temp_sb_2;
    u8 temp_r3;
    u8 temp_r7;
    u8 *temp_sb;
    u8 *temp_sb_3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x4D);
    sp0 = (s32) temp_r3;
    temp_ip = arg2 >> temp_r3;
    temp_r6 = 1 << temp_r3;
    if (((temp_ip << temp_r3) == arg2) && (((arg1 >> sp0) << sp0) == arg1)) {
        var_r4 = 0;
        temp_r8 = M2C_FIELD(arg0, s32 *, 0x14) + (temp_ip * M2C_FIELD(arg0, s32 *, 0x38) * 2);
loop_3:
        if ((s32) (arg2 + var_r4) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
            var_ip = 0;
            var_r3 = ((var_r4 >> sp0) * M2C_FIELD(arg0, s32 *, 0x38)) + (arg1 >> M2C_FIELD(arg0, u8 *, 0x4D));
            var_r5 = var_r4 * 8;
loop_5:
            if ((s32) (arg1 + var_ip) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
                temp_sb = arg0 + var_r5;
                temp_r7 = M2C_FIELD(temp_sb, u8 *, 0x400);
                if (var_r3 & 1) {
                    temp_sb_2 = (u16 *) (temp_r8 + (var_r3 * 2));
                    *temp_sb_2 |= temp_r7;
                } else {
                    temp_sb_3 = (u8 *) (temp_r8 + (var_r3 * 2));
                    M2C_FIELD(temp_sb_3, s16 *, 0) = (s16) (temp_r7 | (M2C_FIELD(temp_sb, u8 *, 0x380) << 8));
                    M2C_FIELD(temp_sb_3, s16 *, 2) = (s16) (0xFFFF & (M2C_FIELD(temp_sb, u8 *, 0x3C0) << 8));
                }
                var_ip += temp_r6;
                var_r3 += 1;
                var_r5 += temp_r6;
                if (var_ip < 8) {
                    goto loop_5;
                }
            }
            var_r4 += temp_r6;
            if (var_r4 < 8) {
                goto loop_3;
            }
        }
    }
}
