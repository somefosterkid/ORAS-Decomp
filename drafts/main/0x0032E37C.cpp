//@flags: fpreg
//! 0x0032E37C sub_main_0032E37C
#include "types.h"
#include "Pawn/amx_libm.h"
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

extern "C" void sub_main_0015EBE0(s32 a0, s32 a1);

static __forceinline s32 ScaleClamped(u32 raw) {
    return (s32) ((u32) (((f32) ((f32) raw > 4.888f ? (f32) raw : 4.888f)) * 0.20458265f) * 0xA0);
}

extern "C" void sub_main_0032E37C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = ScaleClamped(M2C_FIELD(arg0, u32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = ScaleClamped(M2C_FIELD(arg0, u32 *, 0x14));
    f32 temp_s17 = (f32) M2C_FIELD(arg0, u32 *, 0x10) * 0.001f * 32728.0f;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0xB8) = M2C_FIELD(arg0, s32 *, 0x3C);
    s32 i = 0;
    do {
        u8 *slot = arg0 + i * 4;
        M2C_FIELD(slot, s32 *, 0xBC) = 0;
        M2C_FIELD(slot, s32 *, 0xC4) = (s32) (sub_main_001911E8(10.0f, ((f32) M2C_FIELD(slot, s32 *, 0xB4) * -3.0f) / temp_s17) * 128.0f);
        i++;
    } while (i < 2);
    f32 var_s0_2 = M2C_FIELD(arg0, f32 *, 0x1C);
    s32 v_40 = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, f32 *, 0x24) * 128.0f);
    s32 first1 = (s32) (M2C_FIELD(arg0, f32 *, 0x28) * 128.0f);
    s32 first2 = (s32) (M2C_FIELD(arg0, f32 *, 0x18) * 128.0f);
    M2C_FIELD(arg0, s32 *, 0xEC) = first1;
    M2C_FIELD(arg0, s32 *, 0xD4) = first2;
    if (M2C_FIELD(arg0, f32 *, 0x1C) > 0x3F733333) {
        var_s0_2 = 0.95f;
    }
    { s32 *rt_3 = &M2C_FIELD(arg0, s32 *, 0xcc); rt_3[0] = v_40; rt_3[1] = 0; }
    if (M2C_FIELD(arg0, u8 *, 0x2D) == 1) {
        M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (var_s0_2 * -128.0f);
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) ((var_s0_2 - 1.0f) * 128.0f);
    } else {
        f32 pair_f0 = (1.0f - var_s0_2) * 128.0f;
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) pair_f0;
        M2C_FIELD(arg0, s32 *, 0xF4) = (s32) ((f32) (var_s0_2 * 128.0f));
    }
    sub_main_0015EBE0(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
}
