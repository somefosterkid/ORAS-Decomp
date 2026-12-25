//@flags: O2
//! 0x004A89C4 sub_main_004A89C4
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


extern "C" u8 *sub_main_004A8714(...);

extern s32 data_0020026C;

//! 0x004A89C4 sub_main_004A89C4
extern "C" u8 *sub_main_004A89C4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    int k43 = 2;
    u8 *arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s1;
    s32 var_r3;
    s32 var_r3_c;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_lr;
    u16 var_r0_2;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *var_r1;
    u8 *var_r1_2;

    var_r1 = arg1;
    if (M2C_FIELD(arg0_c, u8 *, 0) != 0) {
        M2C_FIELD(var_r1, s32 *, 0) = 0xE40103;
        temp_r1 = var_r1 + 4;
        M2C_FIELD(var_r1, s32 *, 4) = 0x10100;
        var_r1_2 = temp_r1 + 4;
        var_r0 = 0;
        if (arg3 != 0) {
            M2C_FIELD(temp_r1, s32 *, 4) = 0;
            M2C_FIELD(var_r1_2, s32 **, 4) = &data_0020026C;
            temp_r1_2 = var_r1_2 + 8;
            M2C_FIELD(var_r1_2, s32 *, 8) = 0;
            M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
            var_r1_2 = temp_r1_2 + 4 + 4;
        }
        temp_s0 = M2C_FIELD(arg0_c, f32 *, 4);
        if ((temp_s0 > 0.0f) && (((u32) (M2C_BITWISE(s32, temp_s0) * 2) >> 0x18) != 0xFF)) {
            temp_s0_2 = temp_s0 * 1.6777216e7f;
            var_r0 = (temp_s0_2 < (u32)(16777216.0f)) ? (u32) temp_s0_2 : 0xFFFFFF;
        }
        var_r3 = (M2C_FIELD(arg0_c, u8 *, 1) == 0) ? 1 : 0;
        var_r3_c = var_r3;
        M2C_FIELD(var_r1_2, s32 *, 0) = (s32) (var_r3_c | ((var_r0 >> 1) * k43));
        M2C_FIELD(var_r1_2, s32 *, 4) = 0xF008B;
        temp_r1_3 = var_r1_2 + 4;
        M2C_FIELD(var_r1_2, s32 *, 4) = 0xF008B;
        temp_r1_4 = temp_r1_3 + 4;
        temp_s1 = M2C_FIELD(arg0_c, f32 *, 0xC);
        temp_s0_3 = temp_s1 + M2C_FIELD(arg0_c, f32 *, 0x10);
        var_r3_2 = M2C_BITWISE(s32, temp_s0_3) & ~0x80000000;
        if ((var_r3_2 != 0) && (var_r3_2 = ((u32) (M2C_BITWISE(s32, temp_s0_3) * 2) >> 0x18) - 0x70, (var_r3_2 < 0))) {
            var_lr = (M2C_BITWISE(u32, temp_s0_3) >> 0x1F) << 0xF;
        } else {
            var_lr = ((u32) (M2C_BITWISE(s32, temp_s0_3) & ~0x1F800000) >> 0xD) | (var_r3_2 << 0xA) | ((M2C_BITWISE(u32, temp_s0_3) >> 0x1F) << 0xF);
        }
        temp_s0_4 = -temp_s1;
        var_r3_3 = M2C_BITWISE(s32, temp_s0_4) & ~0x80000000;
        if (!((0 != var_r3_3) && (var_r3_3 = ((u32) (M2C_BITWISE(s32, temp_s0_4) * 2) >> 0x18) - 0x70, (var_r3_3 < 0)))) { var_r0_2 = ((u32) (M2C_BITWISE(s32, temp_s0_4) & ~0x1F800000) >> 0xD) | (var_r3_3 << 0xA) | ((M2C_BITWISE(u32, temp_s0_4) >> 0x1F) << 0xF); } else { var_r0_2 = (M2C_BITWISE(u32, temp_s0_4) >> 0x1F) << 0xF; }
        M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) (var_lr | (var_r0_2 << 0x10));
        M2C_FIELD(temp_r1_4, s32 *, 4) = 0xF0130;
        var_r1 = temp_r1_4 + 4 + 4;
    }
    return ((arg2 == 0)) ? var_r1 : sub_main_004A8714(M2C_FIELD(arg0_c, s32 *, 0x14) + 0x7C, var_r1, 1);
}
