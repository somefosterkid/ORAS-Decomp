//! 0x0049ABA8 sub_main_0049ABA8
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


extern "C" s32 sub_00126174(s32, s32, s32);
extern "C" u8 *sub_main_0049521C(...);
extern "C" u8 *sub_main_0049A2FC(u8 *);



extern s32 data_0062F818;

extern "C" void sub_main_0049ABA8(u8 *arg0, u8 *arg1, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r1_in;
    s32 arg2;
    s32 arg3_c;
    u8 sp6;
    u8 *sp0;
    u8 *sp4;
    s32 spC;
    s32 sp18;
    s16 *temp_r0_5;
    s16 *var_r0;
    s32 temp_fp;
    s16 temp_lr;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_4;
    s16 temp_r3;
    s16 temp_r3_2;
    s32 var_r0_2;
    s16 var_r0_4;
    u32 var_r3;
    u32 var_r5;
    s32 *var_r6;
    s32 temp_lr_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_sb;
    s8 temp_ip;
    u16 temp_r2;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_sb;
    s32 temp_r7_in;
    u8 *temp_r0_6_in;
    u8 *sp4_in;
    s32 arg3_l = arg3;
    arg3_c = arg3_l;
    sp0 = arg0;
    sp4 = arg1;
    spC = arg3_c;
    s16 * h1 = (s16 *)(&sp6);
    sp0 = sub_main_0049521C(data_0062F818, M2C_FIELD(arg1, s8 *, 4), sp6);
    temp_r6 = M2C_FIELD(arg0, u8 **, 8);
    var_r1 = 2;
    var_r0 = h1;
loop_1:
    M2C_FIELD(var_r0, s16 *, 2) = -1;
    var_r1 -= 1;
    var_r0 = (s16 *)((u8 *)(var_r0) + 4);
    *var_r0 = -1;
    if (var_r1 != 0) {
        goto loop_1;
    }
    temp_fp = (arg3_c - 0x100) - 0x8D;
    u8 * h4 = temp_r6;
    if (!(M2C_FIELD(h4, u8 *, 4) != 0)) {
        var_r0_2 = temp_fp;
        goto block_5;
    } else {
    }
    s32 h3 = arg3_c;
    var_r0_2 = h3 - 0x1C8;
block_5:
    temp_r1 = M2C_FIELD(h4, s32 *, 0x2C);
    temp_r0 = var_r0_2;
    var_r5 = 0;
    temp_r1_in = temp_r1;
    u32 h8 = (temp_r0 * 2) + 2;
    temp_r0_2 = *(u16 *)(temp_r1_in + (h8)) - *(u16 *)(temp_r1_in + (temp_r0 * 2));
    var_sb = (s32) (temp_r0_2 + ((u32) temp_r0_2 >> 0x1F)) >> 1;
    if (var_sb > 4) {
        s32 h7 = 0;
        sub_00126174(h7, 0, 0);
        var_sb = 4;
        var_r4 = 0;
    } else {
        var_r4 = 0;
        if (var_sb <= 0) {
            goto L13;
        }
    }
    do {
        s16 var_r7;
        temp_ip = (s8) M2C_FIELD(h4, u8 *, 4);
        temp_r0_3 = M2C_FIELD(h4, s32 *, 0x2C);
        if (temp_ip == 0) {
            var_r3 = temp_fp;
        } else {
            var_r3 = arg3_c - 0x1C8;
        }
        var_r7 = -1;
        temp_r3 = var_r3;
        temp_r3_2 = *(s32 *)(temp_r0_3 + (temp_r3 * 2));
        s32 rhs = ((temp_r3 * 2) + 2);
        temp_lr = *(s32 *)(temp_r0_3 + rhs) - temp_r3_2;
        temp_lr_2 = (s32) (temp_lr + ((u32) temp_lr >> 0x1F)) >> 1;
        if (!(temp_lr_2 <= 0)) {
            s32 h6 = temp_r0_3;
            var_r0_3 = h6 + temp_r3_2;
        } else {
            var_r0_3 = 0;
        }
        s32 h0 = var_r4;
        if (!(var_r4 >= temp_lr_2) && var_r0_3 != 0) {
            temp_r0_4 = *(s16 *)(var_r0_3 + (h0 * 2));
            if (temp_ip == 0) {
                var_r0_4 = temp_r0_4 + 0x100 + 0xB2;
            } else {
                var_r0_4 = temp_r0_4 + 0x100 + 0xEF;
            }
            var_r7 = var_r0_4;
        } else {
            sub_00126174(0, 0, 0);
        }
        if ((u8) M2C_FIELD(arg0, s8 *, 4) != 0 || ((var_r7 - 0x100) - 0x85) != 0) {
            temp_r0_5 = (s16 *)((s32 *)((u8 *)(&arg2) + (var_r5 * 2)));
            var_r5 += 1;
            *temp_r0_5 = var_r7;
        }
        var_r4 = (s32) (s16) (var_r4 + 1);
    } while (var_r4 < var_sb);
L13:
    u8 * h2 = arg0 + (((s16)arg5 * 0x5B) << 2) + 0x2C;
    ;
    temp_sb = sp0;
    var_r6 = &arg2;
    temp_r4 = h2;
    temp_r8 = M2C_FIELD(&sp18, s32 *, 0);
    temp_r8_c = temp_r8;
    temp_r7 = M2C_FIELD(&sp18, s32 *, 4);
    s32 arg4_in = arg4;
    sp0 = temp_r4 + 8;
    sp4 = temp_r4 + 0x18;
    temp_r0_6 = sub_main_0049A2FC(arg0);
    if (temp_r0_6 == 0) {
        return;
    }
    temp_r7_in = temp_r7;
    M2C_FIELD(temp_r0_6, s32 *, 0) = 3;
    M2C_FIELD(temp_r0_6, s32 *, 4) = temp_r8_c;
    M2C_FIELD(temp_r0_6, s32 *, 8) = temp_r7_in;
    M2C_FIELD((temp_r0_6 + 8), u8 **, 4) = temp_sb;
    M2C_FIELD(temp_r0_6, s16 *, 0x10) = (s16)arg4_in;
    temp_r0_6_in = temp_r0_6;
    u8 *temp_r0_6_in_14 = temp_r0_6_in + 0x14;
    M2C_FIELD(temp_r0_6_in_14, u8 **, 0x0) = (u8 *)&arg2;
    { u8 **at_7 = &M2C_FIELD((temp_r0_6 + 0x14), u8 **, 4); *at_7 = (u8 *)((u8 *)&arg2 + 4); }
    M2C_FIELD(temp_r0_6, s16 *, 0x1C) = var_r5;
    if (!((s32) var_r5 <= 0)) {
        u8 *temp_r3_3;
        var_r1_2 = 0;
        for (;;) {
            temp_r2 = *(u16 *)var_r6;
            var_r6 = (s32 *)((u8 *)(var_r6) + 2);
            temp_r3_3 = temp_r0_6 + (var_r1_2 * 2);
            var_r5 -= 1;
            var_r1_2 += 1;
            u16 h5 = temp_r2;
            M2C_FIELD(temp_r3_3, u16 *, 0x1E) = h5;
            if (var_r5 == 0) {
                break;
            }
        }
    }
    M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0_6, u8 **, 0x28) = sp0;
    M2C_FIELD(temp_r0_6, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0_6, s16 *, 0x38) = 0;
    sp4_in = sp4;
    M2C_FIELD(temp_r0_6, u8 **, 0x2C) = sp4_in;
}
