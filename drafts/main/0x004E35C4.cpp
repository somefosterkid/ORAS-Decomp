//@flags: fpreg
//! 0x004E35C4 sub_main_004E35C4
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, s32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_0019C2C8(s32 *, s32, s32);
extern "C" s32 sub_main_0019C2D8(s32 *, f32 *);
extern "C" s32 sub_main_0019C2E0(s32 *);
extern "C" s32 sub_main_0019C830(s32 *);
extern "C" s32 sub_main_0019CA10(s32 *, u8 *);
extern "C" s32 sub_main_004DC198(s32, s32 *, s8, f32);
extern "C" u8 *sub_main_004E3F90(void);







static s32 sub_main_004E35C4_body(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 uninit_s16, f32 uninit_s17, f32 arg_s2, s32 k0) {
    s32 arg3_s = arg3;
    u8 *arg0_s = arg0;
    f32 sp38;
    s32 arg2_s = arg2;
    s32 sp0[14];
    f32 sp3C;
    f32 sp40;
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    u32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    s32 var_r7;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    sub_main_0019C2C8(sp0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    sub_main_0019CA10(sp0, arg1);
    if (sub_main_0019C2E0(sp0) == 0) {
        sub_main_0019C830(sp0);
    }
    var_r0 = sub_main_0019C2D8(sp0, &sp38);
    if (var_r0 == 0) {
        return var_r0;
    }
    var_r4 = 0;
    if (!(!IsIndexValid(0, (u32) M2C_FIELD(arg0_s, u16 *, 0x36A0)))) {
        temp_r5 = arg0_s + 0x3400;
        u8 *temp_r5_s = temp_r5;
        s32 limit_s = 0x45FD2000;
loop_7:
        s32 val = M2C_FIELD(temp_r5, s32 *, 0x29C);
        temp_r1 = M2C_FIELD((val + (var_r4 * 0xAB0)), s32 *, 4);
        s32 teq;
        if ((teq = (nw::ut::CheckFlag<u32>(temp_r1, 1U)) ^ 1, teq == 0)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        if (var_r2 == 1) {
            var_r7 = 1;
            if (!(!(arg3 & 2))) {
                if (!nw::ut::CheckFlag<u32>(temp_r1, 0x100U)) {
                    goto block_14;
                }
                var_r7 = 0;
            }
block_14:
            if (!(!(arg3_s & 4))) {
                if (!nw::ut::CheckFlag<u32>(temp_r1, 0x400U)) {
                    goto block_17;
                }
                var_r7 = 0;
            }
block_17:
            if (!(!(arg3_s & 6))) {
                temp_r0 = sub_main_004E3F90();
                if (temp_r0 == 0) {
                    goto block_21;
                }
                if (M2C_FIELD(temp_r0, s32 *, 0x1CC) == 0) {
                    goto block_21;
                }
                goto block_29;
            }
block_21:
            if (var_r7 == 0) {
                goto block_29;
            }
            temp_r0_2 = M2C_FIELD(temp_r5, u8 * *, 0x29C) + (var_r4 * 0xAB0);
            var_s0 = M2C_FIELD(temp_r0_2, f32 *, 0x118) - uninit_s16;
            if (!(var_s0 >= 0.0f)) {
                var_s0 = -var_s0;
            }
            if (!(var_s0 >= uninit_s17)) {
            } else {
                goto block_29;
            }
            temp_s1 = M2C_FIELD(temp_r0_2, f32 *, 0x40) - sp38;
            f32 temp_s1_s = temp_s1;
            temp_s2 = M2C_FIELD((temp_r0_2 + 0x114), f32 *, 4) - sp3C;
            f32 temp_s0_s = ((f32) (M2C_FIELD((temp_r0_2 + 0x114), f32 *, 8) - sp40));
            if (M2C_BITWISE(s32, ((temp_s1 * temp_s1_s) + (temp_s2 * temp_s2) + (((f32) (M2C_FIELD((temp_r0_2 + 0x114), f32 *, 8) - sp40)) * temp_s0_s))) >= limit_s) {
                goto block_29;
            }
            f32 arg_s2_in = arg_s2;
            u8 *temp_r5_s_29c = temp_r5_s + 0x29C;
            if (sub_main_004DC198(M2C_FIELD(temp_r5_s_29c, s32 *, 0x0) + (var_r4 * 0xAB0), sp0, arg2_s, arg_s2_in) == 0) {
                goto block_29;
            }
            var_r0 = M2C_FIELD(temp_r5_s_29c, s32 *, 0x0) + (var_r4 * 0xAB0);
block_28:
            return var_r0;
        }
block_29:
        var_r4 += 1;
        if ((u32) M2C_FIELD(arg0, u16 *, 0x36A0) > var_r4) {
            goto loop_7;
        }
    }
    return 0;
}

extern "C" s32 sub_main_004E35C4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 uninit_s16, f32 uninit_s17, f32 arg_s2) {
    return sub_main_004E35C4_body(arg0, arg1, arg2, arg3, uninit_s16, uninit_s17, arg_s2, 0);
}
