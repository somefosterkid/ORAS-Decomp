//! DllSequence:0x0000509C sub_DllSequence_0000509C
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


extern "C" s32 sub_DllSequence_00000300(s32, f32);

//! DllSequence:0x0000509C sub_DllSequence_0000509C
static inline s32 ihget_equence_0000509C_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x1C); }
static inline f32 ihget_equence_0000509C_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x34); }
static inline f32 ihget_equence_0000509C_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x38); }
static inline u8 * ihget_equence_0000509C_3_c(u8 * p) { return M2C_FIELD(p, u8 **, 0x10); }
static inline s32 ihget_equence_0000509C_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x18); }
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
static inline void Part_sub_DllSequence_0000509C(u8 *arg0, u8 *h2, f32 scale, f32 zero_c, s32 temp_r1, s32 var_ip) {
    s32 h0;
    f32 temp_s1;
    f32 var_s0;
    f32 temp_s2;
    s8 temp_r2;
    s32 var_r3;
    f32 var_s1;
    temp_s1 = ihget_equence_0000509C_1_c(arg0);
    temp_r2 = M2C_FIELD(M2C_FIELD(h2, u8 **, 0xC), s32 *, 0x2D8);
    var_r3 = -1;
    if (temp_r1 <= temp_r2) {
        h0 = (temp_r2 - temp_r1);
        s32 h5 = h0;
        var_ip = h5;
    }
    temp_s2 = ihget_equence_0000509C_2_c(arg0);
    f32 h7 = temp_s2;
    s32 h9 = temp_r1;
    if ((temp_s1 + (h7 * (f32) var_ip)) < zero_c) {
        f32 h10 = 127.0f;
        if (h9 <= temp_r2) {
            var_r3 = temp_r2 - h9;
        }
        f32 h3 = h10 + (h7 * (f32) var_r3) + temp_s1;
        f32 h8 = (h3) * 0.5f;
        var_s0 = 0.5f;
        var_s1 = h8;
    } else {
        if (h9 <= temp_r2) {
            var_r3 = temp_r2 - h9;
        }
        var_s0 = 1.0f;
        s32 h6 = var_r3;
        f32 h11 = temp_s1 + (h7 * (f32) h6);
        var_s1 = h11;
    }
    u8 *q = ihget_equence_0000509C_3_c(arg0) + ihget_equence_0000509C_4_c(arg0) * 0x18;
    f32 h1 = var_s1;
    f32 h4 = scale;
    sub_DllSequence_00000300(M2C_FIELD(q, s32 *, 0x14), var_s0 + (h1 * h4));
}
extern "C" void sub_DllSequence_0000509C(u8 *arg0) {
    u8 * h2 = arg0;
    f32 scale;
    scale = 0.007874016f;
    f32 zero_c = 0.0f;
    s32 temp_r1;
    s32 var_ip;
    var_ip = -1;
    temp_r1 = ihget_equence_0000509C_0_c(arg0);
    Part_sub_DllSequence_0000509C(arg0, h2, scale, zero_c, temp_r1, var_ip);
}
