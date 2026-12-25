//! 0x0044B414 sub_main_0044B414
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


extern "C" s32 sub_00126174(s32, s32);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_001E73D0(u8 *, u8 *);
extern "C" s32 sub_main_001E75DC(u8 *, u8 *);
extern "C" s32 sub_main_001E764C(u8 *, s32);
extern "C" s32 sub_main_00421804(...);
extern "C" s32 sub_main_0042C7C0(s32, s32);
extern "C" s32 sub_main_0042C810(s32, s32);
extern "C" s32 sub_main_0042D338(void);
extern "C" s32 sub_main_0045D908(u8 *, s32);
extern "C" s32 sub_main_00465318(...);
extern "C" s32 sub_main_0046542C(s32);












static s32 sub_main_0044B414_body(u8 *arg0, s32 k0) {
    u8 sp0;
    s32 temp_r0_2;
    s32 temp_r5;
    u32 temp_r0;
    u32 var_r0;
    sp0 = 1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x20);
    switch (temp_r0) {
        case 0:
        var_r0 = 1;
        for (;;) {
            M2C_FIELD(arg0, u32 *, 0x20) = var_r0;
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 1:
            sub_main_0042C810(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
            M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 2:
            if (sub_main_0042C7C0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)) == 0) {
            } else {
                var_r0 = M2C_FIELD(arg0, u32 *, 0x20) + 1;
                continue;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 3:
            temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x18);
            sub_main_0046542C(temp_r5);
            sub_main_00465318(temp_r5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0) + 0xEB0);
            sub_main_001E764C(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 4:
            if (sub_main_001E75DC(M2C_FIELD(arg0, u8 **, 0), &sp0) != 0) {
                if (sp0 != 0) {
                    sub_00126174(k0, k0);
                }
                var_r0 = M2C_FIELD(arg0, u32 *, 0x20) + 1;
                continue;
                /* Duplicate return node #39. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 5:
            if (sub_main_0042D338() != 0) {
                M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
                M2C_FIELD(arg0, s32 *, 0x1C) = k0;
            }
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
            if (temp_r0_2 == 0) {
                var_r0 = M2C_FIELD(arg0, u32 *, 0x20) + 1;
                continue;
                /* Duplicate return node #39. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 6:
            sub_main_0042C810(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 7:
            if (sub_main_0042C7C0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
                sub_main_00421804(sub_main_00139C3C(), 1);
                sub_main_0045D908(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 0x14));
                var_r0 = M2C_FIELD(arg0, u32 *, 0x20) + 2;
                continue;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 9:
            if (sub_main_001E73D0(M2C_FIELD(arg0, u8 **, 0), &sp0) != 0) {
                if (sp0 != 0) {
                    sub_00126174(k0, k0);
                }
                M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
                sub_main_00421804(sub_main_00139C3C(), k0);
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 10:
            sub_main_0042C810(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10));
            M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            case 11:
            if (sub_main_0042C7C0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
                return 1;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 0;
            default:
            sub_00126174(k0, k0);
            case 8:
            return 0;
        }
    }
}

extern "C" s32 sub_main_0044B414(u8 *arg0) {
    return sub_main_0044B414_body(arg0, 0);
}
