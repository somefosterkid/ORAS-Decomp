//@flags: fpreg
//! 0x0014E424 sub_main_0014E424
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


extern "C" s32 sub_main_00124378(u8 *, s32, s32);
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_00145D88(u8 *, int);
extern "C" s32 sub_main_0014E93C(u8 **, s32, int, int);




extern s32 data_005A55FC;
extern s32 data_005DE410;
extern s32 data_005DE430;
extern s32 data_005DE48C;
extern s32 data_006173F0;

extern "C" u8 *sub_main_0014E424(u8 *arg0, u8 **arg1, s32 arg2, s16 arg3) {
    u8 **arg1_c = arg1;
    s32 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r5;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DE48C;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    {
        s8 *at_2 = &M2C_FIELD(arg0, s8 *, 8);
        *at_2 = 1;
    }
    M2C_FIELD(arg0, u8 **, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    u8 * h0 = arg0;
    M2C_FIELD(h0, s32 *, 0x18) = 0;
    M2C_FIELD(h0, s32 *, 0x1C) = 0;
    M2C_FIELD(h0, s32 *, 0x20) = 0;
    M2C_FIELD(h0, s8 *, 0x24) = 0;
    s8 h1 = (s8)arg3;
    arg0 = h0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    if ((u8)h1 != 0) {
        if (arg3 == 1) {
            goto block_10;
        }
loop_4:
        if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
        goto loop_4;
    }
    {
        s32 size_c = 0xC;
        temp_r0 = sub_main_0012BB30(arg1_c, size_c, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
    }
    u8 * h2 = temp_r0;
    if (!(temp_r0 == 0)) {
        M2C_FIELD(temp_r0, s32 *, 8) = arg2;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_005DE430;
        M2C_FIELD(temp_r0, u8 **, 4) = 0;
        M2C_FIELD(h2, u8 **, 4) = sub_main_0012BB30(arg1_c, arg2, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
    }
    M2C_FIELD(arg0, u8 **, 0xC) = temp_r0;
    goto block_14;
block_10:
    {
        s32 size_24 = 0x24;
        temp_r0_2 = sub_main_0012BB30(arg1_c, size_24, M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c), 1);
    }
    if (!(temp_r0_2 != 0)) {
        var_r5 = 0;
    } else {
        var_r5 = temp_r0_2;
        temp_r0_3 = temp_r0_2 + 4;
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x10) = 0;
        M2C_FIELD(var_r5, s32 **, 0) = &data_005DE410;
        M2C_FIELD(var_r5, s32 *, 0x20) = arg2;
        M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
        const s32 &k = 0;
        s32 arg2_in = arg2;
        temp_r0_4 = sub_main_0014E93C(arg1_c, arg2_in, 0, k);
        M2C_FIELD(var_r5, s32 *, 0x1C) = temp_r0_4;
        sub_main_00124378(var_r5 + 4, temp_r0_4, M2C_FIELD(var_r5, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r5;
block_14:
    sub_main_00145D88(arg0 + 0x14, 0);
    sub_main_00145D88(arg0 + 0x1C, 0);
    return arg0;
}
