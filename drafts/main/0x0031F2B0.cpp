//@flags: fpregO2
//! 0x0031F2B0 sub_main_0031F2B0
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


extern "C" s32 sub_main_001F9854(s32, int);
extern "C" s32 sub_main_004A94A8(s32, s32, int);


//! 0x0031F2B0 sub_main_0031F2B0
extern "C" void sub_main_0031F2B0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 *arg1_c2 = arg1;
    u8 *arg1_c = arg1_c2;
    s32 *var_r1;
    s32 *var_r1_2;
    int temp_r1;
    s32 temp_r1_2;
    int temp_r1_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_c;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r2_2;

    temp_r1 = M2C_FIELD(arg1_c, s32 *, 0);
    if ((arg2 != 0) && (arg7 != 0)) {
        temp_r4 = arg5 + (temp_r1 - arg7);
        var_r0 = sub_main_004A94A8(arg6, temp_r4, 1);
        var_r0_c = var_r0;
        if ((temp_r1_2 = ((var_r0_c - temp_r4) & ~3) + 8) & 0xF) {
            u32 sh = (u32) (temp_r1_2 << 0x1C) >> 0x1E;
            temp_r3 = (s32) (4 - sh);
            if (temp_r3 > 0) {
                var_r1 = (s32 *) (var_r0 - 4);
                if (temp_r3 & 1) {
                    var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                    *var_r1 = 0;
                }
                var_r2 = temp_r3 >> 1;
                if (var_r2 != 0) {
                    do {
                        M2C_FIELD(var_r1, s32 *, 4) = 0;
                        var_r2 -= 1;
                        var_r1 = (s32 *)((u8 *)(var_r1) + 8);
                        *var_r1 = 0;
                    } while (var_r2 != 0);
                }
                var_r0_c += temp_r3 * 4;
            }
        }
        sub_main_001F9854(var_r0_c, 1);
        return;
    }
    var_r0_2 = sub_main_004A94A8(arg6, (temp_r1 & 0xff), 1);
    temp_r1_3 = ((var_r0_2 - temp_r1) & ~3) + 8;
    if (temp_r1_3 & 0xF) {
        u32 sh2 = (u32) (temp_r1_3 << 0x1C) >> 0x1E;
        if ((temp_r3_2 = (s32) (4 - sh2)) > 0) {
            var_r1_2 = (s32 *) (var_r0_2 - 4);
            if (temp_r3_2 & 1) {
                var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 4);
                *var_r1_2 = 0;
            }
            var_r2_2 = temp_r3_2 >> 1;
            if (var_r2_2 != 0) {
                do {
                    M2C_FIELD(var_r1_2, s32 *, 4) = 0;
                    var_r2_2 -= 1;
                    var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 8);
                    *var_r1_2 = 0;
                } while (var_r2_2 != 0);
            }
            var_r0_2 += temp_r3_2 * 4;
        }
    }
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((s32) (sub_main_001F9854(var_r0_2, 1) - temp_r1) >> 2);
    M2C_FIELD(arg1, s32 *, 0) = temp_r1;
}
