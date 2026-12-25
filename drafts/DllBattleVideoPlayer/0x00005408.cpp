//@flags: fpregO2
//! DllBattleVideoPlayer:0x00005408 sub_DllBattleVideoPlayer_00005408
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


extern "C" s32 sub_DllBattleVideoPlayer_00000180(void* p);
extern "C" u16 *sub_DllBattleVideoPlayer_000001A0(u32 size);
extern "C" s32 sub_DllBattleVideoPlayer_000002B0(void);
extern "C" s32 sub_DllBattleVideoPlayer_000002C0(void);
extern "C" s32 sub_DllBattleVideoPlayer_000005D0(void);
extern "C" s32 sub_DllBattleVideoPlayer_000005D8(s32, s32 *, u16 * *);






extern "C" s32 sub_DllBattleVideoPlayer_00005408(u8 *arg0) {
  s32 k0 = 10;
    u16 *sp0;
    u16 *sp4;
    u16 *sp8;
    s32 spC;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r2;
    u16 *temp_r0_5;
    u16 *temp_r0_6;
    u16 *temp_r1;
    u16 *temp_r7;
    u16 *var_r0_2;
    u16 *var_r0_3;
    u16 *var_r0_4;
    u16 *var_r1;
    u16 *var_r1_2;
    u16 *var_r5;
    u16 temp_r6;
    u16 var_r4;
    u32 temp_r0_4;
    u32 var_r8;

    sub_DllBattleVideoPlayer_000002B0();
    temp_r0 = sub_DllBattleVideoPlayer_000002C0();
    var_r0 = 0;
    if (temp_r0 != 0) {
        var_r4 = k0;
        sp0 = 0;
        sp4 = 0;
        sp8 = 0;
        do {
            temp_r1 = sp4;
            temp_r6 = var_r4;
            if (temp_r1 != sp8) {
                sp4 = temp_r1 + 2;
                if (temp_r1 != 0) {
                    M2C_FIELD(temp_r1, u16 *, 0) = temp_r6;
                }
            } else {
                var_r5 = temp_r1;
                temp_r0_2 = var_r5 - sp0;
                if ((u32) ((s32) (sp8 - sp0) >> 1) > (u32) (temp_r0_2 >> 1)) {
                    var_r0_2 = var_r5;
                    sp4 = var_r5 + 2;
                    var_r1 = var_r0_2 - 2;
                    if (var_r0_2 != 0) {
                        M2C_FIELD(var_r0_2, u16 *, 0) = M2C_FIELD(var_r0_2, u16 *, -2);
                    }
                    temp_r2 = var_r1 - var_r5;
                    if ((s32) (temp_r2 >> 1) > 0) {
                        if ((s32) (temp_r2 << 0x1E) < 0) {
                            var_r1 -= 2;
                            var_r0_2 -= 2;
                            *var_r0_2 = *var_r1;
                        }
                        var_r2 = temp_r2 >> 2;
                        if (var_r2 != 0) {
                            do {
                                var_r2 -= 1;
                                M2C_FIELD(var_r0_2, u16 *, -2) = (u16) M2C_FIELD(var_r1, u16 *, -2);
                                var_r1 -= 4;
                                var_r0_2 -= 4;
                                *var_r0_2 = *var_r1;
                            } while (var_r2 != 0);
                        }
                    }
                    M2C_FIELD(var_r5, u16 *, 0) = temp_r6;
                } else {
                    temp_r0_3 = temp_r0_2 >> 1;
                    var_r8 = temp_r0_3 + ((u32) temp_r0_3 >> 1) + ((u32) temp_r0_3 >> 3);
                    temp_r0_4 = temp_r0_3 + 0x20;
                    if (var_r8 < temp_r0_4) {
                        var_r8 = temp_r0_4;
                    }
                    var_r0_3 = sub_DllBattleVideoPlayer_000001A0(var_r8 * 2);
                    var_r1_2 = sp0;
                    temp_r7 = var_r0_3;
                    if (var_r1_2 != var_r5) {
                        do {
                            if (var_r0_3 != 0) {
                                *var_r0_3 = *var_r1_2;
                            }
                            var_r1_2 += 2;
                            var_r0_3 += 2;
                        } while (var_r1_2 != var_r5);
                    }
                    temp_r0_5 = ((var_r5 - sp0) & ~1) + temp_r7;
                    if (temp_r0_5 != 0) {
                        *temp_r0_5 = temp_r6;
                    }
                    var_r0_4 = ((var_r5 - sp0) & ~1) + temp_r7 + 2;
                    if (var_r5 != sp4) {
                        do {
                            if (var_r0_4 != 0) {
                                *var_r0_4 = *var_r5;
                            }
                            var_r5 += 2;
                            var_r0_4 += 2;
                        } while (var_r5 != sp4);
                    }
                    sub_DllBattleVideoPlayer_00000180(0);
                    temp_r0_6 = &temp_r7[(s32) (sp4 - sp0) >> 1] + 2;
                    sp0 = temp_r7;
                    sp4 = temp_r0_6;
                    sp8 = &temp_r7[var_r8];
                }
            }
            var_r4 += 1;
        } while ((s32) var_r4 <= 0x13);
        spC = sub_DllBattleVideoPlayer_000005D0();
        if (sub_DllBattleVideoPlayer_000005D8(temp_r0, &spC, &sp0) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s8 *, 0x29) = 1;
            sub_DllBattleVideoPlayer_00000180(sp0);
            var_r0 = 1;
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_r0;
        }
        sub_DllBattleVideoPlayer_00000180(sp0);
        return 0;
    }
    return var_r0;
}
