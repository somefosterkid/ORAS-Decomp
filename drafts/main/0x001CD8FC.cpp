//! 0x001CD8FC sub_main_001CD8FC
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


extern "C" s32 sub_main_001CB034(u8 *, u8 *, u8*);
extern "C" s32 sub_main_00516B8C(s32, s32, s32, s32);
extern "C" s32 sub_main_00516E78(u8 *, u32, int, u8*);



//! 0x001CD8FC sub_main_001CD8FC
extern "C" s32 sub_main_001CD8FC(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8* arg2_c13 = arg2;
    s32 temp_fp;
    s32 var_r0;
    u32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r7;
    u8 *var_r4;

    var_r0 = M2C_FIELD(arg2, s32 *, 0x148);
    if (var_r0 == 0) {
        temp_fp = M2C_FIELD(arg1, s32 *, 8);
        temp_r0 = arg2_c13 + (M2C_FIELD(arg2_c13, s32 *, 8) * 0x18);
        var_r4 = (arg1 != arg0) ? arg0 : temp_r0 + 0x24;
        temp_r7 = temp_r0 + 0xC;
        if (temp_fp == 0) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            return 0;
        }
        temp_r6 = temp_fp * 2;
        if (((temp_r6 <= (u32) M2C_FIELD(var_r4, u32 *, 0xC)) || (sub_main_00516E78(var_r4, temp_r6, 1, arg2_c13) == 0)) && ((M2C_FIELD(var_r4, u32 *, 8) = temp_r6, M2C_FIELD(var_r4, s32 *, 0x10) = 0, M2C_FIELD(temp_r7, s32 *, 8) = 0, M2C_FIELD(temp_r7, s32 *, 0x10) = 0, ((u32) M2C_FIELD(temp_r7, u32 *, 0xC) >= temp_r6)) || (sub_main_00516E78(temp_r7, temp_r6, 0, arg2_c13) == 0))) {
            sub_main_00516B8C(M2C_FIELD(var_r4, s32 *, 4), M2C_FIELD(arg1, s32 *, 4), temp_fp, M2C_FIELD(temp_r7, s32 *, 4));
            if ((temp_r6 != 0) && (*(s32 *)(M2C_FIELD(var_r4, s32 *, 4) + ((temp_r6 * 4) - 4)) == 0)) {
                M2C_FIELD(var_r4, u32 *, 8) = (u32) (M2C_FIELD(var_r4, u32 *, 8) - 1);
            }
            if (var_r4 != arg0) {
                sub_main_001CB034(arg0, var_r4, arg2_c13);
            }
        }
        var_r0 = M2C_FIELD(arg2_c13, s32 *, 0x148);
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
