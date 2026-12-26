//! DllUSGymWater:0x00002620 sub_DllUSGymWater_00002620
#include "types.h"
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

extern s32 data_DllUSGymWater_00000000;
extern s32 data_DllUSGymWater_00003140;

extern "C" void sub_DllUSGymWater_00002620(void) {
    u8 *d0 = (u8 *)&data_DllUSGymWater_00000000;
    u8 *d3140 = (u8 *)&data_DllUSGymWater_00003140;
    u8 *rec0 = d0 + 0x10;
    M2C_FIELD(d0, f32 *, 0) = 0.7f;
    M2C_FIELD(d0, f32 *, 4) = 0.7f;
    f32 one = 1.0f;
    M2C_FIELD(d0, f32 *, 8) = one;
    M2C_FIELD(d0, f32 *, 0xC) = one;
    M2C_FIELD(rec0, s8 *, 0) = 5;
    u8 *part = rec0 + 0x1;
    const s8 &c_2 = 5;
    M2C_FIELD(part, s8 *, 0x0) = c_2;
    {
        s8 *g_1 = &M2C_FIELD(part, s8 *, 0x1);
        (*g_1) = 0x10;
        M2C_FIELD(part, s8 *, 0x2) = 0x30;
        u8 *d3140_c = d3140 + 0xC;
        M2C_FIELD(rec0, u8 **, 0x14) = d3140_c + 0x3C;
        M2C_FIELD(rec0, s32 *, 0xC) = 0;
        M2C_FIELD(rec0, u8 **, 0x10) = d3140;
        s32 const &c0 = 0xFE; M2C_FIELD(rec0, s32 *, 4) = c0;
        M2C_FIELD(rec0, s32 *, 8) = 0x4046;
        M2C_FIELD(rec0, s8 *, 0x18) = 0;
        u8 *rec1 = rec0 + 0x1C;
        M2C_FIELD(rec1, s8 *, 0) = 7;
        M2C_FIELD(rec1, s8 *, 1) = 7;
        M2C_FIELD(rec1, s8 *, 2) = 0xF;
        const s8 &c_3 = 0x24;
        M2C_FIELD(rec1, s8 *, 3) = c_3;
        M2C_FIELD(rec1, s32 *, 0xC) = 0;
        M2C_FIELD(rec1, u8 **, 0x10) = d3140_c + 0xC;
        M2C_FIELD(rec1, u8 **, 0x14) = d3140;
        M2C_FIELD(rec1, s32 *, 4) = 0x134;
        M2C_FIELD(rec1, s32 *, 8) = 0x4047;
        M2C_FIELD(rec1, s8 *, 0x18) = 0;
        u8 *rec2 = rec1 + 0x1C;
        M2C_FIELD(rec2, s8 *, 0) = 0xF;
        M2C_FIELD(rec2, s8 *, 1) = 7;
        u8 * rec2_in = rec2;
        M2C_FIELD(rec2_in, s8 *, 2) = 0xB;
        M2C_FIELD(rec2, s8 *, 3) = 0x18;
        M2C_FIELD(rec2, u8 **, 0x14) = d3140_c + 0x9C;
        M2C_FIELD(rec2, s32 *, 0xC) = 0;
        M2C_FIELD(rec2, u8 **, 0x10) = d3140_c + 0x24;
        u8 *rec2_4 = rec2 + 0x4;
        const s32 &c = 0x16A;
        M2C_FIELD(rec2_4, s32 *, 0x0) = c;
        M2C_FIELD(rec2, s8 *, 0x18) = 0;
    }
}
