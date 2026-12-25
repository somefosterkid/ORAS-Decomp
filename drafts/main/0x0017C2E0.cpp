//@flags: fpreg
//! 0x0017C2E0 sub_main_0017C2E0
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0016DF6C(s32 *, int, int);


extern s32 sub_main_001823C8;

extern "C" void sub_main_0017C2E0(s32 arg0, s32 arg1, u32 arg2) {
    s32 sp44;
    s32 sp4;
    u32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    u32 sp38;
    s32 sp3C;
    s32 temp_ip_3;
    s32 temp_ip_4;
    s32 temp_ip_5;
    s32 temp_lr_3;
    s32 temp_lr_4;
    s32 temp_r1_11;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_ip_4;
    s32 var_ip_5;
    s32 var_lr;
    s32 var_lr_2;
    s32 var_lr_3;
    s32 var_lr_4;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r2_5;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r7;
    u16 var_r1;
    u16 var_r8;
    u16 var_r8_2;
    u32 temp_ip;
    u32 temp_ip_2;
    u32 temp_lr;
    u32 temp_lr_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r1;
    u32 temp_r1_10;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r1_7;
    u32 temp_r1_8;
    u32 temp_r1_9;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 temp_r2_6;
    u32 temp_r2_7;
    u32 temp_r2_8;
    u32 temp_r2_9;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 var_r4;
    u8 temp_r3_6;
    u8 *temp_r0;
    u8 *temp_r0_2;

    sp4 = arg1;
    sp8 = arg2;
    sub_main_0010018C(&arg0, &sub_main_001823C8, 0x10, 4);
    var_r4 = 0;
    if (arg2 > 0U) {
        do {
            temp_r0 = (u8 *) (sp44 + (var_r4 * 0x30));
            temp_r1 = M2C_FIELD(temp_r0, u32 *, 0);
            temp_ip = M2C_FIELD(temp_r0, u32 *, 4);
            temp_r3 = M2C_FIELD(temp_r0, u32 *, 8);
            var_r2 = temp_r1 & ~0x80000000;
            if (var_r2 != 0) {
                var_r2 = ((u32) (temp_r1 * 2) >> 0x18) - 0x40;
            }
            temp_r1_2 = temp_r1 >> 0x1F;
            if (var_r2 >= 0) {
                var_r2_2 = ((u32) (temp_r1 << 9) >> 0x10) | (var_r2 << 0x10) | (temp_r1_2 << 0x17);
            } else {
                var_r2_2 = temp_r1_2 << 0x17;
            }
            temp_r2 = (var_r2_2 & ~0xFF000000) | (M2C_FIELD(&sp8, s32 *, 4) & 0xFF000000);
            if (temp_ip & ~0x80000000) {
                var_lr = ((u32) (temp_ip * 2) >> 0x18) - 0x40;
            } else {
                var_lr = 0;
            }
            temp_ip_2 = temp_ip >> 0x1F;
            if (var_lr >= 0) {
                var_ip = ((u32) (temp_ip << 9) >> 0x10) | (var_lr << 0x10) | (temp_ip_2 << 0x17);
            } else {
                var_ip = temp_ip_2 << 0x17;
            }
            temp_r1_3 = (((u32) M2C_FIELD(&sp8, u32 *, 0) >> 0x10) << 0x10) | ((u32) (var_ip << 8) >> 0x10);
            spC = temp_r2;
            temp_r2_2 = (temp_r2 & ~0xFF000000) | (var_ip << 0x18);
            M2C_FIELD(&sp8, u32 *, 0) = temp_r1_3;
            M2C_FIELD(&sp8, s32 *, 4) = temp_r2_2;
            if (!(temp_r3 & ~0x80000000)) {
                var_lr_2 = 0;
            } else {
                var_lr_2 = ((u32) (temp_r3 * 2) >> 0x18) - 0x40;
            }
            temp_r3_2 = temp_r3 >> 0x1F;
            if (var_lr_2 >= 0) {
                var_r8 = ((u32) (temp_r3 << 9) >> 0x10) | (var_lr_2 << 0x10) | (temp_r3_2 << 0x17);
            } else {
                var_r8 = temp_r3_2 << 0x17;
            }
            temp_ip_3 = (arg0 & ~0xFF) | ((u32) (var_r8 << 8) >> 0x18);
            arg0 = temp_ip_3;
            M2C_FIELD(&sp8, u32 *, 0) = (u16) temp_r1_3 | (var_r8 << 0x10);
            M2C_FIELD(&sp8, s32 *, 4) = temp_r2_2;
            arg0 = (0x3F000000 & ~0xFF) | (u8) temp_ip_3;
            temp_r1_4 = M2C_FIELD(temp_r0, u32 *, 0x14);
            temp_r2_3 = M2C_FIELD(temp_r0, u32 *, 0xC);
            temp_lr = M2C_FIELD((temp_r0 + 0xC), u32 *, 4);
            temp_r3_3 = M2C_FIELD(temp_r0, u32 *, 0x18);
            var_ip_2 = temp_r2_3 & ~0x80000000;
            if (var_ip_2 != 0) {
                var_ip_2 = ((u32) (temp_r2_3 * 2) >> 0x18) - 0x40;
            }
            temp_r2_4 = temp_r2_3 >> 0x1F;
            if (var_ip_2 >= 0) {
                var_ip_3 = ((u32) (temp_r2_3 << 9) >> 0x10) | (var_ip_2 << 0x10) | (temp_r2_4 << 0x17);
            } else {
                var_ip_3 = temp_r2_4 << 0x17;
            }
            temp_ip_4 = (var_ip_3 & ~0xFF000000) | (M2C_FIELD(&sp18, s32 *, 4) & 0xFF000000);
            if (temp_lr & ~0x80000000) {
                var_r7 = ((u32) (temp_lr * 2) >> 0x18) - 0x40;
            } else {
                var_r7 = 0;
            }
            temp_lr_2 = temp_lr >> 0x1F;
            if (var_r7 >= 0) {
                var_lr_3 = ((u32) (temp_lr << 9) >> 0x10) | (var_r7 << 0x10) | (temp_lr_2 << 0x17);
            } else {
                var_lr_3 = temp_lr_2 << 0x17;
            }
            sp1C = temp_ip_4;
            temp_ip_5 = (temp_ip_4 & ~0xFF000000) | (var_lr_3 << 0x18);
            temp_r2_5 = (((u32) M2C_FIELD(&sp18, u32 *, 0) >> 0x10) << 0x10) | ((u32) (var_lr_3 << 8) >> 0x10);
            M2C_FIELD(&sp18, u32 *, 0) = temp_r2_5;
            M2C_FIELD(&sp18, s32 *, 4) = temp_ip_5;
            if (temp_r1_4 & ~0x80000000) {
                var_lr_4 = ((u32) (temp_r1_4 * 2) >> 0x18) - 0x40;
            } else {
                var_lr_4 = 0;
            }
            temp_r1_5 = temp_r1_4 >> 0x1F;
            if (var_lr_4 >= 0) {
                var_r1 = ((u32) (temp_r1_4 << 9) >> 0x10) | (var_lr_4 << 0x10) | (temp_r1_5 << 0x17);
            } else {
                var_r1 = temp_r1_5 << 0x17;
            }
            temp_r7 = (sp10 & ~0xFF) | ((u32) (var_r1 << 8) >> 0x18);
            sp10 = temp_r7;
            M2C_FIELD(&sp14, s32 *, 0) = sp14;
            M2C_FIELD(&sp14, s32 *, 4) = (s32) ((u16) temp_r2_5 | (var_r1 << 0x10));
            M2C_FIELD(&sp14, s32 *, 8) = temp_ip_5;
            if (temp_r3_3 & ~0x80000000) {
                var_r2_3 = ((u32) (temp_r3_3 * 2) >> 0x18) - 0x40;
            } else {
                var_r2_3 = 0;
            }
            if (var_r2_3 >= 0) {
                var_r2_4 = ((u32) (temp_r3_3 << 9) >> 0x10) | (var_r2_3 << 0x10) | ((temp_r3_3 >> 0x1F) << 0x17);
            } else {
                var_r2_4 = (temp_r3_3 >> 0x1F) << 0x17;
            }
            sp10 = (u8) temp_r7 | ((var_r2_4 << 8) & ~0xFF);
            temp_r2_6 = M2C_FIELD(temp_r0, u32 *, 0x1C);
            temp_r1_6 = M2C_FIELD(temp_r0, u32 *, 0x20);
            var_r3 = temp_r2_6 & ~0x80000000;
            if (var_r3 != 0) {
                var_r3 = ((u32) (temp_r2_6 * 2) >> 0x18) - 0x40;
            }
            temp_r2_7 = temp_r2_6 >> 0x1F;
            if (var_r3 >= 0) {
                var_r2_5 = ((u32) (temp_r2_6 << 9) >> 0x10) | (var_r3 << 0x10) | (temp_r2_7 << 0x17);
            } else {
                var_r2_5 = temp_r2_7 << 0x17;
            }
            temp_lr_3 = (M2C_FIELD(&sp28, s32 *, 4) & 0xFF000000) | (var_r2_5 & ~0xFF000000);
            if (temp_r1_6 & ~0x80000000) {
                var_r3_2 = ((u32) (temp_r1_6 * 2) >> 0x18) - 0x40;
            } else {
                var_r3_2 = 0;
            }
            temp_r1_7 = temp_r1_6 >> 0x1F;
            if (var_r3_2 >= 0) {
                var_r1_2 = ((u32) (temp_r1_6 << 9) >> 0x10) | (var_r3_2 << 0x10) | (temp_r1_7 << 0x17);
            } else {
                var_r1_2 = temp_r1_7 << 0x17;
            }
            sp2C = temp_lr_3;
            temp_r1_8 = (((u32) M2C_FIELD(&sp28, u32 *, 0) >> 0x10) << 0x10) | ((u32) (var_r1_2 << 8) >> 0x10);
            temp_r3_4 = (var_r1_2 << 0x18) | (temp_lr_3 & ~0xFF000000);
            M2C_FIELD(&sp28, u32 *, 0) = temp_r1_8;
            M2C_FIELD(&sp28, s32 *, 4) = temp_r3_4;
            temp_lr_4 = M2C_FIELD(&sp20, s32 *, 4);
            temp_r7_2 = M2C_FIELD(&sp20, s32 *, 0) & ~0xFF;
            sp24 = temp_lr_4;
            sp20 = temp_r7_2;
            M2C_FIELD(&sp28, u32 *, 0) = (u32) ((u16) temp_r1_8 | ((0U >> 0x10) << 0x10));
            M2C_FIELD(&sp28, s32 *, 4) = temp_r3_4;
            temp_r0_2 = temp_r0 + 0x24;
            M2C_FIELD(&sp20, s32 *, 0) = (0 & ~0xFF) | (u8) temp_r7_2;
            M2C_FIELD(&sp20, s32 *, 4) = temp_lr_4;
            temp_r0_3 = M2C_FIELD(temp_r0, u32 *, 0x24);
            temp_r1_9 = M2C_FIELD(temp_r0_2, u32 *, 4);
            temp_r2_8 = M2C_FIELD(temp_r0_2, u32 *, 8);
            var_r3_3 = temp_r0_3 & ~0x80000000;
            if (var_r3_3 != 0) {
                var_r3_3 = ((u32) (temp_r0_3 * 2) >> 0x18) - 0x40;
            }
            temp_r0_4 = temp_r0_3 >> 0x1F;
            if (var_r3_3 >= 0) {
                var_ip_4 = ((u32) (temp_r0_3 << 9) >> 0x10) | (var_r3_3 << 0x10) | (temp_r0_4 << 0x17);
            } else {
                var_ip_4 = temp_r0_4 << 0x17;
            }
            temp_r3_5 = (M2C_FIELD(&sp38, s32 *, 4) & 0xFF000000) | (var_ip_4 & ~0xFF000000);
            if (temp_r1_9 & ~0x80000000) {
                var_ip_5 = ((u32) (temp_r1_9 * 2) >> 0x18) - 0x40;
            } else {
                var_ip_5 = 0;
            }
            temp_r1_10 = temp_r1_9 >> 0x1F;
            if (var_ip_5 >= 0) {
                var_r1_3 = ((u32) (temp_r1_9 << 9) >> 0x10) | (var_ip_5 << 0x10) | (temp_r1_10 << 0x17);
            } else {
                var_r1_3 = temp_r1_10 << 0x17;
            }
            sp3C = temp_r3_5;
            temp_r1_11 = (temp_r3_5 & ~0xFF000000) | (var_r1_3 << 0x18);
            if (temp_r2_8 & ~0x80000000) {
                var_r3_4 = ((u32) (temp_r2_8 * 2) >> 0x18) - 0x40;
            } else {
                var_r3_4 = 0;
            }
            temp_r2_9 = temp_r2_8 >> 0x1F;
            if (var_r3_4 >= 0) {
                var_r8_2 = ((u32) (temp_r2_8 << 9) >> 0x10) | (var_r3_4 << 0x10) | (temp_r2_9 << 0x17);
            } else {
                var_r8_2 = temp_r2_9 << 0x17;
            }
            temp_r0_5 = (((u32) M2C_FIELD(&sp38, u32 *, 0) >> 0x10) << 0x10) | ((u32) (var_r1_3 << 8) >> 0x10);
            sp38 = temp_r0_5;
            sp3C = temp_r1_11;
            sp38 = (u16) temp_r0_5 | (var_r8_2 << 0x10);
            sp3C = temp_r1_11;
            temp_r3_6 = (sp30 & ~0xFF) | ((u32) (var_r8_2 << 8) >> 0x18);
            sp30 = (s32) temp_r3_6;
            sp30 = temp_r3_6 | (0x3F000000 & ~0xFF);
            sub_main_0016DF6C(&arg0, 0x40, 1);
            var_r4 += 1;
        } while (var_r4 < arg2);
    }
}
