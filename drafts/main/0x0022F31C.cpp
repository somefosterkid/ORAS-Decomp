//! 0x0022F31C sub_main_0022F31C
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


extern "C" s32 *_Z12sub_00184910j(...);
extern "C" u8 **_ZN12Unk_main_BufC1Ev(...);
extern "C" s32 sub_main_00160F18(void* p);
extern "C" s32 sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0018BEA0(...);
extern "C" s32 sub_main_0022D85C(s32, u8 **, s32, s32);
extern "C" s32 sub_main_0026BDA4(...);
extern "C" s32 sub_main_00277224(...);
extern "C" s32 sub_main_0027732C(s32);
extern "C" s32 sub_main_002A5AF8(u8 **, u8 **);
extern "C" s32 sub_main_002A5BFC(u8 **);











extern s32 data_00612564;

extern "C" s32 sub_main_0022F31C(s32 arg0, u8 **arg1, s32 arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 *sp1C;
    s32 sp28;
    s32 *temp_r0_2;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r1;
    s32 *temp_r4;
    s32 *temp_r8;
    s32 *var_fp;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r5;
    s32 *var_r6;
    s32 temp_r0;
    s32 var_r7;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 var_fp_2;
    u8 **var_r4;
    u8 **var_sl;




    if (arg3 != 0) {
        sub_main_0018BEA0(arg3, 0xE583C004, sub_main_002A5BFC(arg1));
    }
    if (arg2 != 0) {
        var_r6 = 0;
        if (*(u8 *)0x6124F2 != 0) {
loop_5:
            temp_r0 = sub_main_0026BDA4(0x554, data_00612564);
            if (temp_r0 != 0) {
                if (sub_main_0018490C(0x40) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = _ZN12Unk_main_BufC1Ev();
                }
                sub_main_002A5AF8(arg1, var_r4);
                if (sub_main_002A5BFC(var_r4) != 0) {
                    sp4 = 0;
                    sp0 = (s32 *)1;
                    sub_main_0022D85C(arg0, var_r4, M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x34));
                    goto loop_5;
                }
                if (var_r4 != 0) {
                    M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
                }
                /* Duplicate return node #46. Try simplifying control flow for better match */
                return 1;
            }
            sub_main_00277224(sub_main_0027732C(temp_r0), arg1, 1);
            return 0;
        }
        sp28 = 0;
        var_r7 = 0;
        var_r5 = _Z12sub_00184910j(0xC);
        temp_r0_2 = _Z12sub_00184910j(0xC);
        M2C_FIELD(var_r5, s32 **, 8) = temp_r0_2;
        M2C_FIELD(var_r5, s32 *, 4) = 1;
        var_fp = temp_r0_2 + 0xC;
        M2C_FIELD(var_r5, s32 **, 0) = 0;
        sp1C = var_fp;
        M2C_FIELD(temp_r0_2, s32 **, 0) = temp_r0_2;
        M2C_FIELD(temp_r0_2, s32 **, 4) = temp_r0_2;
loop_15:
        if (sub_main_0018490C(0x40) == 0) {
            var_sl = 0;
        } else {
            var_sl = _ZN12Unk_main_BufC1Ev();
        }
        sub_main_002A5AF8(arg1, var_sl);
        if (sub_main_002A5BFC(var_sl) != 0) {
            temp_r8 = M2C_FIELD(temp_r0_2, s32 **, 0);
            if (var_r6 != 0) {
                var_r0 = var_r6;
                var_r6 = *(s32 * *)var_r6;
            } else {
                if (var_fp == sp1C) {
                    if (var_r5 == 0) {
                        var_fp_2 = 0x20;
                    } else {
                        temp_r0_3 = M2C_FIELD(var_r5, u32 *, 4);
                        var_fp_2 = temp_r0_3 + (temp_r0_3 >> 1) + (temp_r0_3 >> 3);
                        temp_r0_4 = temp_r0_3 + 0x20;
                        if (temp_r0_4 > var_fp_2) {
                            var_fp_2 = temp_r0_4;
                        }
                    }
                    temp_r0_5 = _Z12sub_00184910j(0xC);
                    sp0 = temp_r0_5;
                    M2C_FIELD(temp_r0_5, s32 **, 8) = _Z12sub_00184910j(var_fp_2 * 0xC);
                    M2C_FIELD(temp_r0_5, s32 **, 0) = var_r5;
                    M2C_FIELD(temp_r0_5, u32 *, 4) = var_fp_2;
                    var_r5 = sp0;
                    var_fp = M2C_FIELD(var_r5, s32 **, 8);
                    sp1C = var_fp + (var_fp_2 * 0xC);
                }
                var_r0 = var_fp;
                var_fp += 0xC;
            }
            var_r7 += 1;
            if ((var_r0 + 8) != 0) {
                M2C_FIELD(var_r0, u8 ***, 8) = var_sl;
            }
            M2C_FIELD(var_r0, s32 **, 0) = temp_r8;
            M2C_FIELD(var_r0, s32 **, 4) = (s32 *) M2C_FIELD(temp_r8, s32 **, 4);
            *M2C_FIELD(temp_r8, s32 **, 4) = (s32) (var_r0);
            M2C_FIELD(temp_r8, s32 **, 4) = var_r0;
            if (sp28 != 0) {

            } else {
                goto loop_15;
            }
        } else if (var_sl != 0) {
            M2C_FIELD(*var_sl, s32 (**)(u8 **), 4)(var_sl);
        }
loop_35:
        if (var_r7 != 0) {
            sp4 = 0;
            sp0 = (s32 *)1;
            sub_main_0022D85C(arg0, M2C_FIELD(M2C_FIELD(temp_r0_2, s32 **, 0), u8 ***, 8), M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x34));
            temp_r0_6 = M2C_FIELD(temp_r0_2, s32 **, 0);
            if (temp_r0_6 != temp_r0_2) {
                var_r7 -= 1;
                *M2C_FIELD(temp_r0_6, s32 ***, 4) = M2C_FIELD(temp_r0_6, s32 **, 0);
                M2C_FIELD(M2C_FIELD(temp_r0_6, s32 **, 0), s32 ***, 4) = (s32 **) M2C_FIELD(temp_r0_6, s32 ***, 4);
                M2C_FIELD(temp_r0_6, s32 **, 0) = var_r6;
                var_r6 = temp_r0_6;
            }
            goto loop_35;
        }
        if (temp_r0_2 != 0) {
            var_r0_2 = M2C_FIELD(temp_r0_2, s32 **, 0);
            if (var_r0_2 != temp_r0_2) {
                do {
                    temp_r1 = var_r0_2;
                    if (var_r0_2 == temp_r0_2) {
                        var_r0_2 = temp_r0_2;
                    } else {
                        var_r0_2 = M2C_FIELD(temp_r1, s32 **, 0);
                        *M2C_FIELD(temp_r1, s32 ***, 4) = M2C_FIELD(temp_r1, s32 **, 0);
                        M2C_FIELD(M2C_FIELD(temp_r1, s32 **, 0), s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
                        M2C_FIELD(temp_r1, s32 **, 0) = var_r6;
                        var_r6 = temp_r1;
                    }
                } while (var_r0_2 != temp_r0_2);
            }
            M2C_FIELD(temp_r0_2, s32 **, 0) = var_r6;
            if (var_r5 != 0) {
                do {
                    temp_r4 = var_r5;
                    var_r5 = M2C_FIELD(var_r5, s32 **, 0);
                    sub_main_00160F18(M2C_FIELD(temp_r4, s32 **, 8));
                    sub_main_00160F18(temp_r4);
                } while (var_r5 != 0);
            }
        }
        /* Duplicate return node #46. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
