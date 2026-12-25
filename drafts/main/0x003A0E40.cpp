//@flags: fpreg
//! 0x003A0E40 sub_main_003A0E40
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


extern "C" u8 *sub_main_0012BB30(...);
extern "C" u32 sub_main_00389468(u32);
extern "C" u8 *sub_main_0039BAA4(u8 *);
extern "C" u32 sub_main_0039DE78(u32, u32, u32, u32, u32, u32);


extern s32 data_005DDA20;

static void sub_main_003A0E40_body(u8 *arg0, u8 **arg2, s32 k0) {
    s32 (*temp_r1)(u8 **);
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    temp_r1 = M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C);
    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        s32 val_2 = 0x4C;
        temp_r0 = sub_main_0012BB30(arg2, val_2, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005DDA20;
            M2C_FIELD(temp_r0, s32 *, 4) = 0x10000;
            M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r0, s32 *, 8) = 0x10000;
            M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
            u8 * temp_r0_in = temp_r0;
            M2C_FIELD(temp_r0_in, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x50) = temp_r0;
        temp_r0_2 = sub_main_0012BB30(arg2, k0, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DDA20;
            M2C_FIELD(temp_r0_2, s32 *, 4) = 0x10000;
            M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 8) = 0x10000;
            M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x4C) = temp_r0_2;
    {
        s32 size_c = 0x160;
        var_r0 = sub_main_0012BB30(arg2, size_c, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
    }
        if (var_r0 != 0) {
            var_r0 = sub_main_0039BAA4(var_r0);
        }
    } else {
        s32 k40 = 0x40;
        var_r0_2 = sub_main_0012BB30(arg2, k40, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
        if (var_r0_2 != 0) {
            var_r0_2 = (u8 *) sub_main_0039DE78((u32) var_r0_2, 0U, 0U, 0U, 1U, 0U);
        }
        M2C_FIELD(arg0, u8 **, 0x50) = var_r0_2;
        var_r0_3 = sub_main_0012BB30(arg2, k40, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
        if (var_r0_3 != 0) {
            var_r0_3 = (u8 *) sub_main_0039DE78((u32) var_r0_3, 0U, 0U, 0U, 1U, 0U);
        }
        M2C_FIELD(arg0, u8 **, 0x4C) = var_r0_3;
    {
        s32 size_c = 0xB0;
        var_r0 = sub_main_0012BB30(arg2, size_c, M2C_FIELD(*arg2, s32 (**)(u8 **), 0x1C)(arg2), 1);
    }
        if (var_r0 != 0) {
            var_r0 = (u8 *) sub_main_00389468((u32) var_r0);
        }
    }
    M2C_FIELD(arg0, u8 **, 0x48) = var_r0;
}

extern "C" void sub_main_003A0E40(u8 *arg0, s32 unused, u8 **arg2) {
    u8 *arg0_c = arg0;
    int kHeld4C = 0x4C;
    sub_main_003A0E40_body(arg0_c, arg2, kHeld4C);
}
