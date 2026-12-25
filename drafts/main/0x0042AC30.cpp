//@flags: O2
//! 0x0042AC30 sub_main_0042AC30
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00421C24(...);


extern s32 data_00617970;
extern s32 data_0062F7E4;
extern s32 data_00686F10;

extern "C" s32 sub_main_0042AC30(u8 *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg6) {
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sl;
    s32 var_r0;
    s8 var_r0_2;
    u16 temp_fp;
    s32 *temp_ip;
    u8 *temp_r5;

    temp_fp = M2C_FIELD(arg0, u16 *, 0x1050);
    temp_r8 = M2C_FIELD(&arg4, s32 *, 0);
    temp_sl = M2C_FIELD(&arg4, s32 *, 4);
    temp_r5 = temp_fp + (arg0 + 0x20);
    var_r0 = 0;
    temp_ip = &data_00686F10 + 0x10;
    if ((M2C_FIELD(&data_00686F10, s32 *, 0) != 0) && (M2C_FIELD(&data_00686F10, s32 *, 0x10) != 0)) {
        var_r0 = 1;
    }
    if ((M2C_FIELD(&data_00686F10, s32 *, 4) != 0) && (M2C_FIELD(temp_ip, s32 *, 4) != 0)) {
        var_r0 += 1;
    }
    if ((M2C_FIELD(&data_00686F10, s32 *, 8) != 0) && (M2C_FIELD(temp_ip, s32 *, 8) != 0)) {
        var_r0 += 1;
    }
    if ((M2C_FIELD(&data_00686F10, s32 *, 0xC) != 0) && (M2C_FIELD(temp_ip, s32 *, 0xC) != 0)) {
        var_r0 += 1;
    }
    if (var_r0 == M2C_FIELD(&data_00617970, s32 *, 0x58)) {
        temp_r7 = arg6 + 8;
        if ((u32) (temp_fp + temp_r7) < 0x800U) {
            if ((M2C_FIELD(M2C_FIELD(&data_00617970, u8 **, 0x60), u8 *, 0x20) != 7) && (M2C_FIELD(arg0, u8 *, 0x1053) != 0)) {
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            }
            if ((M2C_FIELD(arg0, u8 *, 0x1054) == 0) && (M2C_FIELD(&data_00617970, s32 *, 0x54) == 0)) {
                M2C_FIELD(temp_r5, s8 *, 0) = arg2;
                if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x1038) != arg1)) {
                    if (M2C_FIELD(arg0, s32 *, 0x103C) == arg1) {
                        var_r0_2 = 1;
                    } else if (M2C_FIELD(arg0, s32 *, 0x1040) == arg1) {
                        var_r0_2 = 2;
                    } else if (M2C_FIELD(arg0, s32 *, 0x1044) == arg1) {
                        var_r0_2 = 3;
                    } else if (M2C_FIELD(arg0, s32 *, 0x1048) == arg1) {
                        var_r0_2 = 4;
                    } else {
                        sub_main_00421C24(data_0062F7E4, 0x16C);
                        var_r0_2 = 0;
                    }
                } else {
                    var_r0_2 = 0;
                }
                M2C_FIELD(temp_r5, s8 *, 1) = var_r0_2;
                M2C_FIELD(temp_r5, s8 *, 2) = arg3;
                M2C_FIELD(temp_r5, s8 *, 3) = (s8) temp_r8;
                M2C_FIELD(temp_r5, s16 *, 4) = (s16) arg6;
                sub_main_00300CDC(temp_r5 + 8, temp_sl, arg6);
                M2C_FIELD(arg0, u16 *, 0x1050) = (u16) (M2C_FIELD(arg0, u16 *, 0x1050) + temp_r7);
                return 1;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
