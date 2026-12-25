//@flags: fpreg
//! DllTradelist:0x00009314 sub_DllTradelist_00009314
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllTradelist_000001B0(int, int);
extern "C" s32 sub_DllTradelist_000002D0(u8 *, int, s32, M2C_UNK32 *);
extern "C" s32 sub_DllTradelist_00000458(s32);
extern "C" s32 sub_DllTradelist_000008D0(float *);
extern "C" s32 sub_DllTradelist_000008D8(s32 *, u8 *, int, int);
extern "C" s32 sub_DllTradelist_00008ADC(u8 *);






extern "C" void sub_DllTradelist_00009314(u8 *arg0) {
    M2C_UNK32 sp0;
    s32 sp4;
    s32 sp8;
    f32 spC;
    s32 sp10;
    s32 sp1C;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;

    sub_DllTradelist_000008D0(&spC);
    sub_DllTradelist_000008D8(&sp10, arg0, 1, 0x148);
    var_r4 = 0;
    temp_r6 = M2C_FIELD(&sp10, s32 *, 0);
    temp_r7 = M2C_FIELD(&sp10, s32 *, 4);
    temp_r8 = M2C_FIELD(&sp10, s32 *, 8);
    if ((s32) (sub_DllTradelist_00000458(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC)) + 1) > 0) {
loop_4:
        temp_r0 = arg0 + (var_r4 * 0xC);
        temp_r2 = temp_r0 + 0xC00;
        temp_r2_2 = temp_r2 + 0x328;
        M2C_FIELD(temp_r2, s32 *, 0x328) = temp_r6;
        M2C_FIELD(temp_r2_2, s32 *, 4) = temp_r7;
        M2C_FIELD(temp_r2_2, s32 *, 8) = temp_r8;
        temp_s0 = (f32) M2C_FIELD((var_r4 * 0x10), s32 *, 0xCC20) + spC;
        M2C_FIELD(temp_r0, f32 *, 0xF28) = temp_s0;
        temp_r1 = (M2C_FIELD(arg0, s32 *, 0x124) * 0xC8) - 0x5F;
        if (temp_s0 > ((f32) temp_r1 - 300.0f)) {
            temp_s0_2 = temp_s0 - (f32) temp_r1;
            M2C_FIELD(temp_r0, f32 *, 0xF28) = temp_s0_2;
            temp_r1_2 = (M2C_FIELD(arg0, s32 *, 0x124) * 0xC8) - 0x5F;
            if (temp_s0_2 > ((f32) temp_r1_2 - 300.0f)) {
                temp_s0_3 = temp_s0_2 - (f32) temp_r1_2;
                M2C_FIELD(temp_r0, f32 *, 0xF28) = temp_s0_3;
                temp_r1_3 = (M2C_FIELD(arg0, s32 *, 0x124) * 0xC8) - 0x5F;
                if ((u32)temp_s0_3 > (u32)((f32) temp_r1_3 - 300.0f)) {
                    M2C_FIELD(temp_r0, f32 *, 0xF28) = (f32) (temp_s0_3 - (f32) temp_r1_3);
                }
            }
        }
        var_r4 += 1;
        if ((s32) (sub_DllTradelist_00000458(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC)) + 1) > var_r4) {
            if (var_r4 < 0x20) {
                goto loop_4;
            } else {
                sub_DllTradelist_000001B0(0, 0);
            }
        }
    }
    sub_DllTradelist_00008ADC(arg0);
    var_r4_2 = 0;
    do {
        sub_DllTradelist_000008D8(&sp1C, arg0, 1, M2C_FIELD((var_r4_2 * 4), s32 *, 0xCE30));
        sp0 = M2C_FIELD(&sp1C, M2C_UNK32 *, 0);
        sp4 = M2C_FIELD(&sp1C, s32 *, 4);
        sp8 = M2C_FIELD(&sp1C, s32 *, 8);
        temp_r0_2 = M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x10A8);
        if (temp_r0_2 == -1) {
            sp0 = 0xC3960000;
            sub_DllTradelist_000002D0(arg0, 1, M2C_FIELD((var_r4_2 * 4), s32 *, 0xCE30), &sp0);
        } else {
            sp0 = M2C_FIELD((arg0 + (temp_r0_2 * 0xC)), M2C_UNK32 *, 0xF28);
            sub_DllTradelist_000002D0(arg0, 1, M2C_FIELD((var_r4_2 * 4), s32 *, 0xCE30), &sp0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
}
