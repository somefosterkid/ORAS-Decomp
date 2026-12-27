//! DllKawaigari:0x0003A510 sub_DllKawaigari_0003A510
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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


extern "C" s32 sub_DllKawaigari_0003A6F8(...);
extern "C" s32 sub_DllKawaigari_0003A88C(...);
extern "C" s32 sub_DllKawaigari_0003A9DC(...);
extern "C" s32 sub_DllKawaigari_0003AD40(...);




static __forceinline bool Op1(const s32 &a, const s32 &b) { return a > b; }
extern "C" s32 sub_DllKawaigari_0003A510(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 sp0[1];
    s32 temp_r5_2;
    s32 temp_r0_2;
    s32 temp_r2_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    u16 temp_r0;
    u16 temp_r2;
    u16 h8;
    sub_DllKawaigari_0003AD40((u16 (*)[]) &sp0[0], arg1, arg2, arg3);
    switch (arg0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 7:
        goto sw0_7;
    case 0:
        return 0;
    case 6:
        return 0;
    case 8:
        goto sw0_8;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_1:
    return sub_DllKawaigari_0003A9DC((u16 (*)[]) &sp0[0]);
sw0_2:
sw0_3:
    return sub_DllKawaigari_0003A88C((u16 (*)[]) &sp0[0]);
sw0_4:
    var_r0 = 0;
    var_r1 = 0;
    s32 var_ip = 0;
    for (;;) {
        s32 h10 = 0xFF49;
        temp_r2 = (&sp0[0])[var_r1];
        s32 h6 = 0xFF00;
        if (temp_r2 == 0) {
            goto block_29;
        }
        temp_r5 = (temp_r2 - h6) - 0x49;
        if (temp_r2 != h10) {
            if (!(Op1((s32) temp_r2, 0xFF49))) {
                s32 h7 = (temp_r2 - 0xFF00) - 0x41;
                temp_r2_2 = h7;
                if (!(temp_r2_2 == 0)) {
                    if (temp_r2_2 == 4) {
                        goto block_21;
                    }
                    goto block_27;
                }
block_21:
                goto block_25;
            }
            if (temp_r5 == 6) {
                goto block_25;
            }
            if (temp_r5 != 0xC) {
                goto block_27;
            }
        }
        var_ip = 1;
        var_r0 += 1;
        goto block_28;
block_25:
        if (!(var_ip != 0)) {
            var_r0 += 1;
        }
block_27:
        var_ip = 0;
block_28:
        var_r1 += 1;
    }
block_29:
    s32 h2 = var_r0;
    if (!(h2 >= 3)) {
        s32 h5 = h2;
        if (h5 == 2) {
            return 1;
        }
        return 0;
sw0_5:
sw0_7:
        u16 * h0 = &sp0[0];
        var_r1_2 = 0;
        var_r2 = 0;
loop_33:
        temp_r0 = (h0)[var_r2];
        h8 = temp_r0;
        u16 h9 = h8;
        if (h9 != 0) {
            s32 h3 = 0xFF00;
            if (!((u32) ((h9 - 0xFF00) - 0x41) > 0x19U)) {
                temp_r5_2 = (h9 - 0xFF00) - 0x49;
                s32 h1 = 0xFF49;
                if (h9 == 0xFF49) {
                    goto block_44;
                }
                if (!((s32) h9 > h1)) {
                    temp_r0_2 = (h9 - h3) - 0x41;
                    h1 = temp_r0_2;
                    if (!(h1 == 0)) {
                        if (h1 == 4) {
                            goto block_40;
                        }
                        goto block_45;
                    }
block_40:
                    goto block_44;
                }
                if (!(temp_r5_2 == 6)) {
                    if (temp_r5_2 == 0xC) {
                        goto block_44;
                    }
                } else {
block_44:
                    var_r1_2 += 1;
                }
block_45:
                var_r2 += 1;
                goto loop_33;
            }
            if (!((u32) ((h9 - 0x3000) - 0x130) <= 0x5FU)) {
                u16 h4 = h9;
                if ((u32) ((h4 - 0xA000) - 0x960) <= 0x1FU) {
                    goto block_49;
                }
            } else {
block_49:
                goto block_44;
            }
            if (!((u32) (h9 - 0xAC00) <= 0x2BAFU)) {
                s32 h11 = (h9 - 0xD000) - 0x7B0;
                if ((u32) (h11) <= 0x4FU) {
                    goto block_53;
                }
            } else {
block_53:
                goto block_44;
            }
            var_r2 += 1;
            goto loop_33;
        }
        if (var_r1_2 < 3) {
            goto block_57;
        }
    }
    return 7;
block_57:
    if (var_r1_2 != 2) {
sw0_0:
sw0_6:
block_58:
        return 0;
    }
block_59:
    return 1;
sw0_8:
    return sub_DllKawaigari_0003A6F8(&sp0[0]);
}
