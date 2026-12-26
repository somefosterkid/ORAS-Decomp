//! 0x0014C804 sub_main_0014C804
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_00165F5C(u8 * *, s32, int);
extern "C" u8 *sub_main_00166004(s32 *, s32, s32, s32 *);
extern "C" u8 *sub_main_00166284(s32 *, s32, s32);
extern "C" s32 sub_main_00167A7C(u8 *);
extern "C" s32 sub_main_00167B0C(u8 *, s32, const void *);
extern "C" s32 sub_main_00167CC0(u8 *, s32, s32, u8 *);







extern s32 data_005A55FC;
extern s32 data_006173F0;

static __forceinline u8 * Piece1(s32 *spC, s32 arg2, s32 sp54) { return sub_main_00166284(&spC[0], arg2, sp54); }
static __forceinline void Step1(s32 sp60, M2C_UNK32 sp64, s32 *sp18, s32 var_r1_3) {
    s32 var_r1_4;
    M2C_FIELD(sp18, s8 *, 0x4) = (s8) var_r1_3;
    var_r1_4 = sp60;
    if (!(var_r1_4 == 0)) {
        var_r1_4 = 1;
    }
    M2C_FIELD(sp18, s8 *, 0x5) = (s8) var_r1_4;
    M2C_FIELD(sp18, M2C_UNK32 *, 0x8) = sp64;
}
//! 0x0014C804 sub_main_0014C804
extern "C" void sub_main_0014C804(u8 *arg0, s32 arg1, s32 arg2, const void *arg3) {
    s32 arg1_c = arg1;
    s32 sp2C;
    s32 sp30;
    s32 twinVec[3];
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    M2C_UNK32 sp64;
    u8 *sp0;
    u8 *sp4;
    s32 sp8;
    s32 spC[3];
    s32 sp18[4];
    u8 sp28;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r2;
    u8 *var_r3;
    sub_main_00167A7C(&sp28);
    if (!(arg3 == 0)) {
        sub_00145334(&sp28, arg3, 0x4C);
    }
    if (!(sp28 == 2)) {
        const void * arg3_t3 = arg3;
        s32 a_78 = arg2;
        sub_main_00167B0C(arg0, a_78, arg3_t3);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    var_r3 = 0;
    if (!(sp4C == 0)) {
        if (sp4C == 1) {
            goto block_28;
        }
        if (sp4C == 2) {
            goto loop_36;
        }
    } else {
        temp_r2 = twinVec[0] - 0x8057;
        if (!(twinVec[0] != 0x8057)) {
            var_r2 = 2;
        } else {
            if (!(twinVec[0] > 0x8057)) {
                temp_r0 = (twinVec[0] - 0x8000) - 0x51;
                if (!(temp_r0 != 0)) {
                    var_r2 = 1;
                    goto block_23;
                }
                if (!(temp_r0 != 5)) {
                    var_r2 = 4;
                    goto block_23;
                }
            } else {
                if (!(temp_r2 != 1)) {
                    var_r2 = 0;
                    goto block_23;
                }
                if (!(((temp_r2 - 0xD00) - 0xB) != 0)) {
                    var_r2 = 3;
                    goto block_23;
                }
            }
loop_20:
            if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
            goto loop_20;
        }
block_23:
        M2C_FIELD(sp18, s8 *, 0x8) = 0;
        sp4 = 0;
        M2C_FIELD(sp18, u8 *, 0x9) = 1;
        sp8 = sp2C;
        spC[0] = sp30;
        sp18[0] = twinVec[2];
        spC[1] = sp50;
        spC[2] = twinVec[1] | sp54;
        sp18[1] = var_r2;
        var_r1 = sp58;
        if (!(var_r1 == 0)) {
            var_r1 = 1;
        }
        M2C_FIELD(sp18, M2C_UNK32 *, 0x8) =  var_r1;
        var_r1_2 = sp5C;
        if (!(var_r1_2 == 0)) {
            var_r1_2 = 1;
        }
        M2C_FIELD(sp18, u8 *, 0x9) = (s8) var_r1_2;
        sp4 = sub_main_00166004(&sp8, arg2, var_r2, &sp18[0]);
        sub_main_00165F5C(&sp4, arg2, 0);
        var_r3 = sp4;
        goto block_35;
block_28:
        {
            s8 *at_4 = &M2C_FIELD(sp18, s8 *, 0x4);
            *at_4 = 0;
        }
        sp0 = 0;
        M2C_FIELD(sp18, s8 *, 0x5) = 1;
        M2C_FIELD(sp18, M2C_UNK32 *, 0x8) = 0;
        M2C_FIELD(sp18, s8 *, 0xC) = 0;
        spC[0] = sp2C;
        spC[1] = sp30;
        spC[2] = twinVec[1] | sp54;
        sp18[0] = twinVec[2];
        var_r1_3 = sp58;
        if (!(var_r1_3 == 0)) {
            var_r1_3 = 1;
        }
        Step1(sp60, sp64, sp18, var_r1_3);
        var_r1_5 = sp5C;
        if (!(var_r1_5 == 0)) {
            var_r1_5 = 1;
        }
        M2C_FIELD(sp18, s8 *, 0xC) = (s8) var_r1_5;
        sp0 = Piece1(spC, arg2, sp54);
        sub_main_00165F5C(&sp0, arg2, 0);
        var_r3 = sp0;
    }
block_35:
    sp0 = &sp28;
    sub_main_00167CC0(arg0, arg1_c, arg2, var_r3);
    return;
loop_36:
    if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
        M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
    }
    goto loop_36;
}
