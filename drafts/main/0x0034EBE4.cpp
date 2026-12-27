//! 0x0034EBE4 sub_main_0034EBE4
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


extern "C" s32 sub_00126174(...);

extern "C" void sub_main_0034EBE4(u8 * arg2, u8 * arg1, u8 * arg0) {
  u8 * arg0_l = arg0;
  u8 * arg1_l = arg0;
    u8 * h2 = arg0_l;
    u16 h8 = (u16) (u32) M2C_FIELD(arg1_l, f32 *, 0);
    s16 *temp_r6_2;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(arg0_l, u8 **, 8) + 8;
    var_r0 = h8;
    u8 *temp_r0_8 = temp_r0 + 0x8;
    u16 h12 = M2C_FIELD(temp_r0, u16 *, 0xC);
    u8 *temp_r0_c = temp_r0 + 0x8;
    u8 v_10 = M2C_FIELD(temp_r0_c, u8 *, 0x10);
    if ((s32) (u16) (h12 - 1) <= (s32) var_r0) {
        s32 h1 = h12 - 1;
        s32 h15 = h1;
        var_r0 = h15;
    } else if ((s32) var_r0 <= 0) {
        s32 h10 = 0;
        s32 h0 = (u16)h10;
        var_r0 = h0;
    }
    u32 h16 = (u32) M2C_FIELD(arg1_l, f32 *, 4);
    var_r0_2 = (u16) h16;
    s32 h9 = (s32) var_r0_2;
    temp_r0 = temp_r0_8;
    s32 h18 = (u16) (M2C_FIELD((temp_r0_c), u16 *, 2) - 1);
    if ((s32) h18 <= h9) {
        var_r0_2 = M2C_FIELD((temp_r0_c), u16 *, 2) - 1;
    } else if ((s32) var_r0_2 <= 0) {
        s32 h4;
        h4 = 0;
        var_r0_2 = h4;
    }
    u32 h3 = var_r0 * 2;
    s32 val = M2C_FIELD(arg0_l, s32 *, 0xC);
    u16 h14 = var_r0_2;
    temp_r6_2 = (s16 *) (val + (h3) + (M2C_FIELD(temp_r0, u16 *, 0x0) * h14 * 2));
    if (v_10 != 8) {
        s32 h13 = 0;
        sub_00126174(0, (s16)h13, 0, h14);
    }
    u16 h5 = M2C_FIELD(M2C_FIELD(arg2, u8 **, 8), u8 *, 0x18);
    if (h5 != 8) {
        sub_00126174(0, 0, 0);
    }
    temp_r0_c = arg2;
    f32 h6 = M2C_FIELD(temp_r0_c, f32 *, 4) * 15.0f;
    f32 h11 = 15.0f;
    f32 h7 = M2C_FIELD(h2, f32 *, 0) * 15.0f;
    s32 h19 = (u32) (M2C_FIELD(temp_r0_c, f32 *, 8) * h11) & 0xF;
    s32 h20 = (u32) (h7);
    h9 = (h20 << 0xC) | (((u32) (h6) & 0xF) << 8) | ((h19) * 0x10);
    s32 h17 = h9;
    h5 = h17;
    *temp_r6_2 = h5 | ((s32) (M2C_FIELD((temp_r0_c + 8), f32 *, 4) * 15.0f) & 0xF);
}
