//! DllField:0x0001BAD8 sub_DllField_0001BAD8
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000D88(void* a, u32 b);
extern "C" u32 sub_DllField_00000EC0(void *a);
extern "C" u32 sub_DllField_0008D428(u8 *, s32);




//! DllField:0x0001BAD8 sub_DllField_0001BAD8
extern "C" void sub_DllField_0001BAD8(u8 *arg0, s32 arg1) {
    s32 arg1_c62 = arg1;
    u32 temp_r0;
    u32 temp_r4;
    u32 var_r0;
    if ((temp_r0 = sub_DllField_0008D428(arg0, arg1_c62)) == -1U) {
        goto block_7;
    }
    if (temp_r0 >= 0x5AU) {
        goto block_7;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 0) + temp_r0;
    if (temp_r4 == 0) {
        goto block_11;
    }
    if (!(sub_DllField_00000D88(M2C_FIELD(arg0, void **, 8), 0xAA0) == 0)) {
        var_r0 = 9;
        goto block_6;
    }
    goto block_8;
block_6:
    goto block_10;
block_7:
    const s32 kept1 = 0;
    sub_DllField_00000330(kept1, kept1, kept1);
    return;
block_8:
    var_r0 = sub_DllField_00000EC0(M2C_FIELD(arg0, void **, 4));
    if (!(var_r0 < 9U)) {
        s32 kept = kept1;
        const int &k0 = kept1;
        sub_DllField_00000330(kept, kept, kept);
        var_r0 = k0;
    }
block_10:
    u32 a_31 = temp_r4;
    M2C_FIELD(temp_r4, u8 *, 0) = (u8) ((0x78 & (var_r0 * 8)) | (M2C_FIELD(a_31, u8 *, 0) & ~0x78));
block_11:
    return;
}
