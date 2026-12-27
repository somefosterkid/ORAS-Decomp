//! 0x004BFE60 sub_main_004BFE60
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

extern "C" u8 *sub_main_0032FCE8(u32 a, s32 b, s32 c, s32 d, s32 e, void (*cb)(void), u8 *owner);
extern "C" void sub_main_00330A1C(void);
extern "C" u32 sub_main_0032FAE8(u8 *obj, s32 v);
extern "C" u8 sub_main_00330964(u32 key, u8 *obj);
extern "C" void sub_main_0033076C(u8 r, s32 a, s32 b);

extern "C" u8 sub_main_004BFE60(u8 *arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *obj;
    u32 found;
    u8 result;
    u8 key;
    s32 h0 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x190) == 0) {
        return 0;
    }
    if (arg2 < 0x7CU) {
        return 0;
    }
    if (arg1 == 0) {
        obj = 0;
    } else {
        obj = sub_main_0032FCE8(arg1, arg3, 0, 0, (s32) M2C_FIELD(arg0, s8 *, 0x191), &sub_main_00330A1C, arg0);
    }
    if (M2C_FIELD(obj, u8 *, 0x50) == 0) {
        return 0;
    }
    switch (arg6) {
    case 0:
        found = sub_main_0032FAE8(obj, -16);
        break;
    case 1:
        found = sub_main_0032FAE8(obj, -8);
        break;
    case 2:
        found = sub_main_0032FAE8(obj, 8);
        break;
    default:
        return 0;
    }
    if (found == 0) {
        return 0;
    }
    u32 h3 = arg1;
    u32 h2 = h3 + 0x54U;
    key = h2;
    if (((u32) (h2)) == h0) {
        return h0;
    }
    result = sub_main_00330964(key, obj);
    u8 h1 = result;
    if (h1 != h0 && arg4 != h0 && arg5 != h0) {
        sub_main_0033076C(h1, arg4, arg5);
    }
    return result;
}
