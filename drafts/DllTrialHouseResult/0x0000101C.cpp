//! DllTrialHouseResult:0x0000101C sub_DllTrialHouseResult_0000101C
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


extern "C" s32 sub_DllTrialHouseResult_000002A8(...);
extern "C" s32 sub_DllTrialHouseResult_000002B0(...);
extern "C" s32 sub_DllTrialHouseResult_00001C00(...);




extern s32 data_DllTrialHouseResult_00003000;
extern "C" void __softfp sub_DllTrialHouseResult_00001578(u8 *, s32, s32, s32, f32);
extern "C" __softfp void sub_DllTrialHouseResult_0000101C(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, f32 arg4) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u32 var_r4;
    int k2;
    int k1;
    int k0;
    int k3;
  u32 arg2_l = arg2;
    if (!(arg1 == 0)) {
        switch (arg1) {
        case 1:
            {
            goto block_5;
            }
            break;
        case 2:
            {
            }
            break;
        default:
            {
            goto block_8;
            }
            break;
        }
} else {
        sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0, s32 *, 4), 0, 0x1A, 0x14, 0);
        {
            k2 = 5;
            k1 = 0x9D;
            k0 = 1;
            k3 = 0;
            sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0, s32 *, 4), k0, k1, k2, k3);
        }
        goto block_8;
block_5:
        sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0, s32 *, 4), 0, 0x1A, 0x15, 0);
        sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0, s32 *, 4), 1, 0x9D, 6, 0);
        goto block_8;
    }
    var_r3 = 0x13;
    var_r2 = 0x1A;
    var_r1 = 0;
block_7:
    sub_DllTrialHouseResult_000002A8(M2C_FIELD(arg0, s32 *, 4), var_r1, var_r2, var_r3, 0);
block_8:
    var_r4 = 0;
    do {
        if (!(var_r4 >= arg2_l)) {
            sub_DllTrialHouseResult_00001C00(arg0, arg1, var_r4, arg3);
            sub_DllTrialHouseResult_000002B0(M2C_FIELD(arg0, void **, 4), 0, *((s32 *)((u8 *)(&data_DllTrialHouseResult_00003000) + (var_r4 << 5))), 1);
        } else {
            s32 kept = 0;
sub_DllTrialHouseResult_000002B0(M2C_FIELD(arg0, void **, 4), 0, *((s32 *)((u8 *)(&data_DllTrialHouseResult_00003000) + (var_r4 << 5))), kept);
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 5);
    sub_DllTrialHouseResult_00001578(arg0, arg1, 0, arg3, arg4);
    return;
}
