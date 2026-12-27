//! DllField:0x000CA430 sub_DllField_000CA430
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


extern "C" u16 *sub_DllField_00000A38(void *table, s32 id);
extern "C" s32 sub_DllField_00003A50(s32);
extern "C" s32 sub_DllField_00003B18(u32 v);
extern "C" s32 sub_DllField_00003E48(s32, int);
extern "C" s32 sub_DllField_00004B38(...);
extern "C" s32 sub_DllField_0006CF78(u8 *, int, int, int, int);
extern "C" s32 sub_DllField_000724F4(u8 *);
extern "C" s32 sub_DllField_0007295C(u8 *, int, int, int);
extern "C" s32 sub_DllField_00072F8C(u8 *);









extern "C" void sub_DllField_000CA430(s32 arg1, u8 *arg0) {
    u8 * h3 = arg0;
    u16 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r4;
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u16 *, 0xF0);
    if (M2C_FIELD(((u8 *) (arg0 + 0x1C + 0xE4)), u16 *, 0x20) == temp_r1) {
        goto block_21;
    }
    M2C_FIELD(((u8 *) (arg0 + 0x1C + 0xE4)), u16 *, 0x20) = temp_r1;
    u8 * h4 = arg0;
    if (M2C_FIELD(h4, u8 *, 0x80) == 8) {
        goto block_16;
    }
    if (temp_r1 != 0x79) {
        goto block_5;
    }
    M2C_FIELD(arg0, s8 *, 0xC3) = 8;
    u8 h2 = M2C_FIELD(arg0, u8 *, 0xCC);
    if (h2 == 0x32) {
        goto block_18;
    }
block_4:
    M2C_FIELD(arg0, u8 *, 0xCC) = 0x0U;
block_5:
    if (*sub_DllField_00000A38((void *)(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x13140), 0x4010) == 6) {
        goto block_21;
    }
    s32 cfg;
    temp_r4 = M2C_FIELD(h3, u8 **, 0x54);
    cfg = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x1F0);
    s32 h0 = 1;
    if (temp_r4 == 0) {
        goto block_19;
    }
    sub_DllField_00003E48(M2C_FIELD(temp_r4, s32 *, 0x110), 0);
    if (M2C_FIELD(temp_r4, u8 *, 0xF8) == 0) {
        goto block_20;
    }
    sub_DllField_00003B18(M2C_FIELD(temp_r4, s32 *, 0xC0));
    sub_DllField_0007295C(temp_r4, h0, 0x14, 0);
    sub_DllField_0007295C(temp_r4, 0, 0x12, 0);
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x134);
    if (!(temp_r0_2 == 0)) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x5C) != 0) {
            goto block_11;
        }
        sub_DllField_00072F8C(temp_r0_2);
    }
block_11:
    if (!(sub_DllField_00003A50(M2C_FIELD(temp_r4, s32 *, 0x110)) == 0)) {
        goto block_14;
    }
    goto block_15;
block_14:
    sub_DllField_000724F4(temp_r4);
block_15:
    sub_DllField_00004B38(M2C_FIELD(temp_r4, s32 *, 0x110));
    return;
block_16:
    if (temp_r1 == 0x79) {
        goto block_5;
    }
    M2C_FIELD(arg0, s8 *, 0xC3) = 5;
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0x32) {
        goto block_4;
    }
block_18:
    sub_DllField_0006CF78(arg0, 0, 1, 2, 0);
    goto block_5;
block_19:
    sub_DllField_00004B38(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x1F0));
    return;
block_20:
    M2C_FIELD(temp_r4, s8 *, 0xF9) = 3;
    {
        s8 * at_5 = &M2C_FIELD(temp_r4, s8 *, 0x1B8);
        *at_5 = 3;
    }
block_21:
    return;
}
