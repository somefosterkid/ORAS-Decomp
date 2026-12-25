//! 0x0022074C sub_main_0022074C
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


extern "C" s32 sub_main_0017E9BC(u8 *);
extern "C" s32 sub_main_0017EA10(u8 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00212A84(u8 *);
extern "C" s32 sub_main_0021B998(...);
extern "C" s32 sub_main_00220240(u8 *, u8 *);







static void sub_main_0022074C_body(u8 *arg0, u8 *arg1, s32 k0) {
    s32 temp_r1;
    u8 *temp_r7;
    s32 var_r6_2;
    s8 temp_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r0;
    u8 *var_r6;

    sub_main_00212A84(arg0 + 0x200);
    var_r6 = 0;
    if (M2C_FIELD(arg1, u16 *, 0x3C) & 0x20) {
        if (sub_main_00220240(arg0, arg1) != 0) {
            sub_main_0021B998(arg0, *(s32 *)(M2C_FIELD(arg0, s32 *, 0x130) + (M2C_FIELD(arg1, u8 *, 0x84) * 4)), arg1);
            *(s32 *)(M2C_FIELD(arg0, s32 *, 0x13C) + M2C_FIELD(arg1, u8 *, 0x84)) = 1;
            temp_r0 = *(u8 * *)(M2C_FIELD(arg0, s32 *, 0x130) + (M2C_FIELD(arg1, u8 *, 0x84) * 4));
            do {
                temp_r1 = M2C_FIELD(temp_r0, s32 *, 4) - 1;
                M2C_FIELD(temp_r0, s32 *, 4) = temp_r1;
            } while (0 != 0);
            if ((temp_r1 == 0) && (M2C_FIELD(temp_r0, u8 *, 8) == 0)) {
                M2C_FIELD(temp_r0, u8 *, 8) = 1U;
                M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(), 4)();
            }
            *(s32 *)(M2C_FIELD(arg0, s32 *, 0x130) + (M2C_FIELD(arg1, u8 *, 0x84) * 4)) = k0;
        }
    } else {
        temp_r0_2 = sub_main_0017F058();
        if (temp_r0_2 != 0) {
            var_r0 = M2C_FIELD(temp_r0_2, u8 **, 0xC);
        } else {
            var_r0 = 0;
        }
        if ((M2C_FIELD(var_r0, u8 *, 0x1E4) != 0) && (M2C_FIELD( 0xE5901000, u8 *, 0xF) == 0)) {
            temp_r0_3 = sub_main_0017F058();
            if (temp_r0_3 != 0) {
                var_r6 = M2C_FIELD(temp_r0_3, u8 **, 0xC);
            }
            if (M2C_FIELD( 0xE5901000, u8 *, 0x14) != 0) {
                temp_r7 = var_r6 + 0xB8;
                temp_r8 = 1 | (M2C_FIELD( 0xE5901000, u8 *, 0x14) & ~0xFF);
                sub_main_0017E9BC(temp_r7);
                if ((u32) M2C_FIELD((var_r6 + 0xF8), u32 *, 0xE8) < (u32) M2C_FIELD(var_r6, u32 *, 0xF8)) {
                    var_r6_2 = 1;
                } else {
                    var_r6_2 = 0;
                }
                if (temp_r8 != 0) {
                    sub_main_0017EA10(temp_r7);
                }
                if (var_r6_2 == 0) {
                    /* Duplicate return node #29. Try simplifying control flow for better match */
                    sub_main_0021B998(arg0, M2C_FIELD(arg1, s32 *, 0xD8), arg1);
                    return;
                }
                goto block_27;
            }
            if ((u32) M2C_FIELD((var_r6 + 0xF8), u32 *, 0xE8) < (u32) M2C_FIELD(var_r6, u32 *, 0xF8)) {
block_27:
                M2C_FIELD(arg0, s32 *, 0x2F8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2F8) + 1);
                return;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            sub_main_0021B998(arg0, M2C_FIELD(arg1, s32 *, 0xD8), arg1);
            return;
        }
        sub_main_0021B998(arg0, M2C_FIELD(arg1, s32 *, 0xD8), arg1);
    }
}

extern "C" void sub_main_0022074C(u8 *arg0, u8 *arg1) {
    sub_main_0022074C_body(arg0, arg1, 0);
}
