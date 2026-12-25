//! 0x0021BB28 sub_main_0021BB28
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


extern "C" s32 sub_main_00184910(...);
extern "C" s32 sub_main_0021ACF4(...);
extern "C" u8 *sub_main_0027837C(...);
extern "C" u8 *sub_main_002B07B0(...);




extern s32 data_006124E0;

extern "C" void sub_main_0021BB28(u8 *arg0, u8 *arg1, s16 arg2, s8 arg3) {
    u8 *sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u8 *var_r4;

    if (M2C_FIELD(arg1, u8 *, 0x1C) & 4) {
        if (M2C_FIELD(&data_006124E0, s32 (**)(), 0x74) != 0) {
            var_r0 = M2C_FIELD(&data_006124E0, s32 (**)(), 0x74)();
        } else {
            var_r0 = sub_main_00184910();
        }
        if (var_r0 != 0) {
            sp0 = arg1;
            sp4 = 0;
            var_r4 = sub_main_0027837C(var_r0, arg0, 2, 0x2000);
            if (var_r4 != 0) {
                if ((M2C_FIELD(var_r4, u16 *, 0x3C) & 0x40) && (M2C_FIELD(var_r4, s32 *, 0x11C) == 0)) {
                    M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 4)(var_r4);
                    return;
                }
                { M2C_FIELD(var_r4, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x14C); M2C_FIELD(var_r4, u16 *, 0x44) = arg2; M2C_FIELD(var_r4, u8 *, 0x84) = arg3; sub_main_0021ACF4(&sp0, arg0, var_r4); do { temp_r1 = M2C_FIELD(var_r4, s32 *, 4) - 1; M2C_FIELD(var_r4, s32 *, 4) = temp_r1; } while (0 != 0); if ((temp_r1 == 0) && (M2C_FIELD(var_r4, u8 *, 8) == 0)) { M2C_FIELD(var_r4, u8 *, 8) = 1U; M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(...), 4)(var_r4); } return; }
            }
        }
        return;
    }
    temp_r0 = sub_main_00184910();
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        sp0 = arg1;
        sp4 = 0;
        var_r4 = sub_main_002B07B0(temp_r0, arg0, 2, 0x2000);
    }
    M2C_FIELD(var_r4, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x14C);
    M2C_FIELD(var_r4, u16 *, 0x44) = arg2;
    M2C_FIELD(var_r4, u8 *, 0x84) = arg3;
    sub_main_0021ACF4(&sp0, arg0, var_r4);
    do {
        temp_r1 = M2C_FIELD(var_r4, s32 *, 4) - 1;
        M2C_FIELD(var_r4, s32 *, 4) = temp_r1;
    } while (0 != 0);
    if ((temp_r1 == 0) && (M2C_FIELD(var_r4, u8 *, 8) == 0)) {
        M2C_FIELD(var_r4, u8 *, 8) = 1U;
        M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(...), 4)(var_r4);
    }
}
