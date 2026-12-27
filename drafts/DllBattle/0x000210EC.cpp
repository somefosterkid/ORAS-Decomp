//@flags: fpreg
//! DllBattle:0x000210EC sub_DllBattle_000210EC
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


extern "C" s32 sub_DllBattle_000003A8(u16 a, u8 b, u32 c);
extern "C" s32 sub_DllBattle_00000838(u16);
extern "C" s32 sub_DllBattle_0006783C(u8 *, s32);
extern "C" s32 sub_DllBattle_0006D9E0(int, int, int, int);
extern "C" s32 sub_DllBattle_0007126C(int, int);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" u32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" u32 sub_DllBattle_0007A8BC(u8 *, s32);
extern "C" u32 sub_DllBattle_0007A934(u8 *, s32);













extern "C" u16 sub_DllBattle_000210EC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4, u8 *arg5) {
    arg2 = arg2;
    s32 var_r7;
    s32 temp_r0_2;
    s32 temp_r5;
    u16 temp_r4;
    u16 var_r0_2;
    u32 temp_r0_3;
    u32 var_r0;
    u8 temp_r0;
    s32 var_r0_3;
    u8 *temp_r5_2;
    u8 *var_r5;
    u8 * h1 = arg3;
    var_r5 = h1;
    if (!(sub_DllBattle_00000838(M2C_FIELD(h1, u16 *, 0)) != 2)) {
        var_r7 = 0xA;
    } else {
        var_r7 = 8;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(var_r5, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2, u8 *, 0x19));
    sub_DllBattle_0007126C(0x3C, 0x1FU);
    sub_DllBattle_0007126C(0x53, 0U);
    sub_DllBattle_000716F0(arg0, 0x3E);
    {
        u8 rc = sub_DllBattle_00071668(0x3C);
        temp_r0 = rc;
    }
    if (!(temp_r0 == 0x1F)) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) temp_r0 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u32 h3 = temp_r5 + (temp_r0 * 4);
        temp_r5_2 = (u8 *) (h3);
        if (!(M2C_FIELD(temp_r5_2, u8 **, 0x84) != 0)) {
            s32 h0 = 0;
            sub_DllBattle_000003A8(h0, h0, h0);
        }
        var_r5 = M2C_FIELD(temp_r5_2, u8 **, 0x84);
    }
    if (sub_DllBattle_00071668(0x53) != 0) {
        goto block_23;
    }
    if (!(arg4 == 0)) {
        temp_r0_2 = sub_DllBattle_0006783C(var_r5, var_r7);
        switch (temp_r0_2) {
        case 8:
            if ((s32) M2C_FIELD(var_r5, s8 *, 0x104) < 6) {
                goto block_23;
            }
            break;
        case 0xA:
            if ((s32) M2C_FIELD(var_r5, s8 *, 0x106) < 6) {
                goto block_23;
            }
            break;
        case 9:
            if ((s32) M2C_FIELD(var_r5, s8 *, 0x105) > 6) {
                goto block_23;
            }
            break;
        case 0xB:
            if ((s32) M2C_FIELD(var_r5, s8 *, 0x107) <= 6) {
                break;
            }
block_23:
            var_r0_2 = sub_DllBattle_0007A8BC(var_r5, var_r7);
            goto block_25;
        }
    }
    var_r0_2 = sub_DllBattle_0007A934(var_r5, var_r7);
block_25:
    sub_DllBattle_0007180C(0x12, M2C_FIELD(h1, u16 *, 0));
    sub_DllBattle_0007180C(0x16, M2C_FIELD(h1, u8 *, 6));
    sub_DllBattle_0007180C(0x1B, M2C_FIELD(h1, u8 *, 7));
    sub_DllBattle_0007126C(0x34, var_r0_2);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    sub_DllBattle_00071748(0x54, 0);
    sub_DllBattle_000716F0(arg0, 0x40);
    {
        u16 rc = (u16) sub_DllBattle_00071668(0x34);
        temp_r4 = rc;
    }
    {
        s32 h4 = sub_DllBattle_00071668(0x36);
        u32 rc = temp_r4 * h4;
        temp_r0_3 = rc;
    }
    var_r0 = temp_r0_3 >> 0xC;
    if (!((temp_r0_3 & 0xFFFU) <= 0x800U)) {
        var_r0 += 1;
    }
    var_r0 = (u16) var_r0;
    u16 h2 = (u16) var_r0;
    var_r0_3 = sub_DllBattle_00071668(0x54);
    if (!(var_r0_3 == 0)) {
        var_r0_3 = 1;
    }
    *arg5 = var_r0_3;
    sub_DllBattle_000715CC();
    return h2;
}
