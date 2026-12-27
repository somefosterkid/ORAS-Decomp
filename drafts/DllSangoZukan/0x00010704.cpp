//! DllSangoZukan:0x00010704 sub_DllSangoZukan_00010704
#include "types.h"
struct Unk_main_Heap;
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


extern "C" u8 *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_00000648(void);
extern "C" u8 *sub_DllSangoZukan_00000920(...);
extern "C" s32 sub_DllSangoZukan_00000928(s32, int, s32, int);
extern "C" s32 sub_DllSangoZukan_00000930(s32, s32, int);
extern "C" s8 sub_DllSangoZukan_00000938(s32, int, s32, int);
extern "C" s32 sub_DllSangoZukan_00000940(s32, int);
extern "C" s32 sub_DllSangoZukan_00000948(s32);
extern "C" s8 sub_DllSangoZukan_00000950(s32, int);










extern "C" s32 sub_DllSangoZukan_00010704(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    Unk_main_Heap * h2 = M2C_FIELD(arg0, Unk_main_Heap **, 8);
    s32 temp_r5_2;
    s32 temp_r6;
    u32 temp_r0;
    u8 *var_r0;
    u32 h4 = *M2C_FIELD(arg0, s32 **, 0x18) + 0x13400 + 0x248;
    temp_r5 = h4;
    var_r0 = sub_DllSangoZukan_00000210(0x10F0, h2);
    s32 h3 = temp_r5;
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_00000920(var_r0, sub_DllSangoZukan_00000648(), h3, M2C_FIELD(arg0, s32 *, 8), 1, 1);
    }
    M2C_FIELD(arg0, u8 **, 0x4C) = var_r0;
    u8 *part = arg0 + 0x20;
    temp_r0 = (u32) MULTU_HI(M2C_FIELD(part, s32 *, 0x0), 0xB58A4856) >> 0xB;
    M2C_FIELD(part, u32 *, 0x8) = temp_r0;
    if ((s32) temp_r0 > 0xB4) {
        s32 kept = 0;
        sub_DllSangoZukan_000002B0((s8)kept, (u8)kept, kept);
    }
    s32 h1 = *M2C_FIELD(arg0, s32 **, 0x18) + 0x13400;
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0xC);
    temp_r6 = h1 + 0x248;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0xD3;
    M2C_FIELD(arg0, s32 *, 0x30) = sub_DllSangoZukan_00000928(temp_r6, 1, temp_r5_2, 0);
    u32 h0 = sub_DllSangoZukan_00000930(temp_r6, temp_r5_2, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = h0;
    M2C_FIELD(arg0, s8 *, 0x38) = sub_DllSangoZukan_00000938(temp_r6, 1, temp_r5_2, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x2D1;
    M2C_FIELD(arg0, s32 *, 0x40) = sub_DllSangoZukan_00000940(temp_r6, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllSangoZukan_00000948(temp_r6);
    M2C_FIELD(arg0, s8 *, 0x48) = sub_DllSangoZukan_00000950(temp_r6, 0);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4) + 1;
    M2C_FIELD(arg0, u8 *, 4) = (u8) (((u32) temp_r0_2 % 12U));
    return 0;
}
