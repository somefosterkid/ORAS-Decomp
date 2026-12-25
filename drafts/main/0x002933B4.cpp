//! 0x002933B4 sub_main_002933B4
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


extern "C" s32 sub_main_00163BB8(s32 *);
extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" s32 sub_main_00163EB4(s32, s32 *);
extern "C" u8 *sub_main_00173464(...);
extern "C" s32 sub_001735B0(s32, int, u32);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" u8 *sub_main_001789EC(u8 *);
extern "C" u8 *sub_main_0017F058(u8 *);
extern "C" s32 sub_main_00233D88(...);
extern "C" s32 sub_main_002AED1C(...);
extern "C" s32 sub_main_002AEFF4(s32);
extern "C" s32 sub_main_004AD130(u8 *);













extern s32 data_005DAA58;

extern "C" void sub_main_002933B4(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, u8 *arg4, f32 arg5) {
    u8 *arg4_c = arg4;
    s32 sp4;
    s32 spC;
    s32 sp10[19];
    s32 sp14;
    s32 sp18;
    s32 *sp58;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r3;
    u8 *temp_r6;
    u8 *var_r0_2;
    u8 *var_r1;

    temp_r6 = sub_main_001789EC(arg0);
    temp_r0 = sub_main_0017F058(arg0);
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    sub_main_001736A0(&sp58, var_r0 + 0x58);
    var_r1 = M2C_FIELD(temp_r6, u8 **, 0x38);
    temp_r3 = var_r1;
    var_r0_2 = M2C_FIELD(var_r1, u8 **, 4);
    if (var_r0_2 != 0) {
        do {
            if ((u32) M2C_FIELD(var_r0_2, u16 *, 0x10) >= arg1) {
                var_r1 = var_r0_2;
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 8);
            } else {
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
            }
        } while (var_r0_2 != 0);
    }
    if ((var_r1 == temp_r3) || ((u32) M2C_FIELD(var_r1, u16 *, 0x10) > arg1)) {
        var_r1 = temp_r3;
    }
    if (var_r1 == temp_r3) {
        sp58 = &data_005DAA58;
        sub_main_0017363C(&sp58);
        goto block_14;
    }
    var_r6 = M2C_FIELD(var_r1, s32 *, 0x14);
    sp58 = &data_005DAA58;
    sub_main_0017363C(&sp58);
    if (var_r6 == 0) {
block_14:
        var_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u32), 0x2C)(arg0, arg1);
        if ((var_r6 == 0) && (arg1 == 1)) {
            *arg4_c = 0;
        } else {
            goto block_17;
        }
    } else {
block_17:
        sp14 = sub_main_002AEFF4(arg2);
        sub_main_00163BB8(&sp18);
        *arg4_c = 0;
        if (var_r6 != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x80), s32 (**)(), 8)();
            sub_main_00233D88(var_r6, arg2, &sp18, arg4_c, arg5);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x80), s32 (**)(u8 *), 0xC)(arg0 + 0x80);
        } else {
            *arg4_c = 1;
            temp_r6_2 = sub_main_004AD130(arg0 + 0x2C);
            sp10[0] = 0x80010002;
            temp_r0_2 = sub_main_00173464(&sp58, &sp10[0]);
            spC = M2C_FIELD(temp_r0_2, s32 *, 8);
            M2C_FIELD(&sp4, s32 *, 0) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
            M2C_FIELD(&sp4, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
            sub_main_00163EB4(temp_r6_2 + 0x20, &sp4);
        }
        if (*arg4_c != 0) {
            sub_001735B0(arg3, 0, arg1);
            sub_main_002AED1C(arg3, sub_main_004AD130(arg0 + 0x2C), sp14, &sp18);
        }
        sub_main_00163CD0(&sp18);
    }
}
