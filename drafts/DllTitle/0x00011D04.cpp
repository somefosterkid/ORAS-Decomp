//! DllTitle:0x00011D04 sub_DllTitle_00011D04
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

extern "C" s32 sub_DllTitle_00011D04(u8 *arg0, s32 arg1, s32 arg2) {
  s32 arg1_l = arg1;
    if (!(arg2 >= -1 && M2C_FIELD(arg0, s32 *, 0x2F0) > arg2)) {
        return 0;
    }
    s32 cur = M2C_FIELD(arg0 + arg1_l * 4, s32 *, 0x474);
    if (cur != arg2 && cur >= 0) {
        M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x1C0)), void (**)(void *, void *, void *), 4)(M2C_FIELD(arg0, u8 ***, 0x1C0), M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0 + cur * 4, u8 **, 0x2F4));
        cur = M2C_FIELD(arg0 + arg1_l * 4, s32 *, 0x474);
        u8 * kept = 0;
        M2C_FIELD(arg0 + cur * 4, u8 **, 0x2F4) = kept;
        M2C_FIELD(arg0 + arg1_l * 4, s32 *, 0x474) = -1;
    }
    if (arg2 >= 0) {
        s32 ok = M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x1C0)), s32 (**)(void *, void *, void *, void *), 0)(M2C_FIELD(arg0, u8 ***, 0x1C0), M2C_FIELD(arg0, u8 **, 0x14), arg0 + arg2 * 0x28 + 0x314, arg0 + arg2 * 4 + 0x2F4);
        if (ok != 0) {
            {
                s32 *at = &M2C_FIELD(arg0 + arg1_l * 4, s32 *, 0x474);
                *at = arg2;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x558) = M2C_FIELD(arg0, s32 *, 0x558) | 0x800;
            return 0;
        }
    }
    return 1;
}
