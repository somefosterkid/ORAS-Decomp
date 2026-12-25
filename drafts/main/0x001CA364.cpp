//! 0x001CA364 sub_main_001CA364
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


extern "C" s32 sub_main_001CB034(s32, u8 *, u8 *);
extern "C" s32 sub_main_001CD888(s32, int, u8 *);
extern "C" s32 sub_main_00516E78(u8 *, u32, int, u8 *);



extern "C" u32 *sub_main_001CA364(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, s32 arg4, u8 *arg5) {
    s32 temp_ip;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 var_r2;
    u32 *var_r0;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r6;
    u32 var_r0_2;

    var_r0 = M2C_FIELD(arg5, u32 **, 0x148);
    if (var_r0 == 0) {
        temp_r0 = M2C_FIELD(arg2, u32 *, 8);
        if (!((temp_r0 != 0) && ((temp_r0 != 1) || (*M2C_FIELD(arg2, s32 **, 4) != 0)))) {
            sub_main_001CD888(arg1, 0, arg5);
            var_r0 = M2C_FIELD(arg5, u32 **, 0x148);
            goto dupret_r0;
        } else {
            if (arg3 != 0) {
                temp_r0_2 = M2C_FIELD(arg3, s32 *, 8);
                switch (temp_r0_2) {                /* irregular */
                case 1:
                    temp_r0_3 = *M2C_FIELD(arg3, s32 **, 4);
                    if (temp_r0_3 != 0) {
                        if (temp_r0_3 != 1) {
                            goto block_12;
                        }
                        sub_main_001CB034(arg1, arg2, arg5);
                        goto dupret_r1;
                    }
                case 0:
                    sub_main_001CD888(arg1, 1, arg5);
dupret_r1:
                    return M2C_FIELD(arg5, u32 **, 0x148);
                }
            } else {
block_12:
                var_r0 = (u32 *)0x271F;
                if (M2C_FIELD(arg0, u8 **, 4) == 0) {
                    M2C_FIELD(arg5, u32 **, 0x148) = (u32 *)0x271F;
                    goto dupret_r0;
                }
                temp_r6 = *(u32 *)0x271F;
                if ((temp_r6 <= (u32) M2C_FIELD(arg2, u32 *, 0xC)) || (sub_main_00516E78(arg2, temp_r6, 1, arg5), var_r0 = M2C_FIELD(arg5, u32 **, 0x148), (var_r0 == 0))) {
                    temp_r3 = M2C_FIELD(arg2, u32 *, 8);
                    if (temp_r3 < temp_r6) {
                        temp_r0_4 = temp_r6 - temp_r3;
                        var_r2 = 0;
                        if (temp_r0_4 > 0) {
                            var_r0_2 = 1 & ~(temp_r0_4 - 1);
                            if (var_r0_2 == 1) {
                                var_r2 = 1;
                                *(M2C_FIELD(arg2, s32 **, 4) + (temp_r3 * 4)) = 0;
                            }
                            if ((u32) (temp_r6 - M2C_FIELD(arg2, u32 *, 8)) > var_r0_2) {
                                do {
                                    var_r0_2 += 2;
                                    temp_r2 = var_r2 + 1;
                                    *(M2C_FIELD(arg2, s32 **, 4) + ((M2C_FIELD((arg2 + 4), s32 *, 4) + var_r2) * 4)) = 0;
                                    temp_ip = M2C_FIELD((arg2 + 4), s32 *, 4) + temp_r2;
                                    var_r2 = temp_r2 + 1;
                                    *(M2C_FIELD(arg2, s32 **, 4) + (temp_ip * 4)) = 0;
                                } while ((u32) (temp_r6 - M2C_FIELD(arg2, u32 *, 8)) > var_r0_2);
                            }
                        }
                    }
                    return M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u32 *(**)(u8 *, s32, u8 *, u8 *, s32, u8 *), 0xC)(arg0, arg1, arg2, arg3, arg4, arg5);
                }
                goto dupret_r0;
            }
        }
    } else {
dupret_r0:
        return var_r0;
    }
}
