//! 0x0028E648 sub_main_0028E648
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


extern "C" s32 sub_main_0028E400(u8 *);
extern "C" s32 sub_main_00556950(u32 * *, u8 *, u32 *, u32 *, u32 *);


extern "C" u8 sub_main_0028E648(u8 *arg0, u32 *arg1, u32 *arg2) {
    u8 sp20;
    u32 *sp8;
    u32 sp10[2];
    s32 var_r8;
    u32 *temp_r8;
    u32 *temp_sb;
    u32 *var_r0;
    u32 *var_r0_2;
    u32 *var_r1;
    u32 *var_r2;
    u32 *var_r2_2;
    u32 *var_r3;
    u32 *var_r8_2;
    u32 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r1;

    sp8 = arg2;
    var_r1 = M2C_FIELD(arg0, u32 **, 0x14);
    var_r2 = var_r1;
    var_r0 = M2C_FIELD(var_r1, u32 **, 4);
    if (var_r0 != 0) {
        do {
            if ((u32) M2C_FIELD(var_r0, u32 *, 0x10) >= (u32) *arg1) {
                var_r2 = var_r0;
                var_r0 = M2C_FIELD(var_r0, u32 **, 8);
            } else {
                var_r0 = M2C_FIELD(var_r0, u32 **, 0xC);
            }
        } while (var_r0 != 0);
    }
    if ((var_r2 != var_r1) && ((u32) M2C_FIELD(var_r2, u32 *, 0x10) <= (u32) *arg1)) {
        var_r1 = var_r2;
    }
    if (var_r1 != M2C_FIELD(arg0, u32 **, 0x14)) {
        temp_r0 = M2C_FIELD(var_r1, u8 *, 0x14);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0x0:                                   /* switch 1 */
        case 0x1:                                   /* switch 1 */
            return M2C_FIELD(arg0, u8 *, 0x38);
        default:                                    /* switch 1 */
            M2C_FIELD(var_r1, u8 *, 0x14) = sp20;
            goto block_41;
        case 0xF1:                                  /* switch 1 */
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return M2C_FIELD(arg0, u8 *, 0x38);
        }
    } else {
        temp_r0_2 = *arg1;
        M2C_FIELD(sp10, u8 *, 0x4) = sp20;
        sp10[0] = temp_r0_2;
        var_r3 = M2C_FIELD(arg0, u32 **, 0x14);
        temp_r1 = arg0 + 4;
        temp_sb = var_r3;
        var_r2_2 = M2C_FIELD(var_r3, u32 **, 4);
        var_r8 = 1;
        if (var_r2_2 == 0) {

        } else {
            do {
                var_r3 = var_r2_2;
                if (temp_r0_2 < (u32) M2C_FIELD(var_r2_2, u32 *, 0x10)) {
                    var_r2_2 = M2C_FIELD(var_r3, u32 **, 8);
                    var_r8 = 1;
                } else {
                    var_r2_2 = M2C_FIELD(var_r3, u32 **, 0xC);
                    var_r8 = 0;
                }
            } while (var_r2_2 != 0);
        }
        if (M2C_FIELD(temp_r1, u8 *, 0x18) != 0) {
            goto block_27;
        }
        var_r0_2 = var_r3;
        if (var_r8 != 0) {
            if (var_r3 != M2C_FIELD(temp_sb, u32 **, 8)) {
                if ((M2C_FIELD(var_r3, u8 *, 0) == 0) && (M2C_FIELD(M2C_FIELD(var_r3, u32 **, 4), u32 **, 4) == var_r3)) {
                    var_r0_2 = M2C_FIELD(var_r3, u32 **, 0xC);
                } else {
                    var_r0_2 = M2C_FIELD(var_r3, u32 **, 8);
                    if (var_r0_2 != 0) {
                        var_r8_2 = M2C_FIELD(var_r0_2, u32 **, 0xC);
                        if (var_r8_2 != 0) {
                            do {
                                var_r0_2 = var_r8_2;
                                var_r8_2 = M2C_FIELD(var_r8_2, u32 **, 0xC);
                            } while (var_r8_2 != 0);
                        }
                    } else {
                        var_r0_2 = M2C_FIELD(var_r3, u32 **, 4);
                        if (var_r3 == M2C_FIELD(var_r0_2, u32 **, 8)) {
                            do {
                                temp_r8 = var_r0_2;
                                var_r0_2 = M2C_FIELD(var_r0_2, u32 **, 4);
                            } while (temp_r8 == M2C_FIELD(var_r0_2, u32 **, 8));
                        }
                    }
                }
                goto block_39;
            }
            goto block_27;
        }
block_39:
        if ((u32) M2C_FIELD(var_r0_2, u32 *, 0x10) >= sp10[0]) {
            sp8 = var_r0_2;
            M2C_FIELD(&sp8, s8 *, 4) = 0;
        } else {
block_27:
            sub_main_00556950(&arg1, temp_r1, var_r2_2, var_r3, &sp10[0]);
            sp8 = arg1;
            M2C_FIELD(&sp8, s8 *, 4) = 1;
        }
block_41:
        switch (sp20) {                             /* switch 2; irregular */
        case 0xF0:                                  /* switch 2 */
            break;
        case 0x0:                                   /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
            break;
        case 0x1:                                   /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
            break;
        case 0xF1:                                  /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
            break;
        }
        sub_main_0028E400(arg0);
        return M2C_FIELD(arg0, u8 *, 0x38);
    }
}
