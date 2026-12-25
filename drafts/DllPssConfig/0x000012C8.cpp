//! DllPssConfig:0x000012C8 sub_DllPssConfig_000012C8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllPssConfig_00000278(s32);
extern "C" s32 sub_DllPssConfig_00000288(s32, s32);
extern "C" s32 sub_DllPssConfig_00000330(u8 *, s32, s32, s32);

extern "C" void sub_DllPssConfig_000012C8(u8 *arg0, u32 arg1) {
    s32 message = -1;
    switch (arg1) {
    case 0:
        break;
    case 1:
        if (sub_DllPssConfig_00000288(M2C_FIELD(arg0, s32 *, 0x80), 0) != 0) {
            message = 0x13B;
        } else {
            message = 0x13C;
        }
        break;
    case 2:
        if (sub_DllPssConfig_00000288(M2C_FIELD(arg0, s32 *, 0x80), 1) != 0) {
            message = 0x13D;
        } else {
            message = 0x13E;
        }
        break;
    case 3:
        if (sub_DllPssConfig_00000288(M2C_FIELD(arg0, s32 *, 0x80), 2) != 0) {
            message = 0x13F;
        } else {
            message = 0x140;
        }
        break;
    case 6:
        if (sub_DllPssConfig_00000278(M2C_FIELD(arg0, s32 *, 0x84)) != 0) {
            message = 0x141;
        } else {
            message = 0x142;
        }
        break;
    case 5:
        message = 0x147;
        break;
    case 4:
        message = 0x144;
        break;
    }
    if (message >= 0) {
        sub_DllPssConfig_00000330(arg0, 0, 0x66, message);
    }
    switch (arg1) {
    default:
        sub_DllPssConfig_00000330(arg0, 0, 0x6E, 0x15);
        sub_DllPssConfig_00000330(arg0, 0, 0x76, 0x16);
        break;
    case 4:
        sub_DllPssConfig_00000330(arg0, 0, 0x6E, 0x145);
        sub_DllPssConfig_00000330(arg0, 0, 0x76, 0x146);
        break;
    case 5:
        sub_DllPssConfig_00000330(arg0, 0, 0x6E, 0x148);
        sub_DllPssConfig_00000330(arg0, 0, 0x76, 0x149);
        break;
    }
}
