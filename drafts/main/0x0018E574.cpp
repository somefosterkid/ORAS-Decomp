//! 0x0018E574 sub_main_0018E574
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


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_0018EC70(u8 *, int);
extern "C" s32 sub_main_001909FC(u8 *);
extern "C" s32 sub_main_00190C58(void);





extern "C" void sub_main_0018E574(u8 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r2_2)(u8 *, s32);
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r7;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *var_r4;

    var_r7 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0xE) == 1) {
        temp_r0 = arg2 + 0xFFF6003C;
        if (temp_r0 > 0) {
            var_r7 = arg1 - temp_r0;
        }
    }
    temp_r6 = arg0 + 0x10;
    sub_main_00160294(temp_r6);
    var_r4 = M2C_FIELD(arg0, u8 **, 4);
    if (var_r4 != 0) {
        do {
            if ((M2C_FIELD((M2C_FIELD(var_r4, u8 **, 0x68)), u8 *, 0xD) == 0) && (M2C_FIELD((M2C_FIELD(var_r4, u8 **, 0x68)), s32 *, 0x30) != 0)) {
                temp_r0_3 = M2C_FIELD((M2C_FIELD(var_r4, u8 **, 0x68)), s32 *, 0x2C);
                if ((temp_r0_3 <= var_r7) || (M2C_FIELD(var_r4, s32 *, 0x20) == 0x7FFF)) {
                    sub_main_001909FC(M2C_FIELD(var_r4, u8 **, 0x68));
                    if (M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0x68), u8 *, 0xC) == 0) {
                        sub_main_00190C58();
                    }
                    var_r7 -= temp_r0_3;
                } else {
                    if (M2C_FIELD(arg0, s32 *, 0) & (1 << M2C_FIELD(var_r4, s32 *, 0))) {
                        if (M2C_FIELD(var_r4, u8 *, 4) != 1) {
                            sub_main_0018EC70(var_r4, 1);
                        }
                        sub_main_00160294();
                        temp_r0_4 = M2C_FIELD(var_r4, s32 *, 0x24);
                        temp_r1 = M2C_FIELD(var_r4, s32 *, 0x28);
                        temp_r2 = temp_r0_4 | temp_r1;
                        if (temp_r2 == 0) {
                            M2C_FIELD(arg0, u8 **, 4) = 0;
                            M2C_FIELD(arg0, s32 *, 8) = 0;
                        } else {
                            if (temp_r1 != 0) {
                                M2C_FIELD(temp_r1, s32 *, 0x24) = temp_r0_4;
                                if (temp_r0_4 == 0) {
                                    M2C_FIELD(arg0, u8 **, 4) = (u8 *) temp_r1;
                                }
                            }
                            if (temp_r0_4 != 0) {
                                temp_r1_2 = M2C_FIELD(var_r4, s32 *, 0x28);
                                M2C_FIELD(temp_r0_4, s32 *, 0x28) = temp_r1_2;
                                if (temp_r1_2 == 0) {
                                    M2C_FIELD(arg0, s32 *, 8) = temp_r0_4;
                                }
                            }
                        }
                        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0) & ~(1 << M2C_FIELD(var_r4, s32 *, 0));
                        M2C_FIELD(arg0, s32 *, 0) = temp_r1_3;
                        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
                        sub_main_0016035C(arg0 + 0x10, temp_r1_3, temp_r2);
                    }
                    temp_r2_2 = M2C_FIELD(var_r4, s32 (**)(u8 *, s32), 0x2C);
                    if (temp_r2_2 != 0) {
                        temp_r2_2(var_r4, M2C_FIELD(var_r4, s32 *, 0x30));
                    }
                }
            }
            var_r4 = (u8 *) M2C_FIELD(var_r4, s32 *, 0x28);
        } while (var_r4 != 0);
    }
    sub_main_0016035C(temp_r6);
}
