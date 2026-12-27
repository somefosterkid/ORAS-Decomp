//@flags: fpreg
//! 0x0045DA04 sub_main_0045DA04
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00124D34(u32, u32, u32);
extern "C" s32 sub_main_00125140(u32, u32, u32);
extern "C" u32 sub_main_001F4964(s32 *, s32 *, u8 *);
extern "C" u8 **sub_main_0036BC0C(u8 **);
extern "C" s32 sub_main_0036C360(u8 *);
extern "C" s32 sub_main_0036C530(u8 *);








static inline void TwinHeld(u32 temp_r0, u32 temp_r1_3, u32 temp_r2_3, int kHeld)
{
    if (!(temp_r2_3 == kHeld)) {
      sub_main_00124D34(temp_r0, temp_r1_3, temp_r2_3);
    }
}

static __forceinline bool Ask1(u32 temp_r1) {
    if (!(temp_r1 == 0x11)) {
        return true;
    }
    return false;
}

static __forceinline u8 ** Step1(void *arg1_in) {
    u8 **var_r0;
    var_r0 = sub_main_001235A8(0x2C, arg1_in);
        if (!(var_r0 == 0)) {
            var_r0 = sub_main_0036BC0C(var_r0);
        }
    return var_r0;
}
extern "C" s32 sub_main_0045DA04(u8 *arg0, void *arg1) {
    void * h3 = arg1;
    s32 sp0;
    s32 sp4;
    u8 sp8;
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r5;
    s32 var_sb;
    s32 var_sl;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u8 **var_r0;
    var_sb = 2;
    temp_r0 = sub_main_001F4964(&sp0, &sp4, &sp8);
    if ((s32) (temp_r0 & 0x80000000) < 0) {
        temp_r1 = (u32) (temp_r0 & 0x3FC00) >> 0xA;
        temp_r0 = temp_r0;
        if (temp_r1 == 0x11) {
            temp_r2 = (u32) (temp_r0 << 0x16) >> 0x16;
            if ((s32) temp_r2 < 0x154) {
                goto block_5;
            }
            if ((s32) temp_r2 >= 0x168) {
                goto block_5;
            }
block_4:
            var_sb = 1;
            goto block_36;
        }
block_5:
        if (!Ask1(temp_r1)) {
            temp_r2_2 = (u32) (temp_r0 << 0x16) >> 0x16;
            if ((s32) temp_r2_2 < 0x168) {
                goto block_8;
            }
            if ((s32) temp_r2_2 <= 0x185) {
                goto block_36;
            }
        }
block_8:
        const u32 &jt = temp_r1;
        if (!(jt != 0x11)) {
            temp_r1_2 = (u32) (temp_r0 << 0x16) >> 0x16;
            if ((s32) temp_r1_2 < 0x186) {
                goto block_11;
            }
            if ((s32) temp_r1_2 < 0x190) {
                goto block_36;
            }
        }
block_11:
        temp_r1_3 = __current_pc();
        temp_r2_3 = temp_r0 >> 0x1F;
        TwinHeld(temp_r0, temp_r1_3, (u16)temp_r2_3, 0);
    } else {
        if (!(M2C_FIELD(arg0, s32 *, 8) != sp0)) {
            if (sp4 != 1) {
                goto block_17;
            }
        } else {
block_17:
            goto block_36;
        }
        if (sp8 == 0) {
            goto block_36;
        }
        u8 * h2 = arg0;
        {
            temp_r0_2 = (sub_main_0036C360(M2C_FIELD(h2, u8 **, 0)));
        }
        if (!(temp_r0_2 == 0)) {
            if (temp_r0_2 == 3) {
                goto block_4;
            }
            goto block_36;
        }
        temp_r7 = M2C_FIELD(h2, s32 *, 0xC);
        temp_fp = M2C_FIELD(h2, s32 *, 8);
        var_sl = 1;
        void * arg2_0 = h3;
        var_r0 = Step1(arg2_0);
        var_r5 = 0;
        if (!(temp_fp <= 0)) {
            do {
                if (!(M2C_FIELD(*var_r0, s32 (**)(u8 **, u8 *, s32), 8)(var_r0, ((u8 *) (temp_r7 + (var_r5 * 0x30))) + 0x10, 0) == 0)) {
                    s32 h0 = temp_r7;
                    s32 h1 = h0 + (var_r5 * 0x30);
                    if (((M2C_FIELD(((u8 *) (h0 + (var_r5 * 0x30))), s32 *, 8) ^ M2C_FIELD(*var_r0, s32 (**)(u8 **), 0x1C)(var_r0)) | M2C_FIELD((((u8 *) (h1)) + 8), s32 *, 4)) == 0) {
                        goto block_28;
                    }
                }
                var_sl = 0;
                goto block_29;
block_28:
                M2C_FIELD(*var_r0, s32 (**)(u8 **), 0xC)(var_r0);
                var_r5 += 1;
            } while (var_r5 < temp_fp);
        }
block_29:
        if (!(var_r0 == 0)) {
            M2C_FIELD(*var_r0, s32 (**)(u8 **), 4)(var_r0);
        }
        s32 h5 = var_sl;
        if (!(h5 == 0)) {
            var_sb = 0;
        }
        if (!(sub_main_0036C530(M2C_FIELD(h2, u8 **, 0)) == 0)) {
            sub_00126174(0, 0, 0);
            temp_r1_4 = __current_pc();
            {
                u8 * c113_0 = M2C_FIELD(h2, u8 **, 0);
                temp_r0_3 = M2C_FIELD(c113_0, u32 *, 0x10a00);
            }
            temp_r2_4 = temp_r0_3 >> 0x1F;
            if (temp_r2_4 == 0) {
                goto block_36;
            }
            sub_main_00125140(temp_r0_3, temp_r1_4, temp_r2_4);
        }
    }
block_36:
    return var_sb;
}
