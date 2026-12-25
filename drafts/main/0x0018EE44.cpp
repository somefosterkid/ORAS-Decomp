//! 0x0018EE44 sub_main_0018EE44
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


extern "C" s32 sub_main_00188104(...);
extern "C" s32 sub_main_0018EBA4(...);
extern "C" s32 sub_main_0018EC70(...);
extern "C" s32 sub_main_0018F334(...);




//! 0x0018EE44 sub_main_0018EE44
extern "C" void sub_main_0018EE44(s32 arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 (*temp_r3)(u8 *, s32, s32);
    s32 temp_r2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;

    if (M2C_FIELD(arg1_c, u8 *, 0x1A) != 0) {
        M2C_FIELD(arg1_c, s8 *, 0x1B) = 1;
        u8* a_78 = arg1_c;
        temp_r2 = M2C_FIELD(a_78, s32 *, 8);
        var_r0 = 0;
        if (temp_r2 > 0) {
loop_2:
            if (*(arg1_c + (var_r0 * 4)) == arg0) {
                *(arg1_c + (var_r0 * 4)) = 0;
            } else {
                var_r0 += 1;
                if (temp_r2 <= var_r0) {
                    goto block_13;
                }
                goto loop_2;
            }
        } else {
            goto block_13;
        }
    } else {
        var_r5 = 0;
        if ((s32) M2C_FIELD(arg1_c, s32 *, 8) > 0) {
            do {
                temp_r6 = *(arg1_c + (var_r5 * 4));
                if (temp_r6 != 0) {
                    if (temp_r6 != arg0) {
                        sub_main_0018EC70(temp_r6, 1);
                        sub_main_0018EBA4(temp_r6);
                    }
                    *(arg1_c + (var_r5 * 4)) = 0;
                }
                var_r5 += 1;
            } while ((s32) M2C_FIELD(arg1_c, s32 *, 8) > var_r5);
        }
block_13:
        M2C_FIELD(arg1_c, s8 *, 0x17) = 0;
        M2C_FIELD(arg1_c, s8 *, 0x15) = 0;
        M2C_FIELD(arg1_c, s32 *, 8) = 0;
        sub_main_0018F334(sub_main_00188104(arg0), arg1_c);
        temp_r3 = M2C_FIELD(arg1_c, s32 (**)(u8 *, s32, s32), 0xC);
        M2C_FIELD(arg1_c, s8 *, 0x14) = 0;
        if (temp_r3 != 0) {
            temp_r3(arg1_c, 3, M2C_FIELD(arg1_c, s32 *, 0x10));
        }
    }
}
