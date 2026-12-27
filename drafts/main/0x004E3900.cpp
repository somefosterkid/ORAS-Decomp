//! 0x004E3900 sub_main_004E3900
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C2C8.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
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
extern "C" u8 *sub_main_004E3F90(u8 *);






static __forceinline u8 * Value1(u8 *val_1, u32 var_r6_1) { u8 *r = val_1 + ( var_r6_1 * 0xAB0 ); return r; }
extern "C" u32 sub_main_004E3900(u8 *arg0, s32 *arg1, u32 arg2, u8 *arg3, f32 arg_s0, s32 arg4) {
    f32 kept1;
    s32 sp40;
    Unk_Rec56_0019C2C8 rec_0;
    f32 sp38;
    f32 sp3C;
    f32 temp_s0;
    f32 temp_s2;
    f32 var_s0;
    s32 temp_r2;
    u32 var_r1;
    s32 var_r2;
    s32 var_sb;
    u32 var_r0;
    u32 var_r6;
    u8 temp_ip;
    s16 temp_r3;
    u8 temp_r3_c2;
    u8 temp_r3_c;
    u8 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_c;
    u8 *temp_r8;
    sub_main_0019C2C8((s32 *)&rec_0, M2C_FIELD(arg3, s32 *, 0), M2C_FIELD(arg3, s32 *, 4));
    sub_main_0019CA10((s32 *)&rec_0, arg3);
    if (sub_main_0019C2E0((s32 *)&rec_0) == 0) {
        sub_main_0019C830((s32 *)&rec_0);
    }
    if (sub_main_0019C2D8((s32 *)&rec_0, &sp38) == 0) {
        goto block_33;
    }
    var_r6 = 0;
    if (!IsIndexValid(0, (u32) M2C_FIELD(arg0, u16 *, 0x36A0))) {
        goto block_33;
    }
    temp_r8 = arg0 + 0x3400;
loop_7:
    temp_r0 = Value1(M2C_FIELD(temp_r8, u8 * *, 0x29C), var_r6);
    var_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    s32 h0 = (nw::ut::CheckFlag<u32>(var_r1, 1U)) ^ 1;
    s32 teq;
    if ((teq = h0, teq == 0)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 1) {
        goto block_32;
    }
    var_sb = 1;
    if (!(!(arg4 & 2))) {
        u32 h4 = 0x100 & ~var_r1;
        var_r2 = h4;
        if (var_r2 != 0) {
            goto block_14;
        }
        var_sb = 0;
    }
block_14:
    s32 h5 = arg4 & 4;
    if (!(!(h5))) {
        var_r2 = 0x400;
        var_r1 = 0x400 & ~var_r1;
        if ((s16)var_r1 != 0) {
            goto block_17;
        }
        var_sb = 0;
    }
block_17:
    s32 h2 = arg4 & 6;
    if (!(!(h2))) {
        temp_r0_2 = sub_main_004E3F90(temp_r0);
        if (temp_r0_2 == 0) {
            goto block_21;
        }
        if (M2C_FIELD(temp_r0_2, s32 *, 0x1CC) == 0) {
            goto block_21;
        }
        goto block_32;
    }
block_21:
    u32 h3 = 0U;
    if (var_sb == 0) {
        goto block_32;
    }
    var_r0 = 0;
    if (arg2 <= h3) {
        goto block_32;
    }
loop_24:
    if (*(s32 *)((M2C_FIELD(temp_r8, s32 *, 0x29C)) + ((var_r6 * 0xAB0) + 0x10)) == arg1[var_r0]) {
        f32 temp_s1;
        temp_r3 = *(s32 *)((M2C_FIELD(temp_r8, s32 *, 0x29C)) + ((var_r6 * 0xAB0) + 0x150));
        temp_r3_c2 = temp_r3;
        temp_r3_c = temp_r3_c2;
        kept1 = 0.0f;
        var_s0 = kept1;
        temp_ip = *(u8 *)((M2C_FIELD(temp_r8, s32 *, 0x29C)) + ((0x150 | (0x150 >> 8)) + (var_r6 * 0xAB0)));
        var_r1_2 = 1;
        if (!((u32) temp_r3_c <= 1U)) {
            var_r1_2 = temp_r3_c;
        }
        if (!((u32) var_r1_2 >= (u32) temp_ip)) {
            var_r1_2 = temp_ip;
        }
        s32 h6 = M2C_FIELD(temp_r8, s32 *, 0x29C);
        if (!((u32) var_r1_2 <= 1U)) {
            var_s0 = ((f32) var_r1_2 - 1.0f) * 0.5f * 18.0f;
        }
        temp_r1 = (u8 *) ((h6) + (var_r6 * 0xAB0));
        temp_r1_c = temp_r1;
        sp3C = kept1;
        temp_s2 = M2C_FIELD(temp_r1_c, f32 *, 0x114) - sp38;
        f32 val = M2C_FIELD(temp_r1_c, f32 *, 0x11C);
        f32 val_in = val;
        temp_s1 = val_in - sp40;
        temp_s0 = arg_s0 + var_s0;
        f32 temp_s1_in = temp_s1;
        if (!(((temp_s2 * temp_s2) + (0.0f * 0.0f) + (temp_s1_in * temp_s1_in)) >= (temp_s0 * temp_s0))) {
            return var_r0;
        }
block_32:
        var_r6 += 1;
        u32 h1 = (u32) M2C_FIELD(arg0, u16 *, 0x36A0);
        if (var_r6 < h1) {
            goto loop_7;
        }
block_33:
        var_r0 = -1U;
block_34:
        return var_r0;
    }
    var_r0 += 1;
    if (arg2 > var_r0) {
        goto loop_24;
    }
    goto block_32;
}
