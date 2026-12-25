//@flags: fpreg
//! DllSangoZukan:0x000090C0 sub_DllSangoZukan_000090C0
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


extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_00018464(...);


extern s32 data_DllSangoZukan_0002CCB0[][4];
extern s32 data_DllSangoZukan_0002CDC8[][14];
extern s32 data_DllSangoZukan_0002CF88[][14];
extern s32 data_DllSangoZukan_0002D1B8[][14];

static __forceinline void Add(u8 *a, s32 y, s32 x, s32 k) { sub_DllSangoZukan_00018464(a, x, y, k); }
extern "C" void sub_DllSangoZukan_000090C0(u8 *arg0) {
    s32 i;
    {
        u8 *p;
        p = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x30), 0xE);
        M2C_FIELD(p, u8 *, 0xB7) = (u8) (M2C_FIELD(p, u8 *, 0xB7) & 0xFE);
        p = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x30), 0xDA);
        M2C_FIELD(p, u8 *, 0xB7) = (u8) ((M2C_FIELD(p, u8 *, 0xB7) & 0xFE) | 1);
        p = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x30), 0x2B);
        M2C_FIELD(p, u8 *, 0xB7) = (u8) (M2C_FIELD(p, u8 *, 0xB7) & 0xFE);
    }
    const s32 *a = (const s32 *)((const u8 *)data_DllSangoZukan_0002CDC8 - 0x2C0);
    for (i = 0; i < 8; i++) {
        u8 * arg1_0 = arg0;
        Add(arg1_0, data_DllSangoZukan_0002CDC8[i][0], a[i * 7], 0);
    }
    for (i = 0; i < 8; i++) {
        Add(arg0, data_DllSangoZukan_0002D1B8[i][0], data_DllSangoZukan_0002CCB0[i][0], 1);
    }
    const s32 *c = (const s32 *)((const u8 *)data_DllSangoZukan_0002CF88 - 0x3A0);
    for (i = 0; i < 10; i++) {
        u8 * arg2_0 = arg0;
        Add(arg2_0, data_DllSangoZukan_0002CF88[i][0], c[i * 5], 0);
    }
}
