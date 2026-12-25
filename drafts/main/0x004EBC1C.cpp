//@flags: fpreg
//! 0x004EBC1C sub_main_004EBC1C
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" s32 sub_main_004690A8(s32);
extern "C" s32 sub_main_004EB490(s32, u16);
extern "C" s32 sub_main_004EC59C(s32, u32, s32);




extern s32 data_0058C194;

static s32 sub_main_004EBC1C_body(s32 arg0, s32 arg1, s32 arg2, s32 k0) {
    s32 sp4;
    s32 var_r1;
    s32 var_r2;
    u16 temp_r4;
    int var_r5;
    u16 var_r6;
    s32 *temp_r1;
    var_r6 = 0;
    var_r5 = k0;
    sp4 = arg2;
    int kHeld2D1 = 0x2D1;
    do {
        if (sub_main_004EB490(arg0, var_r5) != 0) {
            if (sub_main_004EC59C(sp4, var_r5, arg1) == 0) {
                goto block_15;
            }
            temp_r4 = var_r5;
            if (!(arg1 == 1)) {
                sub_00126174(0, 0, 0);
            }
            var_r2 = k0;
            var_r1 = 0;
            do {
                if (*((s32 *)((u8 *)(&data_0058C194) + (var_r1 * 2))) == temp_r4) {
                    goto block_15;
                }
                var_r1 += 1;
            } while (var_r1 < 1);
            if (!(1 >= 3)) {
                do {
                    temp_r1 = (s32 *)((u8 *)(&data_0058C194) + (var_r2 * 2));
                    if (!(M2C_FIELD(temp_r1, u16 *, 0) == temp_r4)) {
                        if (M2C_FIELD(temp_r1, u16 *, 2) == temp_r4) {
                            goto block_12;
                        }
                    } else {
block_12:
                        goto block_15;
                    }
                    var_r2 += 2;
                } while (var_r2 < 3);
            }
            var_r6 += 1;
        }
block_15:
        var_r5 += 1;
    } while ((s32) var_r5 <= kHeld2D1);
    if (!(arg1 == 1)) {
        sub_00126174(0, 0, 0);
    }
    if (!((u32) (u16) (sub_main_004690A8(arg1) - 4) > (u32) var_r6)) {
        return 1;
    }
    return 0;
}

extern "C" s32 sub_main_004EBC1C(s32 arg0, s32 arg1, s32 arg2) {
    return sub_main_004EBC1C_body(arg0, arg1, arg2, 1);
}
