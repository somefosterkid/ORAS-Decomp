//@flags: O2
//! 0x004BA21C sub_main_004BA21C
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



extern "C" void sub_main_004BA21C(u8 **arg0, s32 *arg1, u8 *arg2) {
    u8 *temp_r8;
    u8 *temp_r7;
    u8 *temp_r5;
    u8 *temp_r4_2;
    u8 *temp_r4;
    u8 *temp_r3_4;
    u8 *temp_r3_3;
    u8 *temp_r3_2;
    u8 *temp_r3;
    u8 *temp_r1_2;
    u8 *temp_r1;
    u8 *temp_ip_3;
    u8 *temp_ip_2;
    u8 *temp_ip;
    s32 var_r6;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0;
    var_r6 = 0;
    temp_r3 = (u8 *) (*arg1 + (M2C_FIELD(arg2, u16 *, 0x20) * 0x278));
    temp_r5 = temp_r3 + 4;
    if (M2C_FIELD(*arg0, u8 *, 6) & 0x10) {
loop_1:
        s32 var_r6_in = var_r6;
        u8 * temp_r5_in = temp_r5;
        if (M2C_FIELD((temp_r5_in + var_r6_in), u8 *, 0x164) != 0) {
            temp_r4 = arg2 + 0x40;
            s32 val_2 = 0x278;
            temp_r7 = temp_r5_in + (var_r6_in * 0x2C);
            temp_ip = temp_r7 + 4;
            { u16 *g_20 = &M2C_FIELD(arg2, u16 *, 0x20); temp_r3_2 = (u8 *) ((var_r6_in * 0x10) + (*arg1 + ((*g_20) * val_2)));
            M2C_FIELD(temp_r7, u8 *, 0xB) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1B4) * M2C_FIELD(arg2, u8 *, 0x40)) >> 8);
            M2C_FIELD(temp_r7, u8 *, 0xC) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1B5) * M2C_FIELD(arg2, u8 *, 0x41)) >> 8);
            M2C_FIELD(temp_r7, u8 *, 0xD) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1B6) * M2C_FIELD(temp_r4, u8 *, 2)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 4) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1B8) * M2C_FIELD(temp_r4, u8 *, 4)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 5) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1B9) * M2C_FIELD(temp_r4, u8 *, 5)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 6) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1BA) * M2C_FIELD(temp_r4, u8 *, 6)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 0xA) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1BC) * M2C_FIELD(temp_r4, u8 *, 8)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 0xB) = (s8) ((u32) (M2C_FIELD(temp_r3_2, u8 *, 0x1BD) * M2C_FIELD(temp_r4, u8 *, 9)) >> 8);
            M2C_FIELD(temp_ip, u8 *, 0xC) = (s8) ((u32) (M2C_FIELD(temp_r4, u8 *, 0xA) * (M2C_FIELD(temp_r3_2, u8 *, 0x1BE))) >> 8);
            M2C_FIELD(temp_ip, u8 *, 0xD) = (u8) M2C_FIELD(temp_r3_2, u8 *, 0x1C0);
            M2C_FIELD(temp_ip, u8 *, 0xE) = (u8) M2C_FIELD(temp_r3_2, u8 *, 0x1C1);
            M2C_FIELD(temp_ip, u8 *, 0xF) = (u8) M2C_FIELD(temp_r3_2, u8 *, 0x1C2);
            M2C_FIELD(temp_r7, u8 *, 6) = (s8) ((u32) (M2C_FIELD(*arg0, u8 *, 6) & 0x20) >> 5);
            M2C_FIELD(temp_r7, u8 *, 7) = (s8) ((u32) (M2C_FIELD(*arg0, u8 *, 6) & 0x40) >> 6); }
}
        var_r6 += 1;
        if (var_r6 < 8) {
            goto loop_1;
        }
    } else {
loop_5:
        s32 var_r6_in_2 = var_r6;
        if (M2C_FIELD((temp_r5 + var_r6_in_2), u8 *, 0x164) != 0) {
            s32 rhs = (*arg1 + (M2C_FIELD(arg2, u16 *, 0x20) * 0x278));
            temp_ip_2 = (u8 *) ((var_r6_in_2 * 0x10) + rhs);
            temp_r3_3 = arg2 + 0x40;
            temp_r8 = temp_r5 + (var_r6_in_2 * 0x2C);
            temp_r4_2 = temp_r8 + 4;
            u8 *part = temp_r8 + 0xB;
            M2C_FIELD(part, u8 *, 0x0) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1B4) * M2C_FIELD(arg2, u8 *, 0x40)) >> 8);
            M2C_FIELD(part, u8 *, 0x1) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1B5) * M2C_FIELD(arg2, u8 *, 0x41)) >> 8);
            M2C_FIELD(part, u8 *, 0x2) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1B6) * M2C_FIELD(temp_r3_3, u8 *, 2)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 4) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1B8) * M2C_FIELD(temp_r3_3, u8 *, 4)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 5) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1B9) * M2C_FIELD(temp_r3_3, u8 *, 5)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 6) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1BA) * M2C_FIELD(temp_r3_3, u8 *, 6)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xA) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1BC) * M2C_FIELD(temp_r3_3, u8 *, 8)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xB) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1BD) * M2C_FIELD(temp_r3_3, u8 *, 9)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xC) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1BE) * M2C_FIELD(temp_r3_3, u8 *, 0xA)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xD) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1C0) * M2C_FIELD(temp_r3_3, u8 *, 0xC)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xE) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1C1) * M2C_FIELD(temp_r3_3, u8 *, 0xD)) >> 8);
            M2C_FIELD(temp_r4_2, u8 *, 0xF) = (s8) ((u32) (M2C_FIELD(temp_ip_2, u8 *, 0x1C2) * M2C_FIELD(temp_r3_3, u8 *, 0xE)) >> 8);
            M2C_FIELD(temp_r8, u8 *, 6) = (s8) ((u32) (M2C_FIELD(*arg0, u8 *, 6) & 0x20) >> 5);
            M2C_FIELD(temp_r8, u8 *, 7) = (s8) ((u32) (M2C_FIELD(*arg0, u8 *, 6) & 0x40) >> 6);
        }
        var_r6 += 1;
        if (var_r6 < 8) {
            goto loop_5;
        }
    }
    temp_ip_3 = arg2 + 0x3C;
    temp_r3_4 = arg2 + 0x40;
    temp_r1 = (u8 *) (*arg1 + (M2C_FIELD(arg2, u16 *, 0x20) * 0x278));
    var_r0 = M2C_FIELD(temp_ip_3, u8 *, 0) + ((u32) (M2C_FIELD(temp_r1, u8 *, 0x234) * (M2C_FIELD(temp_r3_4, u8 *, 0))) >> 8);
    temp_r1_2 = temp_r1 + 0x234;
    int kHeldFF = 0xFF;
    s32 kept1 = 0;
    if (!(var_r0 <= kHeldFF)) {
        var_r0 = kHeldFF;
    } else {
        if (var_r0 >= 0) {
            goto block_12;
        }
        var_r0 = kept1;
    }
block_12:
    M2C_FIELD(temp_r3, u8 *, 4) = (s8) var_r0;
    var_r0_2 = M2C_FIELD(temp_ip_3, u8 *, 1) + ((u32) (M2C_FIELD(temp_r3_4, u8 *, 1) * M2C_FIELD(temp_r1_2, u8 *, 1)) >> 8);
    int kHeldFF_in1 = kHeldFF;
    if (!(var_r0_2 <= kHeldFF_in1)) {
        var_r0_2 = kHeldFF_in1;
    } else {
        if (var_r0_2 >= 0) {
            goto block_16;
        }
        var_r0_2 = kept1;
    }
block_16:
    M2C_FIELD(temp_r5, u8 *, 1) = (s8) var_r0_2;
    var_r0_3 = M2C_FIELD(temp_ip_3, u8 *, 2) + ((u32) (M2C_FIELD(temp_r3_4, u8 *, 2) * M2C_FIELD(temp_r1_2, u8 *, 2)) >> 8);
    if (!(var_r0_3 <= kHeldFF_in1)) {
        var_r0_3 = kHeldFF_in1;
    } else {
        if (var_r0_3 >= 0) {
            goto block_20;
        }
        var_r0_3 = kept1;
    }
block_20:
    M2C_FIELD(temp_r5, u8 *, 2) = (s8) var_r0_3;
    return;
}
