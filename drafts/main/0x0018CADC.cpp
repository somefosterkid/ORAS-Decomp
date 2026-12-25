//@flags: fpreg
//! 0x0018CADC sub_main_0018CADC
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


extern "C" s32 sub_main_00188104(...);
extern "C" s32 sub_main_0018E4B4(...);
extern "C" s32 sub_main_0018EBA4(...);
extern "C" s32 sub_main_0018F2C4(...);




extern s32 sub_main_0018EDF4;
extern s32 sub_main_0018EE44;

extern "C" s32 sub_main_0018CADC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 temp_r0;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    if (arg1 > 2) {
        var_r7 = 2;
    } else if (arg1 < 1) {
        var_r7 = 1;
    } else {
        var_r7 = arg1;
    }
    M2C_FIELD(arg0, s8 *, 0x1A) = 1;
    temp_sb = __usat(arg2, 0xF);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u8 *, 0x1B) = 0U;
    if (var_r7 != 1) {
        var_r6 = 0;
        if (var_r7 > 0) {
            do {
loop_7:
                temp_r0 = sub_main_0018E4B4(temp_sb, &sub_main_0018EE44, arg0);
                if (temp_r0 != 0) {

                } else if (sub_main_0018F2C4(sub_main_00188104(temp_r0), temp_sb) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x1B) = 1U;
                } else {
                    goto loop_7;
                }
                *(arg0 + (var_r6 * 4)) = temp_r0;
                var_r6 += 1;
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            } while (var_r6 < var_r7);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1B) != 0) {
            var_r5 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
                do {
                    if (*(arg0 + (var_r5 * 4)) != 0) {
                        sub_main_0018EBA4(0);
                    }
                    var_r5 += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 8) > var_r5);
            }
            var_r0 = 0;
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return var_r0;
        }
        goto dupret_23;
    }
    var_r0 = sub_main_0018E4B4(temp_sb, &sub_main_0018EDF4, arg0);
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 8) = 1;
dupret_23:
        M2C_FIELD(arg0, s8 *, 0x1A) = 0;
        M2C_FIELD(arg0, s16 *, 0x20) = 0;
        M2C_FIELD(arg0, s8 *, 0x17) = 0;
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        M2C_FIELD(arg0, s8 *, 0x16) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0x22) = 0;
        M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0xC) = arg3;
        M2C_FIELD(arg0, f32 *, 0x10) = arg4;
        M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0x2C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D) = 0;
        M2C_FIELD(arg0, s8 *, 0x14) = 1;
        return 1;
    }
    return var_r0;
}
