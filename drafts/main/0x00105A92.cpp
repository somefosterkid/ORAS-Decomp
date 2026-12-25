//@flags: thumb5
//! 0x00105A92 sub_main_00105A92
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


extern "C" s32 sub_main_00304774(...);
extern "C" s32 sub_main_0030490A(...);
extern "C" s32 sub_main_003054CA(...);
extern "C" s32 sub_main_0030551C(...);
extern "C" s32 sub_main_003055F0(...);
extern "C" s32 sub_main_0030560E(...);






extern "C" s32 sub_main_00105A92(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp10;
    s32 sp20;
    s16 *temp_r0_2;
    s32 temp_r7;
    s32 var_r0;
    u16 temp_r0;

    if (sub_main_0030551C() != 0) {
        if (sub_main_0030560E(arg0) == 0) {
            temp_r7 = sub_main_0030490A(&sp10, -1);
            sp0 = 0xC;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *, s32, s32), 0x10)(&sp4, arg0, -1, 1);
            if ((sub_main_00304774(&sp4, temp_r7) == 0) && (sub_main_003054CA(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0)) == 0)) {
                M2C_FIELD(arg0, s16 **, 0x18) = (s16 *) (M2C_FIELD(arg0, s16 **, 0x18) + 2);
                goto block_5;
            }
            goto block_11;
        }
block_5:
        temp_r0 = (u16) sp20;
        sp0 = temp_r0;
        if ((temp_r0 == *(M2C_FIELD(arg0, s16 **, 0x18) - 2)) || (sub_main_003054CA(arg0) != 0)) {
            M2C_FIELD(arg0, s16 **, 0x18) = (s16 *) (M2C_FIELD(arg0, s16 **, 0x18) - 2);
            var_r0 = sub_main_003055F0(&sp20);
        } else if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x1C) >> 0x1F) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, s16 **, 0x18) - 2;
            M2C_FIELD(arg0, s16 **, 0x18) = temp_r0_2;
            var_r0 = sp20;
            *temp_r0_2 = (s16) sp20;
        } else {
            goto block_11;
        }
    } else {
block_11:
        var_r0 = -1;
    }
    return var_r0;
}
