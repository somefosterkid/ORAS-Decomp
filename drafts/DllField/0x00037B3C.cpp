//@flags: fpreg
//! DllField:0x00037B3C sub_DllField_00037B3C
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
extern "C" s32 sub_DllField_00001268(int, s32, s32, int, int);
extern "C" s32 sub_DllField_00001270(int, s32, int);
extern "C" s32 sub_DllField_00001E08(s32, int);
extern "C" s32 sub_DllField_00001E10(u8 *, s32, s32, s32, M2C_UNK32, f32);
extern "C" s32 sub_DllField_00001E18(u8 *, s32, int);
extern "C" s32 sub_DllField_00001E20(...);
extern "C" s32 sub_DllField_00001E28(void *);
extern "C" s32 sub_DllField_00001E30(s32, int);
extern "C" s32 sub_DllField_00037FA4(u8 *);
extern "C" s32 sub_DllField_000380CC(u8 *);











static inline void Part_sub_DllField_00037B3C(u8 *arg0, M2C_UNK32 temp_s17, f32 temp_s16, f32 temp_s18, f32 temp_s19, s32 temp_fp, s32 temp_r7, s32 temp_r8, s32 temp_sb, s32 var_r4) {
    u8 *temp_r6_2;
    do {
        M2C_FIELD((arg0 + (var_r4 * 0xF4)), s8 *, 0x1AC) = 1;
        M2C_FIELD((arg0 + (var_r4 * 0xF4)), f32 *, 0x1B8) = temp_s19;
        M2C_FIELD((arg0 + (var_r4 * 0xF4)), s32 *, 0x1BC) = temp_r7;
        M2C_FIELD((arg0 + (var_r4 * 0xF4)), f32 *, 0x1C0) = temp_s18;
        M2C_FIELD((arg0 + (var_r4 * 0xF4)), s32 *, 0x220) = temp_fp;
        u8 * arg0_in = arg0;
        sub_DllField_00001E10((arg0_in + (var_r4 * 0xF4)) + 0x13C, temp_r8, temp_sb, temp_r7, temp_s17, temp_s16);
        temp_r6_2 = (arg0_in + (var_r4 * 0xF4)) + 0x13C;
        sub_DllField_00001E18(temp_r6_2, M2C_FIELD(arg0_in, s32 *, 0x10), 1);
        sub_DllField_00001E20(temp_r6_2 + 0x20, (u16) M2C_FIELD(temp_r6_2, s32 *, 0xA0));
        var_r4 += 1;
    } while (var_r4 < 6);
    sub_DllField_00037FA4(arg0);
}
extern "C" s32 sub_DllField_00037B3C(u8 *arg0) {
    M2C_UNK32 temp_s17;
    f32 temp_s16;
    f32 temp_s18;
    f32 temp_s19;
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r4;
    u8 *temp_r0_4;
    u8 *temp_r6_2;
    u8 kept = 1U;
if (!(M2C_FIELD(arg0, u8 *, 0x130) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x130) == 1) {
            goto block_7;
        }
        if (M2C_FIELD(arg0, u8 *, 0x130) == 2) {
            goto block_11;
        }
        sub_DllField_00000330(0, 0, 0);
        return 1;
    }
    temp_r0_2 = sub_DllField_00001268(M2C_FIELD(arg0, M2C_UNK32 *, 0), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x134), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_2;
    sub_DllField_00001270(M2C_FIELD(arg0, M2C_UNK32 *, 0), temp_r0_2, 0x10000);
    temp_r0_3 = sub_DllField_00001268(M2C_FIELD(arg0, M2C_UNK32 *, 0), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x138), 1, 0);
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_3;
    sub_DllField_00001270(M2C_FIELD(arg0, M2C_UNK32 *, 0), temp_r0_3, 0x10000);
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x24);
        temp_sb = rc;
    }
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x704);
    {
        f32 rc_2 = M2C_FIELD(temp_r0_4, f32 *, 0x100);
        temp_s18 = rc_2;
    }
    temp_s16 = M2C_FIELD(arg0, f32 *, 4);
    {
        M2C_UNK32 rc_3 = M2C_FIELD(arg0, M2C_UNK32 *, 0);
        temp_s17 = rc_3;
    }
    temp_s19 = M2C_FIELD(arg0, f32 *, 8);
    temp_fp = *M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0x60), s32 **, 0x1C) + 0x13140;
    Part_sub_DllField_00037B3C(arg0, temp_s17, temp_s16, temp_s18, temp_s19, temp_fp, temp_r7, temp_r8, temp_sb, var_r4);
    sub_DllField_000380CC(arg0);
    M2C_FIELD(arg0, u8 *, 0x130) =  kept;
block_7:
    ;
    if (!(sub_DllField_00001E28(M2C_FIELD(arg0, void **, 0x34)) != 0)) {
        if (sub_DllField_00001E28(M2C_FIELD(arg0, void **, 0x12C)) == 0) {
            goto block_10;
        }
    }
    return 0;
block_10:
    ;
    sub_DllField_00001E08(M2C_FIELD(arg0, s32 *, 0x34), 1);
    sub_DllField_00001E30(M2C_FIELD(arg0, s32 *, 0x34), 0x100);
    sub_DllField_00001E08(M2C_FIELD(arg0, s32 *, 0x12C), 0);
    sub_DllField_00001E30(M2C_FIELD(arg0, s32 *, 0x12C), 0x101);
    M2C_FIELD(arg0, u8 *, 0x130) = 2U;
block_11:
    ;
    return 1;
}
