//@flags: fpregO2
//! 0x0026DA60 sub_main_0026DA60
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


extern "C" s32 sub_main_00165300(...);
extern "C" u32 sub_main_002E4AF0(...);
extern "C" u32 sub_main_002E4FEC(...);



extern "C" s32 sub_main_0026DA60(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    u32 temp_r0;
    u32 temp_r1_2;
    u32 var_r0_2;
    u32 var_r1;

    switch (arg1) {
    case 0:
        {
        sp0 = 0;
        var_r0_2 = sub_main_002E4FEC(&sp0, 2, 2, 0);
        var_r1 = var_r0_2 >> 0x1F;
        if (var_r1 != 0) {
block_16:
            var_r0_3 = sub_main_00165300(var_r0_2, var_r1);
        } else {
block_17:
            var_r0_3 = sp0;
        }
block_5:
        M2C_FIELD(arg0, s32 *, 4) = var_r0_3;
        }
        break;
    case 1:
        {
            sp0 = 0;
            var_r0_2 = sub_main_002E4FEC(&sp0, 2, 1, 6);
            var_r1 = var_r0_2 >> 0x1F;
            if (var_r1 != 0) {
                goto block_16;
            }
            goto block_17;
            goto block_5;
        }
        break;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 >= 0) {
        sp0 = 0;
        temp_r0 = sub_main_002E4AF0(&sp0, temp_r1, 3, 0);
        temp_r1_2 = temp_r0 >> 0x1F;
        if (temp_r1_2 != 0) {
            var_r0_4 = sub_main_00165300(temp_r0, temp_r1_2);
        } else {
            var_r0_4 = sp0;
        }
        sp0 = 0;
        if ((sub_main_002E4AF0(&sp0, M2C_FIELD(arg0, s32 *, 4), 4, var_r0_4 & ~4) >> 0x1F) != 0) {
            sub_main_00165300();
        }
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
