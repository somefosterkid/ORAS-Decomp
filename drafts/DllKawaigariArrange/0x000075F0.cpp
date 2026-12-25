//@flags: fpreg
//! DllKawaigariArrange:0x000075F0 sub_DllKawaigariArrange_000075F0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllKawaigariArrange_00000260(u32 size, void* heap);
extern "C" s32 sub_DllKawaigariArrange_00000308(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllKawaigariArrange_00000380(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllKawaigariArrange_000004D8(s32, s32, s32);
extern "C" s32 sub_DllKawaigariArrange_000005F8(s32, s32, s32, int, int);





extern s32 data_DllKawaigariArrange_0000828C;

static __forceinline u8 * Step1(u8 *arg0, s32 var_r0, u32 &var_r5) {
    if ((var_r0 = sub_DllKawaigariArrange_00000260(0x30, M2C_FIELD(arg0, void **, 0))) != 0) {
        var_r0 = sub_DllKawaigariArrange_000005F8(var_r0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0x25, -1);
    }
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    return arg0;
}
extern "C" void sub_DllKawaigariArrange_000075F0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    u32 var_r5;
    u8 *temp_r4;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        sub_DllKawaigariArrange_00000380(0, 0, 0);
        return;
    }
    u8 *arg0_in = Step1(arg0, var_r0, var_r5);
    int kHeld7 = 7;
    do {
        temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllKawaigariArrange_0000828C) + (var_r5 << 5)));
        s32 *spC_at = &spC;
        M2C_FIELD(spC_at, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x10);
        M2C_FIELD(spC_at, s32 *, 4) = (s32) M2C_FIELD(((u8 *) (temp_r4 + 0x10)), s32 *, 4);
        s32 ahead = M2C_FIELD(spC_at, s32 *, 0);
        M2C_FIELD(spC_at, s32 *, 8) = (s32) M2C_FIELD(((u8 *) (temp_r4 + 0x10)), s32 *, 8);
        M2C_FIELD(spC_at, s32 *, 0xC) = 0;
        sub_DllKawaigariArrange_00000308(M2C_FIELD(arg0_in, s32 *, 0x18), M2C_FIELD(arg0_in, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 4), arg1, M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC), ahead, M2C_FIELD(spC_at, s32 *, 4), M2C_FIELD(spC_at, s32 *, 8), M2C_FIELD(spC_at, s32 *, 0xC));
        if ((var_r2 = M2C_FIELD(temp_r4, s32 *, 0x1C)) != -1) {
            temp_r1 = M2C_FIELD(temp_r4, s32 *, 4);
            if ((arg2 | temp_r1) == 0) {
                var_r2 = 0x60003;
            }
            sub_DllKawaigariArrange_000004D8(M2C_FIELD(arg0_in, s32 *, 0x18), temp_r1, var_r2);
        }
        var_r5 += 1;
    } while (var_r5 < kHeld7);
}
