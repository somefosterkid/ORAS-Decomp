//! DllGts:0x0000ED84 sub_DllGts_0000ED84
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


extern "C" s32 sub_DllGts_00000244(u8 *);
extern "C" s32 *sub_DllGts_00000294(int, s32);
extern "C" u8 *sub_DllGts_000002E4(...);
extern "C" s32 sub_DllGts_000004AC(u8 *);
extern "C" s32 sub_DllGts_00000A8C(s32);
extern "C" s32 sub_DllGts_0000E300(...);
extern "C" s32 sub_DllGts_0000E510(...);







extern s32 sub_DllGts_0001C55C;

extern "C" void sub_DllGts_0000ED84(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 arg5_c = arg5;
    s32 *temp_r4;
    s32 *var_r0;
    s32 temp_r7;
    s32 temp_sl;
    s8 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r7 = sub_DllGts_000004AC(arg0);
    var_r0 = sub_DllGts_00000294(0xEC, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        temp_sl = sub_DllGts_00000A8C(temp_r7);
        *var_r0 = 0x20328;
        temp_r0 = sub_DllGts_000002E4(var_r0 + 0x68, &sub_DllGts_0001C55C, 0xC, 0xA);
        temp_r1 = temp_r0 - 0x60;
        temp_r4 = (s32 *) (temp_r0 - 0x68);
        M2C_FIELD(temp_r1, u8 **, 0) = arg1;
        M2C_FIELD(temp_r1, s32 *, 4) = temp_sl;
        M2C_FIELD(temp_r0, f32 *, 0x78) = arg5_c;
        M2C_FIELD(temp_r0, s32 *, 0x7C) = 0x1E268;
        if (sub_DllGts_00000244(temp_r0) == 1) {
            M2C_FIELD(temp_r4, s8 *, 0xE8) = 0;
        } else {
            if (sub_DllGts_00000244(arg0) == 8) {
                var_r0_2 = 2;
            } else {
                var_r0_2 = 1;
            }
            M2C_FIELD(temp_r4, s8 *, 0xE8) = var_r0_2;
        }
        var_r0 = temp_r4;
    }
    M2C_FIELD(arg0, s32 **, 0x16C) = var_r0;
    if (arg2 != 2) {
        sub_DllGts_0000E510(var_r0, arg0, 1, arg2, 0x1D334, 8, M2C_FIELD(arg0, f32 *, 0x174), arg3, M2C_FIELD(arg0, M2C_UNK32 *, 0x164), arg4);
        return;
    }
    sub_DllGts_0000E300(var_r0, arg0, 1, 0x1D334, 8, arg0 + 0x17C, (s32) (u16) M2C_FIELD(arg0, s32 *, 0x720), M2C_FIELD(arg0, s32 *, 0x734), M2C_FIELD(arg0, M2C_UNK32 *, 0x164), arg4);
}
