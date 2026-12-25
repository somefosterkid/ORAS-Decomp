//! 0x002E06B8 sub_main_002E06B8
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



extern s32 data_005BB494;
extern s32 data_005BB9B4;

extern "C" void sub_main_002E06B8(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *sp0;
    u8 *sp4;
    s32 temp_fp_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r5;
    u32 var_r1;
    u32 var_r3;
    u8 temp_sb;
    u8 var_ip;
    u8 var_r2;
    u8 var_r3_2;
    u8 var_r4;
    u8 *temp_fp;
    u8 *temp_r7;
    u8 *var_r0;

    u8 *var_r0_s8 = var_r0 + 0x8;
    u8 *temp_fp_s8 = temp_fp + 0x8;
    u8 *sp4_s8 = sp4 + 0x8;
    u8 *sp0_s8 = sp0 + 0x8;
    sp4 = arg1;
    sp0 = arg2;
    temp_sb = M2C_FIELD(arg0, u8 *, 0x104);
    temp_fp = arg0 + 0x14 + (temp_sb * 0x10);
    if (M2C_FIELD(arg0, u8 *, 0x105) != 0) {
        var_r3 = 1;
        if ((u32) temp_sb > 1U) {
            do {
                temp_r7 = arg0 + (var_r3 * 0x10) + 0x14;
                var_r1 = 0;
loop_5:
                temp_r2 = *(temp_r7 + (var_r1 * 4));
                temp_r5 = (((u32) (temp_r2 & ~0x7F7F7F00) >> 7) * 0x1B) ^ ((temp_r2 & 0xFF7F7F7F) * 2);
                temp_r6 = (((u32) (temp_r5 & ~0x7F7F7F00) >> 7) * 0x1B) ^ ((temp_r5 & 0xFF7F7F7F) * 2);
                temp_sl = (((u32) (temp_r6 & ~0x7F7F7F00) >> 7) * 0x1B) ^ ((temp_r6 & 0xFF7F7F7F) * 2) ^ temp_r2;
                temp_r6_2 = temp_r6 ^ ROTATE_RIGHT(temp_sl, 8) ^ temp_sl;
                temp_r5_2 = temp_r5 ^ ROTATE_RIGHT(temp_r6_2, 8) ^ temp_r6_2;
                *(temp_r7 + (var_r1 * 4)) = temp_r2 ^ ROTATE_RIGHT(temp_r5_2, 8) ^ temp_r5_2;
                var_r1 += 1;
                if (var_r1 < 4U) {
                    goto loop_5;
                }
                var_r3 += 1;
            } while (var_r3 < (u32) temp_sb);
        }
        M2C_FIELD(arg0, u8 *, 0x105) = 0U;
    }
    var_ip = M2C_FIELD(sp0, s32 *, 4) ^ M2C_FIELD(temp_fp, s32 *, 4);
    var_r5 = temp_sb - 1;
    var_r4 = M2C_FIELD(temp_fp, s32 *, 0xC) ^ M2C_FIELD((sp0 + 8), s32 *, 4);
    var_r2 = M2C_FIELD(sp0, s32 *, 0) ^ M2C_FIELD(temp_fp, s32 *, 0);
    var_r0 = temp_fp - 0x10;
    var_r3_2 = M2C_FIELD(sp0_s8, s32 *, 0x0) ^ M2C_FIELD(temp_fp_s8, s32 *, 0x0);
    if (var_r5 != 0) {
        do {
            temp_r7_2 = *(&data_005BB9B4 + (var_ip * 4)) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r2 & 0xFF00) >> 6)), 0x18) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r4 & 0xFF0000) >> 0xE)), 0x10) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((var_r3_2 >> 0x18) * 4)), 8);
            temp_r8 = *(&data_005BB9B4 + (var_r3_2 * 4)) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_ip & 0xFF00) >> 6)), 0x18) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r2 & 0xFF0000) >> 0xE)), 0x10) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((var_r4 >> 0x18) * 4)), 8);
            temp_r3 = M2C_FIELD(var_r0_s8, s32 *, 0x0);
            temp_sb_2 = M2C_FIELD((var_r0 + 8), s32 *, 4);
            temp_sl_2 = M2C_FIELD(var_r0, s32 *, 4);
            temp_fp_2 = M2C_FIELD(var_r0, s32 *, 0);
            temp_r4 = *(&data_005BB9B4 + (var_r4 * 4)) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r3_2 & 0xFF00) >> 6)), 0x18) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_ip & 0xFF0000) >> 0xE)), 0x10) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((var_r2 >> 0x18) * 4)), 8);
            var_r5 -= 1;
            var_r0 -= 0x10;
            var_r2 = temp_fp_2 ^ (*(&data_005BB9B4 + (var_r2 * 4)) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r4 & 0xFF00) >> 6)), 0x18) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((u32) (var_r3_2 & 0xFF0000) >> 0xE)), 0x10) ^ ROTATE_RIGHT(*(&data_005BB9B4 + ((var_ip >> 0x18) * 4)), 8));
            var_ip = temp_sl_2 ^ temp_r7_2;
            var_r3_2 = temp_r3 ^ temp_r8;
            var_r4 = temp_r4 ^ temp_sb_2;
        } while (var_r5 != 0);
    }
    M2C_FIELD(sp4, s32 *, 0) = (s32) (M2C_FIELD(var_r0, s32 *, 0) ^ *(&data_005BB494 + var_r2) ^ ((*(&data_005BB494 + ((u32) (var_r4 << 0x10) >> 0x18)) << 8) ^ (*(&data_005BB494 + ((u32) (var_r3_2 << 8) >> 0x18)) << 0x10)) ^ (*(&data_005BB494 + (var_ip >> 0x18)) << 0x18));
    M2C_FIELD(sp4, s32 *, 4) = (s32) ((*(&data_005BB494 + ((u32) (var_r2 << 0x10) >> 0x18)) << 8) ^ (*(&data_005BB494 + ((u32) (var_r4 << 8) >> 0x18)) << 0x10) ^ (*(&data_005BB494 + var_ip) ^ M2C_FIELD(var_r0, s32 *, 4)) ^ (*(&data_005BB494 + (var_r3_2 >> 0x18)) << 0x18));
    M2C_FIELD(sp4_s8, s32 *, 0x0) = (s32) (*(&data_005BB494 + var_r3_2) ^ M2C_FIELD(var_r0_s8, s32 *, 0x0) ^ ((*(&data_005BB494 + ((u32) (var_ip << 0x10) >> 0x18)) << 8) ^ (*(&data_005BB494 + ((u32) (var_r2 << 8) >> 0x18)) << 0x10)) ^ (*(&data_005BB494 + (var_r4 >> 0x18)) << 0x18));
    M2C_FIELD(sp4, s32 *, 0xC) = (s32) (M2C_FIELD(var_r0, s32 *, 0xC) ^ *(&data_005BB494 + var_r4) ^ ((*(&data_005BB494 + ((u32) (var_r3_2 << 0x10) >> 0x18)) << 8) ^ (*(&data_005BB494 + ((u32) (var_ip << 8) >> 0x18)) << 0x10)) ^ (*(&data_005BB494 + (var_r2 >> 0x18)) << 0x18));
}
