//@flags: fpreg
//! 0x004A73D8 sub_main_004A73D8
#include "types.h"
#include "Unk_Rec8_0017CA44.h"
#include "Unk_Rec12_0017CA44.h"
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


extern "C" s32 sub_00126174(...);
extern "C" u64 sub_main_0012FBDC(s32 *);
extern "C" s32 sub_main_0017CA44(...);



extern "C" s32 sub_main_004A73D8(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 sp1C;
    s32 sp24;
    Unk_Rec8_0017CA44 rec_38;
    Unk_Rec12_0017CA44 rec_40;
    s32 temp_r0;
    s32 temp_r0_6;
    s32 temp_r1;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 var_r2;
    s32 var_r4;
    s32 var_r6;
    s32 var_r8;
    s32 var_sb;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 var_r1;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 var_r0;
    u8 *var_r4_2;
    u8 *var_r5;
    if (!(arg2 != 0x20)) {
        if (arg1 == 0) {
            goto block_3;
        }
        var_sb = 0;
        var_r4 = 0;
        goto loop_7;
    }
block_3:
    sub_00126174(0, 0, 0);
block_4:
    return 0;
block_5:
    if (!((u32) var_r4 < 0x20U)) {
        sub_00126174(0, 0, 0);
        var_r0 = M2C_FIELD(arg0, u8 *, 0x101C90);
    } else {
loop_7:
        var_r0 = M2C_FIELD((arg0 + var_r4), u8 *, 0x101C90);
    }
    if (!(var_r0 != 2)) {
        arg1[var_sb] = var_r4;
        var_sb += 1;
    }
    var_r4 += 1;
    if (var_r4 < 0x20) {
        goto block_5;
    }
    if (!(var_sb != 0)) {
        return 0;
    }
    temp_r0 = var_sb - 1;
    var_r8 = 0;
    sp1C = temp_r0;
    if (!(temp_r0 <= 0)) {
        do {
            var_r6 = var_r8;
            if (!(var_r8 >= var_sb)) {
                do {
                    temp_r0_2 = arg1[var_r8];
                    u8 * h2 = arg0;
                    if (!(temp_r0_2 < 0x20U)) {
                        sub_00126174(0, 0, 0);
                        var_r4_2 = arg0 + 0x10;
                    } else {
                        var_r4_2 = h2 + (temp_r0_2 * 0x80E4) + 0x10;
                    }
                    {
                        u8 rc = M2C_FIELD(var_r4_2, u8 *, 2);
                        temp_r0_3 = rc;
                    }
                    sub_main_0017CA44((s32 *)&rec_40, ((u32) temp_r0_3 % 100U) + 0x7D0, M2C_FIELD(var_r4_2, u8 *, 3), M2C_FIELD(var_r4_2, u8 *, 4), (s32) M2C_FIELD(var_r4_2, u8 *, 5), (s32) M2C_FIELD(var_r4_2, u8 *, 6), 0, 0);
                    temp_ret = sub_main_0012FBDC((s32 *)&rec_40);
                    temp_r1 = (u32) (temp_ret >> 32);
                    sp24 = temp_r1;
                    temp_r0_4 = arg1[var_r6];
                    if (!(temp_r0_4 < 0x20U)) {
                        s32 h0 = 0;
                        sub_00126174(0, h0, 0);
                        var_r5 = arg0 + 0x10;
                    } else {
                        var_r5 = arg0 + (temp_r0_4 * 0x80E4) + 0x10;
                    }
                    temp_r0_5 = M2C_FIELD(var_r5, u8 *, 2);
                    const s32 &k = 0;
                    s32 val = (s32) M2C_FIELD(var_r5, u8 *, 5);
                    sub_main_0017CA44((s32 *)&rec_38, ((u32) temp_r0_5 % 100U) + 0x7D0, M2C_FIELD(var_r5, u8 *, 3), M2C_FIELD(var_r5, u8 *, 4), val, (s32) M2C_FIELD(var_r5, u8 *, 6), k, 0);
                    temp_ret_2 = sub_main_0012FBDC((s32 *)&rec_38);
                    temp_r0_6 = (u32) temp_ret_2;
                    var_r1 = (u32) (temp_ret_2 >> 32);
                    s32 rhs;
                    if (!(((s64) (u32) (((s32) ((u32) temp_ret)) - temp_r0_6) < 0))) {
                        rhs = 0;
                    } else {
                        rhs = 1;
                    }
                    var_r2 = (sp24 - var_r1) + rhs;
                    if (var_r2 == 0) {
                        var_r2 = ((s32) ((u32) temp_ret)) ^ temp_r0_6;
                        if (((sp24 ^ var_r1) | var_r2) != 0) {
                            goto block_25;
                        }
                        u32 h1 = (u32) M2C_FIELD(var_r4_2, u16 *, 0);
                        var_r1 = (u32) M2C_FIELD(var_r5, u16 *, 0);
                        if (h1 >= var_r1) {
                            goto block_25;
                        }
                    }
                    var_r1 = arg1[var_r8];
                    arg1[var_r8] = arg1[var_r6];
                    arg1[var_r6] = var_r1;
block_25:
                    sub_00126174((s32 *)&rec_38, var_r1, var_r2);
                    sub_00126174((s32 *)&rec_40);
                    var_r6 += 1;
                } while (var_r6 < var_sb);
            }
            var_r8 += 1;
        } while (var_r8 < sp1C);
    }
    return var_sb;
}
