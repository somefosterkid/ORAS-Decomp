//! 0x0038A018 sub_main_0038A018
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


extern "C" s32 sub_main_00176C10(s32, f32 *, f32 *, f32 *, f32 *);
extern "C" s32 sub_main_00379E3C(s32, f32, f32, f32);
extern "C" s32 sub_main_0038C070(u8 *, s32, s32, s32 *, s32 *);
extern "C" s32 sub_main_0038CFE0(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_main_00392098(u8 *, s32, s32, s32, s32);





//softfp-evidence: 0x0038A018 loads its float argument from the caller stack (vldr s16, [sp, #0x38])
extern "C" __softfp void sub_main_0038A018(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    f32 sp4;
    s32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    s32 sp18;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
    if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0xC) != 0)) {
        sub_main_0038C070(arg0, arg3, M2C_FIELD(temp_r0, s32 *, 8), &sp8, &sp18);
        sub_main_00176C10(arg2, &sp4, &spC, &sp10, &sp14);
        sub_main_00379E3C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 4), sp10 - sp4, sp14 - spC, 1.0f);
        s32 last = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 8);
        sp4 = arg4;
        sub_main_00392098(arg0, arg1, arg3, arg2, last);
        u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x4C);
        sub_main_0038CFE0(arg0, arg3, M2C_FIELD(ptr0, s32 *, 8), sp8, sp18);
    }
}
