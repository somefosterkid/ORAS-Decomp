//! DllGts:0x00014C70 sub_DllGts_00014C70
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllGts_000001F4(...);
extern "C" s32 sub_DllGts_000001FC(...);
extern "C" s32 sub_DllGts_00000204(...);
extern "C" u8 **sub_DllGts_0000020C(...);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_0000022C(...);
extern "C" s32 sub_DllGts_00000294(...);
extern "C" u8 **sub_DllGts_00000D24(...);
extern "C" s32 sub_DllGts_00000D2C(...);
extern "C" s32 sub_DllGts_00000D34(...);
extern "C" s32 sub_DllGts_00000D3C(...);
extern "C" s32 sub_DllGts_00000D44(...);
extern "C" s32 sub_DllGts_00000D4C(...);













extern "C" void sub_DllGts_00014C70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, s32 arg6) {
    s32 spC;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r6;
    u8 **var_r5;
    u8 **var_r5_2;

    var_r6 = arg4;
    temp_r0 = sub_DllGts_00000294(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), s32 *, 4));
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllGts_00000D24(temp_r0, arg1, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), s32 *, 4));
    }
    sub_DllGts_0000022C(arg0, 0, 0x2CE, var_r5);
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    if (var_r6 >= 3) {
        sub_DllGts_000001FC(0, 0, 0);
        var_r6 = 0;
    }
    temp_r0_2 = sub_DllGts_00000D2C(arg2, M2C_FIELD(var_r6, u8 *, 0x1D000), arg3, 0);
    if (temp_r0_2 != 0) {
        if (temp_r0_2 != 1) {
            sub_DllGts_00000214(arg0, 0, 0x2D3, 0xE);
        } else {
            sub_DllGts_00000214(arg0, 0, 0x2D3, 0x1A);
        }
    } else {
        sub_DllGts_00000214(arg0, 0, 0x2D3, 0x19);
    }
    temp_r0_3 = sub_DllGts_000001F4(arg0);
    M2C_FIELD(&spC, s32 *, 0) = 0;
    M2C_FIELD(&spC, s32 *, 4) = 1;
    sub_DllGts_00000D34(temp_r0_3, 0, 0x2D7, 0x50, arg5, 3, 0);
    temp_r0_4 = sub_DllGts_00000204(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), s32 *, 4), 1);
    if (temp_r0_4 == 0) {
        var_r5_2 = 0;
    } else {
        var_r5_2 = sub_DllGts_0000020C(temp_r0_4, 0x11, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), s32 *, 4));
    }
    sub_DllGts_000001F4(arg0);
    sub_DllGts_00000D44(sub_DllGts_00000D3C(), 0, arg6, 1);
    sub_DllGts_00000D4C(sub_DllGts_000001F4(arg0), var_r5_2, 0x51);
    sub_DllGts_0000022C(arg0, 0, 0x2D1, var_r5_2);
    if (var_r5_2 != 0) {
        M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 4)(var_r5_2);
    }
}
