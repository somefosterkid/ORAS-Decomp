//! 0x003CE26C sub_main_003CE26C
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


extern "C" s32 sub_main_00113548(...);

//! 0x003CE26C sub_main_003CE26C
extern "C" void sub_main_003CE26C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 h0 = arg3;
    u8*arg1_c = arg1;
    s32 arg3_c47 ;
    arg3_c47 = (u16)h0;
    s32 arg4_c29 = arg4;
    u32 temp_r8;
    u32 temp_r8_c;
    s32 temp_sb;
    u16 h3 = M2C_FIELD(arg0, u16 *, 0);
    u16 temp_sb_c;
    u16 h4 = h3;
    temp_sb = h4;
    { u16 *g_2 = &M2C_FIELD(arg0, u16 *, 2); u16 h1 = (*g_2);
    temp_sb_c = temp_sb;
    temp_r8 = h1;
    temp_r8_c = temp_r8;
    sub_main_00113548(arg1_c);
    M2C_FIELD(arg1_c, s8 *, 0) = 1;
    M2C_FIELD(arg1_c, u16 *, 2) = temp_sb_c;
    M2C_FIELD(arg1_c, u16 *, 4) = temp_r8_c;
    u32 h2 = (0xF & arg2) | (M2C_FIELD(arg1_c, u16 *, 8) & ~0xF);
    M2C_FIELD(arg1_c, u16 *, 8) = (u16) (((h2) & ~0xF0) | (0xF0 & (arg3_c47 * 0x10)));
    s32 arg4_c29_t96 = arg4_c29;
    s32 h5 = arg4_c29_t96;
    { u8 *g_9 = &M2C_FIELD(arg1_c, u8 *, 9); (*g_9) = (s8) h5; } }
}
