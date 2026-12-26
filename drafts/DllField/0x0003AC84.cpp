//! DllField:0x0003AC84 sub_DllField_0003AC84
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


extern "C" s32 sub_DllField_000017A0(s32, s32);
extern "C" s32 sub_DllField_000017B0(s32, s32);
extern "C" s32 sub_DllField_0003AE18(u8 *, s32, s32);
extern "C" s32 sub_DllField_000826D0(u8 *, s32, int, s32);
extern "C" s32 sub_DllField_00082D90(u8 *);





extern "C" void sub_DllField_0003AC84(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *arg0_s = arg0;
    s32 temp_sb;
    s32 temp_sl;
    u32 var_r4;
    u8 temp_r0;
    u8 *temp_r5;
  s32 arg2_l = arg2;
    temp_sb = arg4;
    temp_sl = arg5;
    int kHeld0 = 0;
    var_r4 = kHeld0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        sub_DllField_000017A0(M2C_FIELD(temp_r5, s32 *, 0x50), temp_sl);
        sub_DllField_000017B0(M2C_FIELD(temp_r5, s32 *, 0x50), temp_sb);
        var_r4 += 1;
    } while (var_r4 < 2U);
    temp_r0 = M2C_FIELD(arg0_s, u8 *, 0x58);
    switch (temp_r0) {
        case 1:
        goto sw0_1;
        case 2:
        goto sw0_2;
        case 3:
        goto sw0_3;
        case 4:
        goto sw0_4;
        case 0:
        if (arg2_l != 0) {
            goto block_27;
sw0_1:
            if (!(arg3 != 0)) {
                if (arg2_l == 0) goto block_28;
                if (sub_DllField_00082D90(arg0_s) == 0) break;
                sub_DllField_000826D0(arg0_s, arg1, 3, arg3);
                break;
sw0_2:
                if (arg2_l != 0) goto block_27;
                if (sub_DllField_00082D90(arg0_s) == 0) break;
                sub_DllField_000826D0(arg0_s, arg1, 0, arg3);
                break;
sw0_3:
                if (arg3 == 0) goto block_21;
            }
            sub_DllField_000826D0(arg0_s, arg1, 4, arg3);
            break;
block_21:
            if (!(arg2_l != 0)) {
                goto block_28;
sw0_4:
                if (arg3 == 0) goto block_26;
                sub_DllField_0003AE18(arg0_s, arg3, arg1);
            }
        }
        break;
    }
    for (;;) {
        {
            s32 *at = &M2C_FIELD(arg0_s, s32 *, 0x74);
            *at = arg3;
        }
        return;
block_26:
        if (arg2_l != 0) {
block_27:
            sub_DllField_000826D0(arg0_s, arg1, 1, arg3);
            continue;
        }
block_28:
        sub_DllField_000826D0(arg0_s, arg1, 2, arg3);
    }
}
