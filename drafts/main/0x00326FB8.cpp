//@flags: O2
//! 0x00326FB8 sub_main_00326FB8
#include "types.h"
#include "main/Unk_sub_main_003380D8_Arg0.h"
#include "main/Unk_PickTable.h"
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

extern "C" void sub_main_003380D8(Unk_sub_main_003380D8_Arg0 *arg0, f32 arg_s0, f32 arg_s1);
extern "C" void sub_main_00338360(Unk_PickTable *t);

static __forceinline u32 ByteSwap32(s32 v) {
    u32 r = v << 24;
    r |= ((v << 16) >> 24) << 16;
    r |= ((v << 8) >> 24) << 8;
    return r | ((u32)v >> 24);
}

extern "C" void sub_main_00326FB8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s32 *, 0x3C) = M2C_FIELD(arg0, s32 *, 0xE0);
    u8 * h0 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        sub_main_003380D8((Unk_sub_main_003380D8_Arg0 *)arg1, M2C_FIELD(arg0, f32 *, 0xE4), M2C_FIELD(arg0, f32 *, 0xE8));
        s32 h3 = M2C_FIELD(arg0, s32 *, 0xEC);
        u8 * h6 = arg1;
        M2C_FIELD(h6, s32 *, 0x54) = h3;
        s32 h1 = M2C_FIELD(arg0, s32 *, 0xF0);
        u8 * h4 = arg1;
        M2C_FIELD(h4, s32 *, 0x50) = h1;
        u32 h5 = M2C_FIELD(arg0, s32 *, 0x48);
        h6 = h0;
        M2C_FIELD(h6, s32 *, 0x4C) = h5;
    }
    {
        s32 f4 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (f4 != 0) {
            M2C_FIELD(arg1, s32 *, 0x60) = f4;
        }
    }
    s32 var_r0 = 0;
    s16 d8;
    u32 dc;
    switch (M2C_FIELD(arg0, u8 *, 0xFD)) {
    case 1:
        break;
    case 3:
        var_r0 = 2;
        break;
    case 2:
        var_r0 = 1;
        break;
    default:
        {
            u32 m3 = (u32)M2C_FIELD(arg0, u8 *, 0xFC) % 3U;
            if ((u8)m3 != 1 && (u8)m3 != 2) {
            } else if ((u8)m3 == 1) {
                var_r0 = 1;
            } else {
                var_r0 = 2;
            }
        }
    }
    {
        u32 fc = M2C_FIELD(arg0, u8 *, 0xFC);
        u8 h2 = (s16)(fc % 3U);
        if (h2 == 1) {
            var_r0 |= 0x10;
        } else if (fc % 3U == 2) {
            var_r0 |= 0x20;
        }
        {
            u32 q = (fc * 0xAB) >> 9;
            if (q == 1) {
                var_r0 |= 0x100;
            } else if (q == 2) {
                var_r0 |= 0x200;
            }
        }
    }
    M2C_FIELD(arg1, s32 *, 0x5C) = var_r0;
    d8 = M2C_FIELD(arg0, u32 *, 0xD8);
    dc = M2C_FIELD(arg0, u32 *, 0xDC);
    M2C_FIELD(arg1, u8 *, 0x20) = (ByteSwap32(d8) != ByteSwap32(dc)) ? 2 : 0;
    sub_main_00338360((Unk_PickTable *)arg1);
    M2C_FIELD(arg1, u32 *, 0x18) = d8;
    u8 * arg1_in = arg1;
    M2C_FIELD(arg1_in, u32 *, 0x1C) = dc;
    sub_main_00338360((Unk_PickTable *)arg1_in);
}
