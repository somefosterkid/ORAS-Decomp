//! 0x0027E640 sub_main_0027E640
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_sub_001797E4_Arg0.h"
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


extern "C" s32 sub_main_00160984(Unk_sub_001797E4_Arg0 *, s32);
extern "C" s32 sub_main_00161244(u8 *, s32, Unk_sub_001797E4_Arg0 *, int);
extern "C" s32 sub_main_0016239C(s32, s32);
extern "C" s32 sub_main_00163BB8(Unk_sub_001797E4_Arg0 *);
extern "C" s32 sub_main_00163CD0(Unk_sub_001797E4_Arg0 *);
extern "C" s32 sub_main_00163ED0(Unk_sub_001797E4_Arg0 *, int);
extern "C" s32 sub_main_00163EE8(Unk_sub_001797E4_Arg0 *, s32);
extern "C" s32 sub_main_0016ACB8(u8 *, int);
extern "C" s32 sub_main_001735A0(Unk_sub_001797E4_Arg0 *, u16, int);
extern "C" s32 sub_main_0017363C(s32 * *, int);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" void sub_main_001797E4(Unk_sub_001797E4_Arg0 *, u32, u32);
extern "C" u8 *sub_main_0017F058(u8 *, s32);
extern "C" s32 sub_main_00297E8C(Unk_sub_001797E4_Arg0 *, s32);
extern u8 data_002829B8[];













extern s32 data_005DAC48;
extern s32 sub_main_002829B8;

extern "C" s32 sub_main_0027E640(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5) {
    u8 *arg3_c = arg3;
    Unk_sub_001797E4_Arg0 sp0;
    s32 *sp40;
    s32 sp4C[17];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    s32 var_r4_2;
    u32 var_r4;
    u8 *temp_r0;

    temp_r0 = sub_main_0017F058(arg0, arg1);
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    sub_main_001736A0(&sp40, var_r0 + 0x58);
    sub_main_00163BB8(&sp0);
    sub_main_001735A0(&sp0, M2C_FIELD(arg0, u16 *, 0x20), 1);
    if (sub_main_00163EE8(&sp0, arg1) != 0) {
        sub_main_00163ED0(&sp0, 0x27);
        sp4C[0] = (s32) (M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg2, u32 *, 0)) >> 3;
        sub_main_001797E4(&sp0, (u32) &sp4C[0], 4U);
        temp_r5 = M2C_FIELD(arg2, s32 *, 4);
        var_r4 = M2C_FIELD(arg2, u32 *, 0);
        if (var_r4 != temp_r5) {
            do {
                sub_main_001797E4(&sp0, var_r4, 8U);
                var_r4 += 8;
            } while (var_r4 != temp_r5);
        }
        temp_r0_2 = M2C_FIELD(arg3_c, s32 *, 4) - M2C_FIELD(arg3_c, s32 *, 0);
        temp_r0_3 = (0 + (temp_r0_2 << 0x20) + (0x84210843 * temp_r0_2)) >> 0x20;
        sp4C[0] = (temp_r0_3 >> 7) - (temp_r0_3 >> 0x1F);
        sub_main_001797E4(&sp0, (u32) &sp4C[0], 4U);
        var_r4_2 = M2C_FIELD(arg3_c, s32 *, 0);
        temp_r5_2 = M2C_FIELD(arg3_c, s32 *, 4);
        if (var_r4_2 != temp_r5_2) {
            do {
                sub_main_00297E8C(&sp0, var_r4_2);
                var_r4_2 += 0xF8;
            } while (var_r4_2 != temp_r5_2);
        }
        sub_main_00160984(&sp0, arg4);
        if (arg1 != 0) {
            sub_main_0016239C(arg1, arg5);
        }
        M2C_FIELD(&data_002829B8, s32 **, 0x98) = &sub_main_002829B8;
        if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
            if (sub_main_0016ACB8(arg0, 0x10) != 0) {
                sub_main_0017363C(&sp40, 0);
            }
        }
        temp_r4 = sub_main_00161244(arg0, arg1, &sp0, 0);
        sub_main_00163CD0(&sp0);
        sp40 = &data_005DAC48;
        sub_main_0017363C(&sp40, 0);
        return temp_r4;
    }
    sub_main_00163CD0(&sp0);
    sp40 = &data_005DAC48;
    sub_main_0017363C(&sp40, 0);
    return 0;
}
