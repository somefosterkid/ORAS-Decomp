//@flags: fpreg
//! 0x004337D8 sub_main_004337D8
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


extern "C" s32 sub_main_0015F814(u8 *, s32, u8 *);
extern "C" s32 sub_main_00160294(void);
extern "C" s32 sub_main_0016035C(void* mutex);
extern "C" s32 sub_main_003016E0(u8 *, int);




extern "C" s32 sub_main_004337D8(u8 *arg0, u8 **arg1) {
    u8 *sp0;
    s32 temp_sl;
    s32 var_r0;
    u32 temp_s0;
    u32 var_r5;
    u32 var_r8;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        var_r0 = 1;
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg1 != 0) {
        temp_r0 = arg0 + 0x10;
        var_r8 = 0;
        sub_main_00160294();
        var_r5 = 0;
        sp0 = arg0 + 0x50160;
loop_4:
        temp_r4 = arg0 + (var_r5 * 0x5014);
        temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0x23);
        if (temp_r0_2 != 0) {
            if ((u32) M2C_FIELD(temp_r4, u8 *, 0x22) <= (u32) temp_r0_2) {
                M2C_FIELD(*arg1, s32 (**)(u8 **, u32), 4)(arg1, 0x64U);
                sub_main_003016E0(sp0, 0x5000);
                temp_sl = M2C_FIELD(temp_r4, s32 *, 0x34);
                if ((sub_main_0015F814(temp_r4 + 0x3C, M2C_FIELD(temp_r4, s32 *, 0x38), sp0) != 0) || (M2C_FIELD(*arg1, s32 (**)(u8 **, u8 *, s32), 0)(arg1, sp0, temp_sl) != 0)) {
                    M2C_FIELD(temp_r4, s16 *, 0x20) = 0;
                    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
                    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
                    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
                    M2C_FIELD(temp_r4, s32 *, 0x30) = 0;
                    M2C_FIELD(temp_r4, u8 *, 0x23) = 0U;
                    M2C_FIELD(temp_r4, u8 *, 0x22) = 0U;
                    M2C_FIELD(arg0, u32 *, 8) = 0U;
                    if (M2C_FIELD(temp_r4, u8 *, 0x23) != 0) {
                        goto block_9;
                    }
                    goto block_12;
                }
                M2C_FIELD(arg0, u8 *, 0xC) = 1U;
                sub_main_0016035C(temp_r0);
                return 1;
            }
block_9:
            temp_r0_3 = M2C_FIELD(temp_r4, u8 *, 0x22);
            if (temp_r0_3 != 0) {
                temp_s0 = (u32) (((f32) M2C_FIELD(temp_r4, u8 *, 0x23) / (f32) temp_r0_3) * 100.0f);
                if (temp_s0 > var_r8) {
                    var_r8 = temp_s0;
                }
            }
            goto block_12;
        }
block_12:
        var_r5 += 1;
        if (var_r5 >= 0x10U) {
            sub_main_0016035C(temp_r0);
            if (var_r8 > (u32) M2C_FIELD(arg0, u32 *, 8)) {
                M2C_FIELD(arg0, u32 *, 8) = var_r8;
                M2C_FIELD(*arg1, s32 (**)(u8 **, u32), 4)(arg1, var_r8);
            }
            goto block_15;
        }
        goto loop_4;
    }
block_15:
    var_r0 = 0;
    return var_r0;
}
