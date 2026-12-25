//! DllBag:0x00011AD8 sub_DllBag_00011AD8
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

extern "C" s32 sub_DllBag_00000548(void *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
extern "C" u32 sub_DllBag_00000990(u32 a0, s32 a1, s32 a2);
extern "C" void sub_DllBag_00000998(void *a0, s32 a1, s32 a2, f32 a3);

extern "C" s32 sub_DllBag_00011AD8(u8 *arg0, u32 *arg1, u32 arg2, s32 arg3, s32 arg4) {
    u32 count = *arg1;
    if (!(count >= arg2)) {
        u32 next = count + 1;
        *arg1 = next;
        u8 *inner = M2C_FIELD(arg0, u8 **, 0x58);
        u8 *holder = M2C_FIELD(inner, u8 **, 0);
        sub_DllBag_00000548(M2C_FIELD(holder, void **, 8), 1, 0xB4, 0x9E, next, 3, 0, 0, 1);
        s32 arg3_in = arg3;
        f32 first = (f32)sub_DllBag_00000990(next, arg3_in, 0x64);
        sub_DllBag_00000998(M2C_FIELD(holder, void **, 8), 1, arg4 + 0x7F, first);
        s32 arg3_in_2 = arg3;
        f32 second = (f32)sub_DllBag_00000990(next, arg3_in_2, 0x64);
        sub_DllBag_00000998(M2C_FIELD(holder, void **, 8), 1, 0x85, second);
        return 0;
    }
    return 1;
}
