//! 0x001EB8BC sub_main_001EB8BC
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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
extern "C" u8 sub_main_004E9EAC(const void *);


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00117FF0(u8);
extern "C" s32 sub_main_0011C448(int);
extern "C" s32 sub_main_0011C758(u8 *);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001EA688(u8 *, u8 *, int);
extern "C" s32 sub_main_001EBAEC(u8 *, u32);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" s32 sub_main_0036D5FC(u8 *, s32, int, u8 *);









extern s32 data_00101CB0;

static __forceinline u32 Step1(u8 &temp_r0, u8 *temp_r7) {
    u32 temp_r0_2;
    temp_r0 = sub_main_004E9EAC(M2C_FIELD(temp_r7, u8 **, 0));
            temp_r0_2 = temp_r0;
            M2C_FIELD(temp_r7, u8 *, 0xE) = temp_r0;
            sub_main_0011C448(2);
            if (sub_main_00117FF0(temp_r0) != 0) {
                temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), u32 *, 0x468);
            }
    return temp_r0_2;
}
extern "C" s32 sub_main_001EB8BC(s32 arg1, u8 *arg0) {
    u8 *arg0_c = arg0;
    u8 *arg0_c_s = arg0_c;
    s32 *temp_r6;
    s32 temp_r1;
    s32 temp_r5;
    u32 *temp_r4;
    u32 temp_r0_2;
    u32 var_r0;
    u8 temp_r0;
    u8 var_r0_2;
    u8 *temp_r4_2;
    u8 *temp_r7;
    temp_r6 = (s32 *)((u8 *)((u8 *)arg0_c + 0x101CB0));
    temp_r1 = *temp_r6;
    temp_r4 = (u32 *)(arg0_c + ((s32) &data_00101CB0 | ((s32) &data_00101CB0 >> 0x12)));
    switch (temp_r1) {
        /* irregular */
    case 2:
        return 1;
    case 0:
        if ((u32) *temp_r4 >= 0x20U) {
            sub_00126174(0, 0, 0);
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return 1;
        }
        temp_r4_2 = M2C_FIELD(arg0_c, u8 **, 4);
        temp_r5 = M2C_FIELD(arg0_c, s32 *, 0xC);
        sub_main_001EA688(temp_r4_2, temp_r4_2 + 0x10, 1);
        s32 temp_r5_in = temp_r5;
        if (sub_main_0036D5FC(M2C_FIELD(temp_r4_2, u8 **, 0), temp_r5_in, 0xF, temp_r4_2 + 0x10) != 0) {
            sub_main_0033A2A8(2);
        } else {
            sub_main_0011F074(0, 0, 0);
        }
        *temp_r6 += 1;
    default:
        return 0;
    case 1:
        temp_r7 = M2C_FIELD(arg0_c, u8 **, 4);
        if (sub_main_0011C758(M2C_FIELD(temp_r7, u8 **, 0)) != 0) {
            temp_r0_2 = Step1(temp_r0, temp_r7);
            if (sub_main_00117FF0(temp_r0_2) != 0) {
                {
                    M2C_FIELD(arg0_c, s8 *, 0x101CBA) = 1;
                    *temp_r6 = 2;
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    return 1;
                }
            }
            if (!IsIndexValid(0, (u32) temp_r0)) {
                if (*(*temp_r4 + ((u8 *) (arg0_c + 0x101C90))) != 1) {
                    sub_00126174(0, 0, 0);
                }
                *(*temp_r4 + ((u8 *) (arg0_c_s + 0x101C90))) = 0;
                sub_main_001EBAEC(arg0_c_s, *temp_r4);
                var_r0 = *temp_r4;
                if (!(var_r0 >= 0x20U)) {
                } else {
                    goto block_30;
                }
loop_22:
                if (var_r0 >= 0x20U) {
                    sub_00126174(0, 0, 0);
                    var_r0_2 = M2C_FIELD(arg0_c_s, u8 *, 0x101C90);
                } else {
                    var_r0_2 = M2C_FIELD((var_r0 + arg0_c_s), u8 *, 0x101C90);
                }
                temp_r0_2 = *temp_r4;
                if (var_r0_2 != 1) {
                    var_r0 = temp_r0_2 + 1;
                    *temp_r4 = var_r0;
                    if (!(var_r0 >= 0x20U)) {
                    } else {
                        goto block_30;
                    }
                    goto loop_22;
                }
                if (!(temp_r0_2 < 0x20U)) {
block_30:
                    *temp_r6 = 2;
                } else {
                    *temp_r6 = 0;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return 0;
            }
            sub_00126174(0, 0, 0);
            M2C_FIELD(arg0_c_s, s8 *, 0x101CBA) = 1;
            *temp_r6 = 2;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return 0;
    }
}
