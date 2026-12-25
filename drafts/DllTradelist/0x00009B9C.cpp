//! DllTradelist:0x00009B9C sub_DllTradelist_00009B9C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *sub_DllTradelist_00000260(u8 *);
extern "C" s32 sub_DllTradelist_00000268(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTradelist_00000380(int, s32, int);
extern "C" u8 **sub_DllTradelist_00000720(s32, int, s32);
extern "C" s32 sub_DllTradelist_00000760(s32, u8 **, u8 **);
extern "C" s32 sub_DllTradelist_00000768(u8 *, int, int, u8 **);
extern "C" s32 sub_DllTradelist_000007F8(s32, int, u8 **);
extern "C" s32 sub_DllTradelist_00000920(s32, int, s32);








extern "C" void sub_DllTradelist_00009B9C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 **var_r4;
    u8 **var_r6;

    if (arg1 == 0) {
        var_s0 = 1.0f;
    } else {
        temp_r0 = sub_DllTradelist_00000380(0x10, M2C_FIELD(arg4, s32 *, 4), 1);
        if (temp_r0 == 0) {
            var_r6 = 0;
        } else {
            var_r6 = sub_DllTradelist_00000720(temp_r0, 0x3C, M2C_FIELD(arg4, s32 *, 4));
        }
        temp_r0_2 = sub_DllTradelist_00000380(0x10, M2C_FIELD(arg4, s32 *, 4), 1);
        if (temp_r0_2 == 0) {
            var_r4 = 0;
        } else {
            var_r4 = sub_DllTradelist_00000720(temp_r0_2, 0x3C, M2C_FIELD(arg4, s32 *, 4));
        }
        sub_DllTradelist_00000920(M2C_FIELD(arg0, s32 *, 0xD4), 0, arg2);
        sub_DllTradelist_00000920(M2C_FIELD(arg0, s32 *, 0xD4), 1, arg3);
        sub_DllTradelist_000007F8(M2C_FIELD(sub_DllTradelist_00000260(arg0), s32 *, 0x28), 0x15, var_r6);
        sub_DllTradelist_00000760(M2C_FIELD(arg0, s32 *, 0xD4), var_r4, var_r6);
        sub_DllTradelist_00000768(arg0, 1, 0x14E, var_r4);
        if (var_r4 != 0) {
            M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
        }
        if (var_r6 != 0) {
            M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        }
        var_s0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xB68) = var_s0;
    sub_DllTradelist_00000268(sub_DllTradelist_00000260(arg0), 1, 0x14B, arg1);
    sub_DllTradelist_00000268(sub_DllTradelist_00000260(arg0), 1, 0x14E, arg1);
}
