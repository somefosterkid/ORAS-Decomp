//@flags: O2
//! 0x00322F30 sub_main_00322F30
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


extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_00322C18(u8 *);


extern s32 data_005DBE20;

//! 0x00322F30 sub_main_00322F30
extern "C" u8 *sub_main_00322F30(u8 *arg0) {
    u8* arg0_c92 = arg0;
    int k6 = 0xCD;
    u8*arg0_c ;
    arg0_c = arg0_c92;
    int temp_r1;
    u8 *temp_r1_p;
    u8 *temp_r1_2;
    s32 *q = (s32 *)(arg0_c + 4);
    q[0] = 0;
    q[1] = 0;
    M2C_FIELD(arg0_c, s32 **, 0) = &data_005DBE20;
    temp_r1_p = arg0_c + 0x14;
    M2C_FIELD(arg0_c, s32 *, 0x14) = (s32) (temp_r1_p);
    M2C_FIELD(arg0_c, s32 *, 0x10) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x18) = (s32) (temp_r1_p);
    temp_r1_2 = arg0_c + 0x20;
    M2C_FIELD(arg0_c, u8 **, 0x20) = temp_r1_2;
    M2C_FIELD(arg0_c, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_c, u8 **, 0x24) = temp_r1_2;
    M2C_FIELD(arg0_c, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x4C) = 0.0f;
    sub_main_00322C18(arg0_c);
    arg0_c92 = arg0_c;
    M2C_FIELD(arg0_c92, u8 *, 0xB6) = 4U;
    sub_main_003016E0(arg0_c + 0xB8, 0x11);
    M2C_FIELD(arg0_c, s32 *, 0xC9) = 0;
    M2C_FIELD(arg0_c, s32 *, k6) = 0;
    M2C_FIELD(arg0_c, u8 *, 0xD1) = 0;
    M2C_FIELD(arg0_c, f32 *, 0x28) = 0.0f;
    u8* a_94 = arg0_c;
    M2C_FIELD(a_94, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x40) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x44) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x48) = 0.0f;
    u8 alpha = 0xFF;
    int k81 = 0x6173BD;
    M2C_FIELD(arg0_c, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0_c, u8 *, 0xB4) = alpha;
    M2C_FIELD(arg0_c, u8 *, 0xB5) = alpha;
    s32 h0 = (M2C_FIELD(arg0_c, u8 *, 0xB7) & 0xFE) | 1;
    M2C_FIELD(arg0_c, u8 *, 0xB7) = (u8) (h0);
    u32 v = *(u8 *)k81;
    u8 * arg0_c_t3 = arg0_c;
    M2C_FIELD(arg0_c_t3, u8 *, 0xB6) = (u8) ((v << 4) | (M2C_FIELD(arg0_c_t3, u8 *, 0xB6) & 0xEF));
    return arg0_c;
}
