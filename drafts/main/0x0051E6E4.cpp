//! 0x0051E6E4 sub_main_0051E6E4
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


extern "C" s32 sub_main_001CF2A0(s32, s32 *, u32 *);
extern "C" s32 sub_main_001CF320(s32, s32 *);
extern "C" s32 sub_main_001CF4F0(s32, s32 *, u32, s32);
extern "C" s32 sub_main_001D1DC8(void);
extern "C" s32 sub_main_001D1EB0(u32);
extern "C" s32 sub_main_00300CDC(...);






extern "C" s32 sub_main_0051E6E4(u8 *arg0, s32 *arg1, u32 arg2, s32 arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    u32 sp4;
    s32 sp8;
    s32 *var_r1;
    s32 *var_r5_2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u32 var_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;

    var_r1 = arg1;
    var_r2 = arg2;
    temp_r4 = M2C_FIELD(arg0_c, u8 **, 0x30);
    if (temp_r4 != 0) {
        if (arg3 == 0) {
            var_r0_2 = M2C_FIELD(temp_r4, s32 *, 4);
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return sub_main_001CF4F0(var_r0_2, var_r1, var_r2, arg3);
        }
        var_r5 = 0;
        if (M2C_FIELD(temp_r4, s32 *, 8) & 1) {
            var_r0 = M2C_FIELD(temp_r4, s32 *, 0xC);
            if (var_r0 != 0) {
                if (var_r2 > (u32) M2C_FIELD(temp_r4, u32 *, 0x10)) {
                    sub_main_001D1DC8();
                    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
                    M2C_FIELD(temp_r4, u32 *, 0x10) = 0U;
                    goto block_7;
                }
                goto block_8;
            }
block_7:
            temp_r0 = sub_main_001D1EB0(var_r2);
            M2C_FIELD(temp_r4, s32 *, 0xC) = temp_r0;
            var_r0 = 0x2715;
            if (temp_r0 != 0) {
block_8:
                sub_main_00300CDC(var_r0, var_r1, var_r2);
                M2C_FIELD(temp_r4, u32 *, 0x10) = var_r2;
                goto block_10;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r5 = sub_main_001CF320(M2C_FIELD(temp_r4, s32 *, 0), arg1);
block_10:
        var_r0 = var_r5;
        if (var_r0 == 0) {
            temp_r4_2 = M2C_FIELD(arg0_c, u8 **, 0x30);
            if (temp_r4_2 != 0) {
                if (M2C_FIELD(temp_r4_2, s32 *, 8) & 1) {
                    var_r5_2 = M2C_FIELD(temp_r4_2, s32 **, 0xC);
                    if (var_r5_2 != 0) {
                        sp4 = M2C_FIELD(temp_r4_2, u32 *, 0x10);
                        { var_r0_2 = M2C_FIELD(temp_r4_2, s32 *, 4); var_r2 = sp4; var_r1 = var_r5_2; return sub_main_001CF4F0(var_r0_2, var_r1, var_r2, arg3); }
                    }
                    { var_r0 = 0x271C; return var_r0; }
                }
                var_r5_2 = &sp8;
                sp4 = 0x20;
                var_r0 = sub_main_001CF2A0(M2C_FIELD(temp_r4_2, s32 *, 0), var_r5_2, &sp4);
                if (var_r0 == 0) {
                    var_r0_2 = M2C_FIELD(temp_r4_2, s32 *, 4);
                    var_r2 = sp4;
                    var_r1 = var_r5_2;
                    return sub_main_001CF4F0(var_r0_2, var_r1, var_r2, arg3);
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_r0;
            }
            { var_r0 = 0x271C; return var_r0; }
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0x271C;
    return var_r0;
}
