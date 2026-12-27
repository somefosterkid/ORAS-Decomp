//@flags: fpreg
//! DllSangoZukan:0x0002A3B8 sub_DllSangoZukan_0002A3B8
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


extern "C" s32 sub_DllSangoZukan_000002C8(...);
extern "C" s32 sub_DllSangoZukan_000002D0(...);


extern s32 data_DllSangoZukan_00000000;
extern s32 data_DllSangoZukan_00037E68;
extern s32 data_DllSangoZukan_00037E74;
extern s32 data_DllSangoZukan_00037E94;

extern "C" s32 sub_DllSangoZukan_0002A3B8(s32 unused0, u32 arg1, u32 arg2) {
    if (!(M2C_FIELD(&data_DllSangoZukan_00037E68, s32 *, 0x10) & 1) && (sub_DllSangoZukan_000002C8((s32 *)((u8 *)(&data_DllSangoZukan_00037E68) + 0x10)) != 0)) {
        {
            u16 *at_0 = &M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0);
            *at_0 = 0x13U;
        }
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 2) = 0x16U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 4) = 0x7DU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 6) = 0x24U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 8) = 0x10U;
        { u16 *at_4 = &M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xA); *at_4 = 0x24U; }
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xC) = 0x80U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xE) = 0x36U;
        {
            u16 *at_8 = &M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x10);
            *at_8 = 0xCU;
        }
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x12) = 0x36U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x14) = 0x84U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x16) = 0xACU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x18) = 0x10U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1A) = 0xACU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1C) = 0x80U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1E) = 0xBEU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x20) = 0x13U;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x22) = 0xBEU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x24) = 0x7DU;
        M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x26) = 0xCCU;
        sub_DllSangoZukan_000002D0((s32 *)((u8 *)(&data_DllSangoZukan_00037E68) + 0x10));
    }
    if (!(M2C_FIELD(&data_DllSangoZukan_00037E68, s32 *, 0xC) & 1) && (sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E74) != 0)) {
        M2C_FIELD(&data_DllSangoZukan_00037E94, s16 *, 0) = 0xC;
        M2C_FIELD(&data_DllSangoZukan_00037E94, s16 *, 2) = 0x4E;
        M2C_FIELD(&data_DllSangoZukan_00037E94, s16 *, 4) = 0x84;
        {
            s16 *at = &M2C_FIELD(&data_DllSangoZukan_00037E94, s16 *, 6);
            *at = 0x96;
        }
        sub_DllSangoZukan_000002D0((s32 *)((u8 *)(&data_DllSangoZukan_00037E94) - 0x20));
    }
    if ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0) <= arg1 && arg1 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 4)) {
        if ((arg2 >= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 2)) && ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 6) >= arg2)) {
            return 1;
        }
    }
    if ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 8) <= arg1 && arg1 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xC)) {
        if ((arg2 >= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xA)) && ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0xE) >= arg2)) {
            return 1;
        }
    }
    if ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x10) <= arg1 && arg1 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x14)) {
        if ((arg2 >= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x12)) && ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x16) >= arg2)) {
            return 1;
        }
    }
    if ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x18) <= arg1 && arg1 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1C)) {
        if ((arg2 >= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1A)) && ((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x1E) >= arg2)) {
            return 1;
        }
    }
    if (((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x20) <= arg1) && (arg1 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x24))) {
        if (((u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x22) <= arg2) && (arg2 <= (u32) M2C_FIELD(&data_DllSangoZukan_00000000, u16 *, 0x26))) {
            return 1;
        }
        return 0;
    }
    return 0;
}
