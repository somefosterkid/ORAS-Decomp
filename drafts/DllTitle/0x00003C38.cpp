//@flags: O2
//! DllTitle:0x00003C38 sub_DllTitle_00003C38
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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



extern "C" void sub_DllTitle_00003C38(u8 *arg0, s32 arg4, s32 arg5) {
    s32 sp4;
    u8 *sp0;
    /* compiler-managed */
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_r1_10;
    u8 *temp_r1_11;
    s32 temp_r1_13;
    s32 temp_r1_14;
    u8 *temp_r1_15;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_5_c;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r2_10;
    s32 temp_r2_11;
    s32 temp_r2_12;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r2_8;
    s32 temp_r2_9;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_fp_10;
    u32 temp_fp_11;
    u32 temp_fp_12;
    u32 temp_fp_3;
    u32 temp_fp_4;
    u32 temp_fp_5;
    u32 temp_fp_6;
    u32 temp_fp_7;
    u32 temp_fp_8;
    u32 temp_fp_9;
    u8 *temp_r1_12;
    u32 temp_r5_10;
    u32 temp_r5_11;
    u32 temp_r5_12;
    u32 temp_r5_3;
    u32 temp_r5_4;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r5_7;
    u32 temp_r5_8;
    u32 temp_r5_9;
    u32 temp_r6_10;
    u32 temp_r6_11;
    u32 temp_r6_12;
    u32 temp_r6_13;
    u32 temp_r6_14;
    u32 temp_r6_15;
    u32 temp_r6_16;
    u32 temp_r6_17;
    u32 temp_r6_18;
    u32 temp_r6_19;
    u32 temp_r6_20;
    u32 temp_r6_21;
    u32 temp_r6_22;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 temp_r6_5;
    u32 temp_r6_6;
    u32 temp_r6_7;
    u32 temp_r6_8;
    u32 temp_r6_9;
    u32 temp_r7_10;
    u32 temp_r7_11;
    u32 temp_r7_12;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_7;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r8_10;
    u8 *temp_r8_11;
    u8 *temp_r8_12;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_6;
    u8 *temp_r8_7;
    u8 *temp_r8_8;
    u8 *temp_r8_9;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r2;
    u8 *var_r2_2;
    u8 *var_r8;
    sp0 = arg0;
    var_r1 = M2C_FIELD(arg0, u8 **, 0);
    var_r2 = M2C_FIELD(arg0, u8 **, 4);
    var_r3 = M2C_FIELD(arg0, s32 *, 8);
    var_ip = 4;
    do {
loop_1:
        temp_sl = M2C_FIELD(var_r1, s32 *, 0x18);
        temp_fp = M2C_FIELD(var_r1, s32 *, 0x1C);
        temp_r8 = M2C_FIELD(var_r1, s32 *, 0x10);
        temp_sb = M2C_FIELD(var_r1, s32 *, 0x14);
        temp_r6 = M2C_FIELD(var_r1, s32 *, 8);
        temp_r7 = M2C_FIELD(var_r1, s32 *, 0xC);
        temp_r4 = M2C_FIELD(var_r1, s32 *, 0);
        temp_r5 = M2C_FIELD(var_r1, s32 *, 4);
        var_r1 += 0x20;
        M2C_FIELD(var_r2, s32 *, 0x18) = temp_sl;
        M2C_FIELD(var_r2, s32 *, 0x1C) = temp_fp;
        M2C_FIELD(var_r2, s32 *, 0x10) = temp_r8;
        M2C_FIELD(var_r2, s32 *, 0x14) = temp_sb;
        M2C_FIELD(var_r2, s32 *, 8) = temp_r6;
        M2C_FIELD(var_r2, s32 *, 0xC) = temp_r7;
        M2C_FIELD(var_r2, s32 *, 0) = temp_r4;
        M2C_FIELD(var_r2, s32 *, 4) = temp_r5;
        var_r2 += 0x20;
        var_r3 -= 0x20;
        if ((s64) var_r3 > 0) {
            goto loop_1;
        }
        temp_r1 = var_r1 + var_r3;
        temp_r2 = var_r2 + var_r3;
        var_r3 = M2C_FIELD(arg0, s32 *, 8);
        var_r1 = (temp_r1 + 0x400) - var_r3;
        var_r2 = (temp_r2 + 0x400) - var_r3;
        var_ip -= 1;
    } while (var_ip != 0);
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xC) - 4;
    var_r3_2 = M2C_FIELD(arg0, s32 *, 8);
    var_r1_2 = M2C_FIELD(arg0, u8 **, 0) + (temp_r4_2 << 0xA);
    var_r2_2 = M2C_FIELD(arg0, u8 **, 4) + (temp_r4_2 << 0xA);
    var_ip_2 = 4;
    do {
loop_4:
        temp_sl_2 = M2C_FIELD(var_r1_2, s32 *, 0x18);
        temp_fp_2 = M2C_FIELD(var_r1_2, s32 *, 0x1C);
        temp_r8_2 = M2C_FIELD(var_r1_2, s32 *, 0x10);
        temp_sb_2 = M2C_FIELD(var_r1_2, s32 *, 0x14);
        temp_r6_2 = M2C_FIELD(var_r1_2, s32 *, 8);
        temp_r7_2 = M2C_FIELD(var_r1_2, s32 *, 0xC);
        temp_r4_3 = M2C_FIELD(var_r1_2, s32 *, 0);
        temp_r5_2 = M2C_FIELD(var_r1_2, s32 *, 4);
        var_r1_2 += 0x20;
        M2C_FIELD(var_r2_2, s32 *, 0x18) = temp_sl_2;
        M2C_FIELD(var_r2_2, s32 *, 0x1C) = temp_fp_2;
        M2C_FIELD(var_r2_2, s32 *, 0x10) = temp_r8_2;
        M2C_FIELD(var_r2_2, s32 *, 0x14) = temp_sb_2;
        M2C_FIELD(var_r2_2, s32 *, 8) = temp_r6_2;
        M2C_FIELD(var_r2_2, s32 *, 0xC) = temp_r7_2;
        M2C_FIELD(var_r2_2, s32 *, 0) = temp_r4_3;
        M2C_FIELD(var_r2_2, s32 *, 4) = temp_r5_2;
        var_r2_2 += 0x20;
        var_r3_2 -= 0x20;
        if ((s64) var_r3_2 > 0) {
            goto loop_4;
        }
        temp_r1_2 = var_r1_2 + var_r3_2;
        temp_r2_2 = var_r2_2 + var_r3_2;
        var_r3_2 = M2C_FIELD(arg0, s32 *, 8);
        var_r1_2 = (temp_r1_2 + 0x400) - var_r3_2;
        var_r2_2 = (temp_r2_2 + 0x400) - var_r3_2;
        var_ip_2 -= 1;
    } while (var_ip_2 != 0);
    sp0 = M2C_FIELD(arg0, u8 * *, 8) - 0x18;
    sp4 = M2C_FIELD(arg0, s32 *, 0xC) - 8;
    var_r0 = M2C_FIELD(arg0, u8 **, 0) + 0x2000;
    var_r8 = M2C_FIELD(arg0, u8 **, 4) + 0x2000;
loop_7:
    temp_r4_4 = M2C_FIELD(var_r0, s32 *, 0x400);
    temp_r3 = M2C_FIELD(var_r0, s32 *, 0);
    temp_r0 = var_r0 - 0x400;
    M2C_FIELD(var_r8, s32 *, 0xC00) = (s32) M2C_FIELD(var_r0, s32 *, 0xC00);
    M2C_FIELD(var_r8, s32 *, 0x800) = (s32) M2C_FIELD(var_r0, s32 *, 0x800);
    M2C_FIELD(var_r8, s32 *, 0x400) = temp_r4_4;
    temp_r8_3 = var_r8 - 0x400;
    temp_r1_3 = M2C_FIELD(var_r0, s32 *, -0x800);
    temp_r2_3 = M2C_FIELD(var_r0, s32 *, -0x400);
    temp_r0_2 = temp_r0 + 0x404;
    M2C_FIELD(temp_r8_3, s32 *, -0xC00) = (s32) M2C_FIELD(var_r0, s32 *, -0x1000);
    M2C_FIELD(temp_r8_3, s32 *, -0x800) = (s32) M2C_FIELD(var_r0, s32 *, -0xC00);
    M2C_FIELD(temp_r8_3, s32 *, -0x400) = temp_r1_3;
    temp_r5_3 = __uhadd8(temp_r2_3, temp_r3);
    temp_r6_3 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_4, temp_r1_3), 0x01010101), 0x01010101);
    temp_r7_3 = __uqsub8(temp_r6_3, 0x20202020);
    temp_r6_4 = __uqsub8(0x20202020, temp_r6_3);
    temp_fp_3 = __sel(temp_r3, __sel(temp_r3, __sel(temp_r3, __uqadd8(__uqsub8(temp_r5_3, temp_r7_3), temp_r6_4))));
    M2C_FIELD(temp_r8_3, u32 *, 0) = __sel(temp_r2_3, __sel(temp_r2_3, __sel(temp_r2_3, __uqsub8(__uqadd8(temp_r5_3, temp_r7_3), temp_r6_4))));
    M2C_FIELD(temp_r8_3, u32 *, 0x400) = temp_fp_3;
    temp_r4_5 = M2C_FIELD(temp_r0_2, s32 *, 0x400);
    temp_r3_2 = M2C_FIELD(temp_r0, s32 *, 0x404);
    temp_r0_3 = temp_r0 + 4;
    M2C_FIELD(temp_r8_3, s32 *, 0x1004) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC00);
    M2C_FIELD(temp_r8_3, s32 *, 0xC04) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x800);
    M2C_FIELD(temp_r8_3, s32 *, 0x804) = temp_r4_5;
    temp_r8_4 = (temp_r8_3 + 0x400) - 0x400;
    temp_r1_4 = M2C_FIELD(temp_r0_3, s32 *, -0x400);
    temp_r2_4 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r0_4 = temp_r0_3 + 0x404;
    M2C_FIELD(temp_r8_4, s32 *, -0xBFC) = (s32) M2C_FIELD(temp_r0_3, s32 *, -0xC00);
    M2C_FIELD(temp_r8_4, s32 *, -0x7FC) = (s32) M2C_FIELD(temp_r0_3, s32 *, -0x800);
    M2C_FIELD(temp_r8_4, s32 *, -0x3FC) = temp_r1_4;
    temp_r5_4 = __uhadd8(temp_r2_4, temp_r3_2);
    temp_r6_5 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_5, temp_r1_4), 0x01010101), 0x01010101);
    temp_r7_4 = __uqsub8(temp_r6_5, 0x20202020);
    temp_r6_6 = __uqsub8(0x20202020, temp_r6_5);
    temp_fp_4 = __sel(temp_r3_2, __sel(temp_r3_2, __sel(temp_r3_2, __uqadd8(__uqsub8(temp_r5_4, temp_r7_4), temp_r6_6))));
    M2C_FIELD(temp_r8_4, u32 *, 4) = __sel(temp_r2_4, __sel(temp_r2_4, __sel(temp_r2_4, __uqsub8(__uqadd8(temp_r5_4, temp_r7_4), temp_r6_6))));
    M2C_FIELD(temp_r8_4, u32 *, 0x404) = temp_fp_4;
    temp_r4_6 = M2C_FIELD(temp_r0_4, s32 *, 0x400);
    temp_r3_3 = M2C_FIELD(temp_r0_3, s32 *, 0x404);
    temp_r0_5 = temp_r0_3 + 4;
    M2C_FIELD(temp_r8_4, s32 *, 0x1008) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0xC00);
    M2C_FIELD(temp_r8_4, s32 *, 0xC08) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x800);
    M2C_FIELD(temp_r8_4, s32 *, 0x808) = temp_r4_6;
    temp_r8_5 = (temp_r8_4 + 0x400) - 0x400;
    temp_r1_5 = M2C_FIELD(temp_r0_5, s32 *, -0x400);
    temp_r1_5_c = temp_r1_5;
    temp_r2_5 = M2C_FIELD(temp_r0_3, s32 *, 4);
    temp_r0_6 = temp_r0_5 + 0x404;
    M2C_FIELD(temp_r8_5, s32 *, -0xBF8) = (s32) M2C_FIELD(temp_r0_5, s32 *, -0xC00);
    M2C_FIELD(temp_r8_5, s32 *, -0x7F8) = (s32) M2C_FIELD(temp_r0_5, s32 *, -0x800);
    M2C_FIELD(temp_r8_5, s32 *, -0x3F8) = temp_r1_5_c;
    temp_r5_5 = __uhadd8(temp_r2_5, temp_r3_3);
    temp_r6_7 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_6, temp_r1_5_c), 0x01010101), 0x01010101);
    temp_r7_5 = __uqsub8(temp_r6_7, 0x20202020);
    temp_r6_8 = __uqsub8(0x20202020, temp_r6_7);
    temp_fp_5 = __sel(temp_r3_3, __sel(temp_r3_3, __sel(temp_r3_3, __uqadd8(__uqsub8(temp_r5_5, temp_r7_5), temp_r6_8))));
    M2C_FIELD(temp_r8_5, u32 *, 8) = __sel(temp_r2_5, __sel(temp_r2_5, __sel(temp_r2_5, __uqsub8(__uqadd8(temp_r5_5, temp_r7_5), temp_r6_8))));
    M2C_FIELD(temp_r8_5, u32 *, 0x408) = temp_fp_5;
    temp_r4_7 = M2C_FIELD(temp_r0_6, s32 *, 0x400);
    temp_r3_4 = M2C_FIELD(temp_r0_5, s32 *, 0x404);
    temp_r0_7 = temp_r0_5 + 4;
    M2C_FIELD(temp_r8_5, s32 *, 0x100C) = (s32) M2C_FIELD(temp_r0_6, s32 *, 0xC00);
    M2C_FIELD(temp_r8_5, s32 *, 0xC0C) = (s32) M2C_FIELD(temp_r0_6, s32 *, 0x800);
    M2C_FIELD(temp_r8_5, s32 *, 0x80C) = temp_r4_7;
    temp_r8_6 = (temp_r8_5 + 0x400) - 0x400;
    temp_r1_6 = M2C_FIELD(temp_r0_7, s32 *, -0x400);
    temp_r2_6 = M2C_FIELD(temp_r0_5, s32 *, 4);
    temp_r0_8 = temp_r0_7 + 0x404;
    M2C_FIELD(temp_r8_6, s32 *, -0xBF4) = (s32) M2C_FIELD(temp_r0_7, s32 *, -0xC00);
    M2C_FIELD(temp_r8_6, s32 *, -0x7F4) = (s32) M2C_FIELD(temp_r0_7, s32 *, -0x800);
    M2C_FIELD(temp_r8_6, s32 *, -0x3F4) = temp_r1_6;
    temp_r5_6 = __uhadd8(temp_r2_6, temp_r3_4);
    temp_r6_9 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_7, temp_r1_6), 0x01010101), 0x01010101);
    temp_r7_6 = __uqsub8(temp_r6_9, 0x20202020);
    temp_r6_10 = __uqsub8(0x20202020, temp_r6_9);
    temp_fp_6 = __sel(temp_r3_4, __sel(temp_r3_4, __sel(temp_r3_4, __uqadd8(__uqsub8(temp_r5_6, temp_r7_6), temp_r6_10))));
    M2C_FIELD(temp_r8_6, u32 *, 0xC) = __sel(temp_r2_6, __sel(temp_r2_6, __sel(temp_r2_6, __uqsub8(__uqadd8(temp_r5_6, temp_r7_6), temp_r6_10))));
    M2C_FIELD(temp_r8_6, u32 *, 0x40C) = temp_fp_6;
    temp_r4_8 = M2C_FIELD(temp_r0_8, s32 *, 0x400);
    temp_r3_5 = M2C_FIELD(temp_r0_7, s32 *, 0x404);
    temp_r0_9 = temp_r0_7 + 4;
    M2C_FIELD(temp_r8_6, s32 *, 0x1010) = (s32) M2C_FIELD(temp_r0_8, s32 *, 0xC00);
    M2C_FIELD(temp_r8_6, s32 *, 0xC10) = (s32) M2C_FIELD(temp_r0_8, s32 *, 0x800);
    M2C_FIELD(temp_r8_6, s32 *, 0x810) = temp_r4_8;
    temp_r8_7 = (temp_r8_6 + 0x400) - 0x400;
    temp_r1_7 = M2C_FIELD(temp_r0_9, s32 *, -0x400);
    temp_r2_7 = M2C_FIELD(temp_r0_7, s32 *, 4);
    temp_r0_10 = temp_r0_9 + 0x404;
    M2C_FIELD(temp_r8_7, s32 *, -0xBF0) = (s32) M2C_FIELD(temp_r0_9, s32 *, -0xC00);
    M2C_FIELD(temp_r8_7, s32 *, -0x7F0) = (s32) M2C_FIELD(temp_r0_9, s32 *, -0x800);
    M2C_FIELD(temp_r8_7, s32 *, -0x3F0) = temp_r1_7;
    temp_r5_7 = __uhadd8(temp_r2_7, temp_r3_5);
    temp_r6_11 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_8, temp_r1_7), 0x01010101), 0x01010101);
    temp_r7_7 = __uqsub8(temp_r6_11, 0x20202020);
    temp_r6_12 = __uqsub8(0x20202020, temp_r6_11);
    temp_fp_7 = __sel(temp_r3_5, __sel(temp_r3_5, __sel(temp_r3_5, __uqadd8(__uqsub8(temp_r5_7, temp_r7_7), temp_r6_12))));
    M2C_FIELD(temp_r8_7, u32 *, 0x10) = __sel(temp_r2_7, __sel(temp_r2_7, __sel(temp_r2_7, __uqsub8(__uqadd8(temp_r5_7, temp_r7_7), temp_r6_12))));
    M2C_FIELD(temp_r8_7, u32 *, 0x410) = temp_fp_7;
    temp_r4_9 = M2C_FIELD(temp_r0_10, s32 *, 0x400);
    temp_r3_6 = M2C_FIELD(temp_r0_9, s32 *, 0x404);
    temp_r0_11 = temp_r0_9 + 4;
    M2C_FIELD(temp_r8_7, s32 *, 0x1014) = (s32) M2C_FIELD(temp_r0_10, s32 *, 0xC00);
    M2C_FIELD(temp_r8_7, s32 *, 0xC14) = (s32) M2C_FIELD(temp_r0_10, s32 *, 0x800);
    M2C_FIELD(temp_r8_7, s32 *, 0x814) = temp_r4_9;
    temp_r8_8 = (temp_r8_7 + 0x400) - 0x400;
    temp_r1_8 = M2C_FIELD(temp_r0_11, s32 *, -0x400);
    temp_r2_8 = M2C_FIELD(temp_r0_9, s32 *, 4);
    temp_r0_12 = temp_r0_11 + 0x404;
    M2C_FIELD(temp_r8_8, s32 *, -0xBEC) = (s32) M2C_FIELD(temp_r0_11, s32 *, -0xC00);
    M2C_FIELD(temp_r8_8, s32 *, -0x7EC) = (s32) M2C_FIELD(temp_r0_11, s32 *, -0x800);
    M2C_FIELD(temp_r8_8, s32 *, -0x3EC) = temp_r1_8;
    temp_r5_8 = __uhadd8(temp_r2_8, temp_r3_6);
    temp_r6_13 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_9, temp_r1_8), 0x01010101), 0x01010101);
    temp_r7_8 = __uqsub8(temp_r6_13, 0x20202020);
    temp_r6_14 = __uqsub8(0x20202020, temp_r6_13);
    temp_fp_8 = __sel(temp_r3_6, __sel(temp_r3_6, __sel(temp_r3_6, __uqadd8(__uqsub8(temp_r5_8, temp_r7_8), temp_r6_14))));
    M2C_FIELD(temp_r8_8, u32 *, 0x14) = __sel(temp_r2_8, __sel(temp_r2_8, __sel(temp_r2_8, __uqsub8(__uqadd8(temp_r5_8, temp_r7_8), temp_r6_14))));
    M2C_FIELD(temp_r8_8, u32 *, 0x414) = temp_fp_8;
    temp_r4_10 = M2C_FIELD(temp_r0_12, s32 *, 0x400);
    temp_r3_7 = M2C_FIELD(temp_r0_11, s32 *, 0x404);
    temp_r0_13 = temp_r0_11 + 4;
    M2C_FIELD(temp_r8_8, s32 *, 0x1018) = (s32) M2C_FIELD(temp_r0_12, s32 *, 0xC00);
    M2C_FIELD(temp_r8_8, s32 *, 0xC18) = (s32) M2C_FIELD(temp_r0_12, s32 *, 0x800);
    M2C_FIELD(temp_r8_8, s32 *, 0x818) = temp_r4_10;
    temp_r8_9 = (temp_r8_8 + 0x400) - 0x400;
    temp_r2_9 = M2C_FIELD(temp_r0_11, s32 *, 4);
    temp_r0_14 = temp_r0_13 + 0x404;
    temp_r1_9 = M2C_FIELD(temp_r0_13, s32 *, -0x400);
    M2C_FIELD(temp_r8_9, s32 *, -0xBE8) = (s32) M2C_FIELD(temp_r0_13, s32 *, -0xC00);
    M2C_FIELD(temp_r8_9, s32 *, -0x7E8) = (s32) M2C_FIELD(temp_r0_13, s32 *, -0x800);
    M2C_FIELD(temp_r8_9, s32 *, -0x3E8) = temp_r1_9;
    temp_r5_9 = __uhadd8(temp_r2_9, temp_r3_7);
    temp_r6_15 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_10, temp_r1_9), 0x01010101), 0x01010101);
    temp_r7_9 = __uqsub8(temp_r6_15, 0x20202020);
    temp_r6_16 = __uqsub8(0x20202020, temp_r6_15);
    temp_fp_9 = __sel(temp_r3_7, __sel(temp_r3_7, __sel(temp_r3_7, __uqadd8(__uqsub8(temp_r5_9, temp_r7_9), temp_r6_16))));
    M2C_FIELD(temp_r8_9, u32 *, 0x18) = __sel(temp_r2_9, __sel(temp_r2_9, __sel(temp_r2_9, __uqsub8(__uqadd8(temp_r5_9, temp_r7_9), temp_r6_16))));
    M2C_FIELD(temp_r8_9, u32 *, 0x418) = temp_fp_9;
    temp_r4_11 = M2C_FIELD(temp_r0_14, s32 *, 0x400);
    temp_r3_8 = M2C_FIELD(temp_r0_13, s32 *, 0x404);
    temp_r0_15 = temp_r0_13 + 4;
    M2C_FIELD(temp_r8_9, s32 *, 0x101C) = (s32) M2C_FIELD(temp_r0_14, s32 *, 0xC00);
    M2C_FIELD(temp_r8_9, s32 *, 0xC1C) = (s32) M2C_FIELD(temp_r0_14, s32 *, 0x800);
    M2C_FIELD(temp_r8_9, s32 *, 0x81C) = temp_r4_11;
    temp_r8_10 = (temp_r8_9 + 0x400) - 0x400;
    temp_r1_10 = M2C_FIELD(temp_r0_15, s32 *, -0x400);
    temp_r2_10 = M2C_FIELD(temp_r0_13, s32 *, 4);
    var_r0 = temp_r0_15 + 0x404;
    M2C_FIELD(temp_r8_10, s32 *, -0xBE4) = (s32) M2C_FIELD(temp_r0_15, s32 *, -0xC00);
    M2C_FIELD(temp_r8_10, s32 *, -0x7E4) = (s32) M2C_FIELD(temp_r0_15, s32 *, -0x800);
    M2C_FIELD(temp_r8_10, s32 *, -0x3E4) = temp_r1_10;
    temp_r5_10 = __uhadd8(temp_r2_10, temp_r3_8);
    temp_r6_17 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_11, temp_r1_10), 0x01010101), 0x01010101);
    temp_r7_10 = __uqsub8(temp_r6_17, 0x20202020);
    temp_r6_18 = __uqsub8(0x20202020, temp_r6_17);
    temp_fp_10 = __sel(temp_r3_8, __sel(temp_r3_8, __sel(temp_r3_8, __uqadd8(__uqsub8(temp_r5_10, temp_r7_10), temp_r6_18))));
    M2C_FIELD(temp_r8_10, u32 *, 0x1C) = __sel(temp_r2_10, __sel(temp_r2_10, __sel(temp_r2_10, __uqsub8(__uqadd8(temp_r5_10, temp_r7_10), temp_r6_18))));
    M2C_FIELD(temp_r8_10, u32 *, 0x41C) = temp_fp_10;
    var_r8 = temp_r8_10 + 0x400 + 0x20;
    temp_r1_11 = sp0 - 0x20;
    if ((s64) temp_r1_11 > 0) {
        sp0 = temp_r1_11;
        goto loop_7;
    }
    temp_r1_12 = temp_r1_11 + 0x18;
    if (temp_r1_12 != 0) {
        sp0 = temp_r1_12;
loop_11:
        temp_r4_12 = M2C_FIELD(var_r0, s32 *, 0x400);
        temp_r3_9 = M2C_FIELD(var_r0, s32 *, 0);
        M2C_FIELD(var_r8, s32 *, 0xC00) = (s32) M2C_FIELD(var_r0, s32 *, 0xC00);
        M2C_FIELD(var_r8, s32 *, 0x800) = (s32) M2C_FIELD(var_r0, s32 *, 0x800);
        M2C_FIELD(var_r8, s32 *, 0x400) = temp_r4_12;
        temp_r8_11 = var_r8 - 0x400;
        temp_r1_13 = M2C_FIELD(var_r0, s32 *, -0x800);
        temp_r2_11 = M2C_FIELD(var_r0, s32 *, -0x400);
        temp_r0_17 = ((u8 *) (var_r0 - 0x400)) + 0x404;
        M2C_FIELD(temp_r8_11, s32 *, -0xC00) = (s32) M2C_FIELD(var_r0, s32 *, -0x1000);
        M2C_FIELD(temp_r8_11, s32 *, -0x800) = (s32) M2C_FIELD(var_r0, s32 *, -0xC00);
        M2C_FIELD(temp_r8_11, s32 *, -0x400) = temp_r1_13;
        temp_r5_11 = __uhadd8(temp_r2_11, temp_r3_9);
        temp_r6_19 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_12, temp_r1_13), 0x01010101), 0x01010101);
        temp_r7_11 = __uqsub8(temp_r6_19, 0x20202020);
        temp_r6_20 = __uqsub8(0x20202020, temp_r6_19);
        temp_fp_11 = __sel(temp_r3_9, __sel(temp_r3_9, __sel(temp_r3_9, __uqadd8(__uqsub8(temp_r5_11, temp_r7_11), temp_r6_20))));
        M2C_FIELD(temp_r8_11, u32 *, 0) = __sel(temp_r2_11, __sel(temp_r2_11, __sel(temp_r2_11, __uqsub8(__uqadd8(temp_r5_11, temp_r7_11), temp_r6_20))));
        M2C_FIELD(temp_r8_11, u32 *, 0x400) = temp_fp_11;
        temp_r4_13 = M2C_FIELD(temp_r0_17, s32 *, 0x400);
        temp_r3_10 = M2C_FIELD(((u8 *) (var_r0 - 0x400)), s32 *, 0x404);
        temp_r0_18 = ((u8 *) (var_r0 - 0x400)) + 4;
        M2C_FIELD(temp_r8_11, s32 *, 0x1004) = (s32) M2C_FIELD(temp_r0_17, s32 *, 0xC00);
        M2C_FIELD(temp_r8_11, s32 *, 0xC04) = (s32) M2C_FIELD(temp_r0_17, s32 *, 0x800);
        M2C_FIELD(temp_r8_11, s32 *, 0x804) = temp_r4_13;
        temp_r8_12 = (temp_r8_11 + 0x400) - 0x400;
        temp_r1_14 = M2C_FIELD(temp_r0_18, s32 *, -0x400);
        temp_r2_12 = M2C_FIELD(((u8 *) (var_r0 - 0x400)), s32 *, 4);
        var_r0 = temp_r0_18 + 0x404;
        M2C_FIELD(temp_r8_12, s32 *, -0xBFC) = (s32) M2C_FIELD(temp_r0_18, s32 *, -0xC00);
        M2C_FIELD(temp_r8_12, s32 *, -0x7FC) = (s32) M2C_FIELD(temp_r0_18, s32 *, -0x800);
        M2C_FIELD(temp_r8_12, s32 *, -0x3FC) = temp_r1_14;
        temp_r5_12 = __uhadd8(temp_r2_12, temp_r3_10);
        temp_r6_21 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_13, temp_r1_14), 0x01010101), 0x01010101);
        temp_r7_12 = __uqsub8(temp_r6_21, 0x20202020);
        temp_r6_22 = __uqsub8(0x20202020, temp_r6_21);
        temp_fp_12 = __sel(temp_r3_10, __sel(temp_r3_10, __sel(temp_r3_10, __uqadd8(__uqsub8(temp_r5_12, temp_r7_12), temp_r6_22))));
        M2C_FIELD(temp_r8_12, u32 *, 4) = __sel(temp_r2_12, __sel(temp_r2_12, __sel(temp_r2_12, __uqsub8(__uqadd8(temp_r5_12, temp_r7_12), temp_r6_22))));
        M2C_FIELD(temp_r8_12, u32 *, 0x404) = temp_fp_12;
        var_r8 = temp_r8_12 + 0x400 + 8;
        temp_r1_15 = sp0 - 8;
        if ((s64) temp_r1_15 > 0) {
            sp0 = temp_r1_15;
            goto loop_11;
        }
    }
    temp_r3_11 = arg4 - 8;
    if (temp_r3_11 != 0) {
        var_r0 = ((var_r0 + 0x2000) - 0x18) - sp4;
        var_r8 = ((var_r8 + 0x2000) - 0x18) - sp4;
        sp0 = (u8 *) (sp4);
        arg4 = temp_r3_11;
        goto loop_7;
    }
}
