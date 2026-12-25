//! 0x0026ECDC sub_main_0026ECDC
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


extern "C" s32 sub_main_00171F48(int);
extern "C" s32 sub_main_004ACBD8(void);


extern s32 data_0066997C;

//! 0x0026ECDC sub_main_0026ECDC
extern "C" s32 sub_main_0026ECDC(u8 *arg0, u8 *arg1) {
    s32 *var_r5;
    s32 *var_r0_3;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0_2;
    u8 *var_r0;
    u8 *var_r4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r0 = arg1;
    if (var_r0 == 0) {
        goto block_7;
    }
    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        goto block_16;
    }
    var_r5 = &data_0066997C;
    temp_r6 = M2C_FIELD(var_r0, s32 *, 0x58);
    var_r4 = 0;
    var_r0_2 = sub_main_00171F48(0);
    if (var_r0_2 == 0) {
        goto block_15;
    }
    goto block_14;
block_4:
    temp_r0 = *var_r0_3;
    if (temp_r0 == 0) {
        goto block_6;
    }
    if (var_r4 == 0) {
        goto block_8;
    }
block_6:
    var_r0 = var_r4;
block_7:
    return (s32) var_r0;
block_8:
    if (temp_r0 == 0) {
        goto block_10;
    }
    var_r1 = (s32 *) ((temp_r0 & 0xff) + 4);
    goto block_11;
block_10:
    var_r1 = 0;
block_11:
    var_r5 = (s32 *) (temp_r0 + 0x28);
    if (*var_r1 != temp_r6) {
        goto block_13;
    }
    var_r4 = (u8 *)1;
block_13:
    var_r0_2 = sub_main_00171F48(0);
    if (var_r0_2 == 0) {
        goto block_15;
    }
block_14:
    var_r0_3 = (s32 *) (M2C_FIELD(var_r5, s32 *, 8) + (var_r0_2 * 4));
    goto block_4;
block_15:
    var_r0_3 = var_r5 + 0xC;
    goto block_4;
block_16:
    return sub_main_004ACBD8() ^ 1;
}
