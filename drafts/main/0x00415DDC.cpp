//! 0x00415DDC sub_main_00415DDC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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



static __forceinline bool Ask1(u8 temp_ip) {
    if ((u32) (temp_ip - 0x30) < 0xAU) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_00415DDC(u8 *arg0, s32 arg2, s32 arg3, s32 *arg1) {
    s32 temp_r2_2;
    u8 temp_ip;
    u16 temp_r0_4;
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r1_4;
    u16 temp_r2;
    u16 temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    temp_r4 = M2C_FIELD(arg0, u16 *, 0);
    if ((u32) (temp_r4 - 0x30) < 0xAU) {
        u8 *base1 = arg0 + 2;
        temp_ip = M2C_FIELD(base1, u16 *, 0);
        if (Ask1(temp_ip)) {
            { { u16 *g_2 = &M2C_FIELD(base1, u16 *, 2); s8 rc = (*g_2); temp_r2 = rc; }
}
            if ((u32) (temp_r2 - 0x30) < 0xAU) {
                s32 val_2 = 0xA;
                temp_r2_2 = (((temp_ip + (((temp_r4 - 0x30) * 0xA) - 0x30)) * val_2) - 0x30) + temp_r2;
                if ((u32) (temp_r2_2 - 0x64) < 0x384U) {
                    if (arg2 != 0) {
                        *arg1 = temp_r2_2;
                    }
                    temp_r0 = arg0 + 6;
                    temp_r1 = M2C_FIELD(arg0, u16 *, 6);
                    if (((u32) (temp_r1 - 0x30) > 9U) && ((u32) (temp_r1 - 0x41) > 0x19U) && ((u32) (temp_r1 - 0x61) > 0x19U)) {
                        if (temp_r1 == 0x5F) {
                            goto block_12;
                        }
                        /* Duplicate return node #36. Try simplifying control flow for better match */
                        return 0;
                    }
block_12:
                    temp_r0_2 = temp_r0 + 2;
                    temp_r1_2 = M2C_FIELD(temp_r0, u16 *, 2);
                    if (((u32) (temp_r1_2 - 0x30) > 9U) && ((u32) (temp_r1_2 - 0x41) > 0x19U) && ((u32) (temp_r1_2 - 0x61) > 0x19U)) {
                        if (temp_r1_2 == 0x5F) {
                            goto block_18;
                        }
                        /* Duplicate return node #36. Try simplifying control flow for better match */
                        return 0;
                    }
block_18:
                    temp_r0_3 = temp_r0_2 + 2;
                    temp_r1_3 = M2C_FIELD(temp_r0_2, u16 *, 2);
                    if (((u32) (temp_r1_3 - 0x30) > 9U) && ((u32) (temp_r1_3 - 0x41) > 0x19U) && ((u32) (temp_r1_3 - 0x61) > 0x19U)) {
                        if (temp_r1_3 == 0x5F) {
                            goto block_24;
                        }
                        /* Duplicate return node #36. Try simplifying control flow for better match */
                        return 0;
                    }
block_24:
                    u8 *base2 = temp_r0_3 + 2;
                    temp_r1_4 = M2C_FIELD(base2, u16 *, 0);
                    if (((u32) (temp_r1_4 - 0x30) > 9U) && ((u32) (temp_r1_4 - 0x41) > 0x19U) && ((u32) (temp_r1_4 - 0x61) > 0x19U)) {
                        if (temp_r1_4 == 0x5F) {
                            goto block_30;
                        }
                        /* Duplicate return node #36. Try simplifying control flow for better match */
                        return 0;
                    }
block_30:
                    temp_r0_4 = M2C_FIELD(base2, u16 *, 2);
                    if (((u32) (temp_r0_4 - 0x30) > 9U) && ((u32) (temp_r0_4 - 0x41) > 0x19U) && ((u32) (temp_r0_4 - 0x61) > 0x19U)) {
                        if (temp_r0_4 != 0x5F) {
                            /* Duplicate return node #36. Try simplifying control flow for better match */
                            return 0;
                        }
                        /* Duplicate return node #37. Try simplifying control flow for better match */
                        return 1;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
