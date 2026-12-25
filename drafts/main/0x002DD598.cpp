//! 0x002DD598 sub_main_002DD598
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


extern "C" s32 sub_main_00132F60(...);
extern "C" s32 sub_main_0016008C(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_00160640(...);





extern s32 data_00616DAC;
extern s32 data_00616DC8;
extern s32 data_0066E19C;

extern "C" s32 sub_main_002DD598(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 af_spC[6];
    s16 sp0;
    s16 sp2;
    u8 *sp8;
    s32 spC;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r5;
    s32 var_z;
    u32 temp_ip;
    u32 temp_r3;
    u32 temp_r5;
    u32 temp_r8;
    u8 *temp_r8_2;

    var_r5 = arg3;
    if (M2C_FIELD(&data_00616DAC, u8 *, 0) != 0) {
        if (M2C_FIELD(&data_00616DAC, u8 *, 4) == 1) {
            temp_r3 = M2C_FIELD(arg0, u8 *, 3) | (BSWAP32(M2C_FIELD(arg0, s32 *, 0)) & ~0xFF);
            temp_r5 = M2C_FIELD(arg0, u8 *, 7) | (BSWAP32(M2C_FIELD(arg0, s32 *, 4)) & ~0xFF);
            if ((((temp_r3 >> 0x14) - 0xF00) - 0xFF) == 0) {
                temp_ip = (u32) (temp_r3 << 0x12) >> 0x1C;
                temp_r8 = (u32) (temp_r3 << 0x17) >> 0x1D;
                if ((((u32) (temp_r3 << 0xD) >> 0x1E) == 0) && (((u32) (temp_r3 << 0x10) >> 0x1E) == 1)) {
                    if ((temp_ip >= 3U) && (temp_ip < 0xCU)) {
                        var_z = temp_r8 == 2;
                        if (temp_r8 <= 2U) {
                            var_z = ((u32) (temp_r5 << 0x16) >> 0x1E) == 0;
                        }
                        if (var_z) {
                            var_r5 = ((u32) (temp_r3 << 0x1E) >> 0x13) | (temp_r5 >> 0x15);
                            goto block_13;
                        }
                        /* Duplicate return node #34. Try simplifying control flow for better match */
                        return 0;
                    }
                    /* Duplicate return node #34. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #34. Try simplifying control flow for better match */
            return 0;
        }
block_13:
        if ((var_r5 > 0) && (var_r5 <= 0x600)) {
            M2C_FIELD(&data_00616DAC, s32 *, 0x14) = arg1;
            M2C_FIELD((&data_00616DAC + 0x14), s32 *, 4) = arg2;
            if (((u32) (arg0 + 0xEC000000) < 0x08000000U) && ((u32) (arg0 + 0x600) < 0x1C000000U)) {
                temp_r8_2 = arg0 + 0x0C000000;
                if (temp_r8_2 != 0) {
                    if (((u32) (arg1 + 0xEC000000) < 0x08000000U) && ((u32) (arg1 + 0x800) < 0x1C000000U)) {
                        temp_sb = arg1 + 0x0C000000;
                        if (temp_sb != 0) {
                            if (((u32) (arg2 + 0xEC000000) < 0x08000000U) && ((u32) (arg2 + 0x800) < 0x1C000000U)) {
                                temp_sl = arg2 + 0x0C000000;
                                if (temp_sl != 0) {
                                    sub_main_00160294(&data_0066E19C);
                                    if (*(u8 *)0x616DAD != 0) {
                                        do {
                                            sub_main_0016035C(&data_0066E19C);
                                            sub_main_0016008C(&data_00616DC8);
                                            sub_main_00160294(&data_0066E19C);
                                            sub_main_00132F60(&data_00616DC8);
                                        } while (*(u8 *)0x616DAD != 0);
                                    }
                                    if (M2C_FIELD(&data_00616DAC, u8 *, 2) == 0) {
                                        sp0 = 1;
                                        sp2 = 1;
                                        sp8 = temp_r8_2;
                                        M2C_FIELD(&spC, s32 *, 0) = var_r5;
                                        M2C_FIELD(&spC, s32 *, 4) = temp_sb;
                                        M2C_FIELD(&spC, s32 *, 8) = temp_sl;
                                        sub_main_00160640(3, &sp0, 0x20, af_spC);
                                        M2C_FIELD(&data_00616DAC, s8 *, 3) = 1;
                                    }
                                    sub_main_0016035C(&data_0066E19C);
                                    return 1;
                                }
                                /* Duplicate return node #34. Try simplifying control flow for better match */
                                return 0;
                            }
                            /* Duplicate return node #34. Try simplifying control flow for better match */
                            return 0;
                        }
                        /* Duplicate return node #34. Try simplifying control flow for better match */
                        return 0;
                    }
                    /* Duplicate return node #34. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #34. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
