//@flags: fpreg
//! 0x0046B7C4 sub_main_0046B7C4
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00139EB0(...);
extern "C" u32 sub_main_0014FD54(s32);
extern "C" s32 sub_main_001532D8(s32);
extern "C" s32 sub_main_00153310(s32);
extern "C" s16 sub_main_00153344(s32, u8);
extern "C" u32 sub_main_0016BA90(u8 *, u16);
extern "C" s16 sub_main_0016BACC(u8 *, u16);
extern "C" s16 sub_main_004D1BFC(s32, u8);









extern "C" void sub_main_0046B7C4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r8;
    s16 temp_r8_2;
    s32 temp_r5;
    u32 temp_r0_2;
    u32 temp_r6;
    u32 var_r5_2;
    u32 var_r6_3;
    int var_r5;
    int var_r6;
    int var_r5_3;
    int var_r6_2;
    temp_r5 = sub_main_001532D8(arg2_c);
    sub_main_00139EB0(M2C_FIELD(arg0, u8 **, 0x208), sub_main_00153310(arg2_c), temp_r5);
    var_r6 = 0;
    M2C_FIELD(arg0, u32 *, 4) = 0U;
    do {
        if (sub_main_004D1BFC(arg2_c, var_r6) != 0) {
            var_r5 = 0;
loop_4:
            temp_r8 = sub_main_004D1BFC(arg2_c, var_r6);
            if (temp_r8 != sub_main_00153344(arg2_c, var_r5)) {
                var_r5 += 1;
                if (var_r5 >= 4) {
                    var_r5_2 = 0;
                    while (var_r5_2 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
                        if (sub_main_004D1BFC(arg2_c, var_r6) != M2C_FIELD((arg0 + (var_r5_2 * 2)), u16 *, 8)) {
                            var_r5_2 += 1;
                            if ((u32) M2C_FIELD(arg0, u32 *, 4) <= var_r5_2) {
                                goto block_9;
                            }
                            continue;
                        }
                        goto done_7;
                    }
block_9:
                    temp_r1 = sub_main_004D1BFC(arg2_c, var_r6);
                    {
                        s16 *dst = &M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 4) * 2)), s16 *, 8);
                        M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
                        *dst = temp_r1;
                    }
                    if ((u32) M2C_FIELD(arg0, u32 *, 4) >= 0xFFU) {
                        sub_00126174(0, 0, 0);
                    }
done_7: ;
                } else {
                    goto loop_4;
                }
            }
        }
        var_r6 += 1;
    } while (var_r6 < 4);
    var_r5_3 = 0;
    while ((s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x208), u8 *, 8) > var_r5_3) {
            if (sub_main_0016BA90(M2C_FIELD(arg0, u8 **, 0x208), var_r5_3) != 0) {
                temp_r6 = sub_main_0016BA90(M2C_FIELD(arg0, u8 **, 0x208), var_r5_3);
                if (temp_r6 <= sub_main_0014FD54(arg2_c)) {
                    var_r6_2 = 0;
loop_17:
                    temp_r8_2 = sub_main_0016BACC(M2C_FIELD(arg0, u8 **, 0x208), var_r5_3);
                    if (temp_r8_2 != sub_main_00153344(arg2_c, var_r6_2)) {
                        var_r6_2 += 1;
                        if (var_r6_2 >= 4) {
                            var_r6_3 = 0;
                            while (var_r6_3 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
                                if (sub_main_0016BACC(M2C_FIELD(arg0, u8 **, 0x208), var_r5_3) != M2C_FIELD((arg0 + (var_r6_3 * 2)), u16 *, 8)) {
                                    var_r6_3 += 1;
                                    if ((u32) M2C_FIELD(arg0, u32 *, 4) <= var_r6_3) {
                                        goto block_22;
                                    }
                                    continue;
                                }
                                goto done_20;
                            }
block_22:
                            temp_r1_2 = sub_main_0016BACC(M2C_FIELD(arg0, u8 **, 0x208), var_r5_3);
                            temp_r0_2 = M2C_FIELD(arg0, u32 *, 4);
                            M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_r0_2 + 1);
                            M2C_FIELD((arg0 + (temp_r0_2 * 2)), s16 *, 8) = temp_r1_2;
done_20: ;
                        } else {
                            goto loop_17;
                        }
                    }
                }
            }
            var_r5_3 += 1;
        }
}
