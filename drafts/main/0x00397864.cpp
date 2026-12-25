//@flags: fpreg
//! 0x00397864 sub_main_00397864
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0012BB30(...);


extern s32 sub_main_00396998;

extern "C" void sub_main_00397864(u8 *arg0, u8 *arg1, u8 **arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    u16 temp_r0_3;
    u8 **temp_r4;
    u8 *temp_r6_2;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x58)(arg0);
    temp_r4 = M2C_FIELD(arg1, u8 ***, 4);
    temp_r7 = temp_r0;
    temp_r6 = temp_r0 * 8;
    var_r0 = sub_main_0012BB30(temp_r4, temp_r6, M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x1C)(temp_r4), 1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0010018C(var_r0, &sub_main_00396998, 8, temp_r7);
    }
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = var_r0;
    if (temp_r7 > 0) {
        do {
            temp_r6_2 = (u8 *) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x70) + (var_r4 * 0x64));
            if ((temp_r0_2 = M2C_FIELD(*arg2, s32 (**)(u8 **, s32), 0x5C)(arg2, M2C_FIELD(temp_r6_2, s32 *, 0x5C))) != -1) {
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (var_r4 * 8)) = temp_r0_2;
            } else {
                temp_r1 = (var_r4 * 8) + 4;
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (var_r4 * 8)) = -1;
                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + temp_r1) = -1;
                temp_r0_3 = M2C_FIELD(temp_r6_2, u16 *, 4);
                if ((temp_r0_3 != (-1U >> 0x10)) && ((s32) temp_r0_3 < var_r4)) {
                    temp_r3 = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + (temp_r0_3 * 8));
                    if (temp_r3 >= 0) {
                        *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + temp_r1) = temp_r3;
                    } else {
                        *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + temp_r1) = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x154)) + ((temp_r0_3 * 8) + 4));
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r7);
    }
}
