//@flags: O2
//! DllTitle:0x00008E60 sub_DllTitle_00008E60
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



extern "C" void sub_DllTitle_00008E60(u8 *arg0) {
    s32 sp8;
    s32 spC;
    s32 sp4;
    s32 sp10;
    u8 *temp_r1_9;
    s32 temp_r3_13;
    u32 temp_fp;
    u32 temp_fp_10;
    u32 temp_fp_11;
    u32 temp_fp_12;
    u32 temp_fp_2;
    u32 temp_fp_3;
    u32 temp_fp_4;
    u32 temp_fp_5;
    u32 temp_fp_6;
    u32 temp_fp_7;
    u32 temp_fp_8;
    u32 temp_fp_9;
    u32 temp_ip;
    u32 temp_ip_10;
    u32 temp_ip_11;
    u32 temp_ip_12;
    u32 temp_ip_13;
    u32 temp_ip_14;
    u32 temp_ip_15;
    u32 temp_ip_16;
    u32 temp_ip_17;
    u32 temp_ip_18;
    u32 temp_ip_19;
    u32 temp_ip_20;
    u32 temp_ip_21;
    u32 temp_ip_22;
    u32 temp_ip_23;
    u32 temp_ip_24;
    u32 temp_ip_2;
    u32 temp_ip_3;
    u32 temp_ip_4;
    u32 temp_ip_5;
    u32 temp_ip_6;
    u32 temp_ip_7;
    u32 temp_ip_8;
    u32 temp_ip_9;
    u32 temp_r1;
    u32 temp_r1_10;
    u32 temp_r1_11;
    u32 temp_r1_12;
    u32 temp_r1_13;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r1_7;
    u32 temp_r1_8;
    u32 temp_r2;
    u32 temp_r2_10;
    u32 temp_r2_11;
    u32 temp_r2_12;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_5;
    u32 temp_r2_6;
    u32 temp_r2_7;
    u32 temp_r2_8;
    u32 temp_r2_9;
    u32 temp_r3;
    u32 temp_r3_10;
    u32 temp_r3_11;
    u32 temp_r3_12;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r4;
    u32 temp_r4_10;
    u32 temp_r4_11;
    u32 temp_r4_12;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r4_9;
    u32 temp_r5;
    u32 temp_r5_10;
    u32 temp_r5_11;
    u32 temp_r5_12;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_4;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 temp_r5_7;
    u32 temp_r5_8;
    u32 temp_r5_9;
    u32 temp_r7;
    u32 temp_r7_10;
    u32 temp_r7_11;
    u32 temp_r7_12;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r7_5;
    u32 temp_r7_6;
    u32 temp_r7_7;
    u32 temp_r7_8;
    u32 temp_r7_9;
    u32 temp_sl;
    u32 temp_sl_10;
    u32 temp_sl_11;
    u32 temp_sl_12;
    u32 temp_sl_13;
    u32 temp_sl_14;
    u32 temp_sl_15;
    u32 temp_sl_16;
    u32 temp_sl_17;
    u32 temp_sl_18;
    u32 temp_sl_19;
    u32 temp_sl_20;
    u32 temp_sl_21;
    u32 temp_sl_22;
    u32 temp_sl_23;
    u32 temp_sl_24;
    u32 temp_sl_2;
    u32 temp_sl_3;
    u32 temp_sl_4;
    u32 temp_sl_5;
    u32 temp_sl_6;
    u32 temp_sl_7;
    u32 temp_sl_8;
    u32 temp_sl_9;
    u8 *var_r0;

    arg0 = M2C_FIELD(arg0, u8 * *, 8) - 0x10;
    sp4 = M2C_FIELD(arg0, s32 *, 0xC) - 8;
    arg0 = (u8 *)0x01010101;
    sp4 = 0x20202020;
    var_r0 = M2C_FIELD(arg0, u8 * *, 4) + 0x1000;
loop_1:
    temp_r1 = M2C_FIELD(var_r0, u32 *, -0x400);
    temp_r2 = M2C_FIELD(var_r0, u32 *, -0x200);
    u32 *count = &M2C_FIELD(var_r0, u32 *, 0);
    temp_r3 = (*count);
    temp_r4 = M2C_FIELD(var_r0, u32 *, 0x200);
    temp_ip = __uhadd8(temp_r2, temp_r3);
    temp_sl = __uhadd8(__uhadd8(__uhadd8(~temp_r4, temp_r1), sp4), sp4);
    temp_fp = __uqsub8(temp_sl, sp8);
    temp_sl_2 = __uqsub8(sp8, temp_sl);
    temp_r5 = __sel(temp_r2, __sel(temp_r2, __sel(temp_r2, __uqsub8(__uqadd8(temp_ip, temp_fp), temp_sl_2))));
    temp_ip_2 = __sel(temp_r3, __sel(temp_r3, __sel(temp_r3, __uqadd8(__uqsub8(temp_ip, temp_fp), temp_sl_2))));
    temp_r7 = __sel(temp_r4, __sel(temp_r4, __sel(temp_r4, __sel(temp_r4, __uhadd8(temp_ip, M2C_FIELD(var_r0, s32 *, 0x400))))));
    M2C_FIELD(var_r0, u32 *, -0x400) = __sel(temp_r1, __sel(temp_r1, __sel(temp_r1, __sel(temp_r1, __uhadd8(temp_ip, M2C_FIELD(var_r0, s32 *, -0x600))))));
    M2C_FIELD(var_r0, u32 *, -0x200) = temp_r5;
    (*count) = temp_ip_2;
    M2C_FIELD(var_r0, u32 *, 0x200) = temp_r7;
    temp_r1_2 = M2C_FIELD(var_r0, u32 *, -0x3FC);
    temp_r2_2 = M2C_FIELD(var_r0, u32 *, -0x1FC);
    temp_r3_2 = M2C_FIELD(var_r0, u32 *, 4);
    temp_ip_3 = __uhadd8(temp_r2_2, temp_r3_2);
    temp_sl_3 = __uhadd8(__uhadd8(__uhadd8(~(M2C_FIELD(var_r0, u32 *, 0x204)), temp_r1_2), sp4), sp4);
    temp_fp_2 = __uqsub8(temp_sl_3, sp8);
    temp_sl_4 = __uqsub8(sp8, temp_sl_3);
    temp_r5_2 = __sel(temp_r2_2, __sel(temp_r2_2, __sel(temp_r2_2, __uqsub8(__uqadd8(temp_ip_3, temp_fp_2), temp_sl_4))));
    temp_ip_4 = __sel(temp_r3_2, __sel(temp_r3_2, __sel(temp_r3_2, __uqadd8(__uqsub8(temp_ip_3, temp_fp_2), temp_sl_4))));
    temp_r7_2 = __sel((M2C_FIELD(var_r0, u32 *, 0x204)), __sel((M2C_FIELD(var_r0, u32 *, 0x204)), __sel((M2C_FIELD(var_r0, u32 *, 0x204)), __sel((M2C_FIELD(var_r0, u32 *, 0x204)), __uhadd8(temp_ip_3, M2C_FIELD(var_r0, s32 *, 0x404))))));
    M2C_FIELD(var_r0, u32 *, -0x3FC) = __sel(temp_r1_2, __sel(temp_r1_2, __sel(temp_r1_2, __sel(temp_r1_2, __uhadd8(temp_ip_3, M2C_FIELD(var_r0, s32 *, -0x5FC))))));
    M2C_FIELD(var_r0, u32 *, -0x1FC) = temp_r5_2;
    M2C_FIELD(var_r0, u32 *, 4) = temp_ip_4;
    M2C_FIELD(var_r0, u32 *, 0x204) = temp_r7_2;
    temp_r1_3 = M2C_FIELD(var_r0, u32 *, -0x3F8);
    temp_r2_3 = M2C_FIELD(var_r0, u32 *, -0x1F8);
    temp_r3_3 = M2C_FIELD(var_r0, u32 *, 8);
    temp_r4_3 = M2C_FIELD(var_r0, u32 *, 0x208);
    temp_ip_5 = __uhadd8(temp_r2_3, temp_r3_3);
    temp_sl_5 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_3, temp_r1_3), sp4), sp4);
    temp_fp_3 = __uqsub8(temp_sl_5, sp8);
    temp_sl_6 = __uqsub8(sp8, temp_sl_5);
    temp_r5_3 = __sel(temp_r2_3, __sel(temp_r2_3, __sel(temp_r2_3, __uqsub8(__uqadd8(temp_ip_5, temp_fp_3), temp_sl_6))));
    temp_ip_6 = __sel(temp_r3_3, __sel(temp_r3_3, __sel(temp_r3_3, __uqadd8(__uqsub8(temp_ip_5, temp_fp_3), temp_sl_6))));
    temp_r7_3 = __sel(temp_r4_3, __sel(temp_r4_3, __sel(temp_r4_3, __sel(temp_r4_3, __uhadd8(temp_ip_5, M2C_FIELD(var_r0, s32 *, 0x408))))));
    M2C_FIELD(var_r0, u32 *, -0x3F8) = __sel(temp_r1_3, __sel(temp_r1_3, __sel(temp_r1_3, __sel(temp_r1_3, __uhadd8(temp_ip_5, M2C_FIELD(var_r0, s32 *, -0x5F8))))));
    M2C_FIELD(var_r0, u32 *, -0x1F8) = temp_r5_3;
    M2C_FIELD(var_r0, u32 *, 8) = temp_ip_6;
    M2C_FIELD(var_r0, u32 *, 0x208) = temp_r7_3;
    temp_r1_4 = M2C_FIELD(var_r0, u32 *, -0x3F4);
    temp_r2_4 = M2C_FIELD(var_r0, u32 *, -0x1F4);
    temp_r3_4 = M2C_FIELD(var_r0, u32 *, 0xC);
    temp_r4_4 = M2C_FIELD(var_r0, u32 *, 0x20C);
    temp_ip_7 = __uhadd8(temp_r2_4, temp_r3_4);
    temp_sl_7 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_4, temp_r1_4), sp4), sp4);
    temp_fp_4 = __uqsub8(temp_sl_7, sp8);
    temp_sl_8 = __uqsub8(sp8, temp_sl_7);
    temp_r5_4 = __sel(temp_r2_4, __sel(temp_r2_4, __sel(temp_r2_4, __uqsub8(__uqadd8(temp_ip_7, temp_fp_4), temp_sl_8))));
    temp_ip_8 = __sel(temp_r3_4, __sel(temp_r3_4, __sel(temp_r3_4, __uqadd8(__uqsub8(temp_ip_7, temp_fp_4), temp_sl_8))));
    temp_r7_4 = __sel(temp_r4_4, __sel(temp_r4_4, __sel(temp_r4_4, __sel(temp_r4_4, __uhadd8(temp_ip_7, M2C_FIELD(var_r0, s32 *, 0x40C))))));
    M2C_FIELD(var_r0, u32 *, -0x3F4) = __sel(temp_r1_4, __sel(temp_r1_4, __sel(temp_r1_4, __sel(temp_r1_4, __uhadd8(temp_ip_7, M2C_FIELD(var_r0, s32 *, -0x5F4))))));
    M2C_FIELD(var_r0, u32 *, -0x1F4) = temp_r5_4;
    M2C_FIELD(var_r0, u32 *, 0xC) = temp_ip_8;
    M2C_FIELD(var_r0, u32 *, 0x20C) = temp_r7_4;
    temp_r1_5 = M2C_FIELD(var_r0, u32 *, -0x3F0);
    temp_r2_5 = M2C_FIELD(var_r0, u32 *, -0x1F0);
    temp_r3_5 = M2C_FIELD(var_r0, u32 *, 0x10);
    temp_r4_5 = M2C_FIELD(var_r0, u32 *, 0x210);
    temp_ip_9 = __uhadd8(temp_r2_5, temp_r3_5);
    temp_sl_9 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_5, temp_r1_5), sp4), sp4);
    temp_fp_5 = __uqsub8(temp_sl_9, sp8);
    temp_sl_10 = __uqsub8(sp8, temp_sl_9);
    temp_r5_5 = __sel(temp_r2_5, __sel(temp_r2_5, __sel(temp_r2_5, __uqsub8(__uqadd8(temp_ip_9, temp_fp_5), temp_sl_10))));
    temp_ip_10 = __sel(temp_r3_5, __sel(temp_r3_5, __sel(temp_r3_5, __uqadd8(__uqsub8(temp_ip_9, temp_fp_5), temp_sl_10))));
    temp_r7_5 = __sel(temp_r4_5, __sel(temp_r4_5, __sel(temp_r4_5, __sel(temp_r4_5, __uhadd8(temp_ip_9, M2C_FIELD(var_r0, s32 *, 0x410))))));
    M2C_FIELD(var_r0, u32 *, -0x3F0) = __sel(temp_r1_5, __sel(temp_r1_5, __sel(temp_r1_5, __sel(temp_r1_5, __uhadd8(temp_ip_9, M2C_FIELD(var_r0, s32 *, -0x5F0))))));
    M2C_FIELD(var_r0, u32 *, -0x1F0) = temp_r5_5;
    M2C_FIELD(var_r0, u32 *, 0x10) = temp_ip_10;
    M2C_FIELD(var_r0, u32 *, 0x210) = temp_r7_5;
    temp_r1_6 = M2C_FIELD(var_r0, u32 *, -0x3EC);
    temp_r2_6 = M2C_FIELD(var_r0, u32 *, -0x1EC);
    temp_r3_6 = M2C_FIELD(var_r0, u32 *, 0x14);
    temp_r4_6 = M2C_FIELD(var_r0, u32 *, 0x214);
    temp_ip_11 = __uhadd8(temp_r2_6, temp_r3_6);
    temp_sl_11 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_6, temp_r1_6), sp4), sp4);
    temp_fp_6 = __uqsub8(temp_sl_11, sp8);
    temp_sl_12 = __uqsub8(sp8, temp_sl_11);
    temp_r5_6 = __sel(temp_r2_6, __sel(temp_r2_6, __sel(temp_r2_6, __uqsub8(__uqadd8(temp_ip_11, temp_fp_6), temp_sl_12))));
    temp_ip_12 = __sel(temp_r3_6, __sel(temp_r3_6, __sel(temp_r3_6, __uqadd8(__uqsub8(temp_ip_11, temp_fp_6), temp_sl_12))));
    temp_r7_6 = __sel(temp_r4_6, __sel(temp_r4_6, __sel(temp_r4_6, __sel(temp_r4_6, __uhadd8(temp_ip_11, M2C_FIELD(var_r0, s32 *, 0x414))))));
    M2C_FIELD(var_r0, u32 *, -0x3EC) = __sel(temp_r1_6, __sel(temp_r1_6, __sel(temp_r1_6, __sel(temp_r1_6, __uhadd8(temp_ip_11, M2C_FIELD(var_r0, s32 *, -0x5EC))))));
    M2C_FIELD(var_r0, u32 *, -0x1EC) = temp_r5_6;
    M2C_FIELD(var_r0, u32 *, 0x14) = temp_ip_12;
    M2C_FIELD(var_r0, u32 *, 0x214) = temp_r7_6;
    temp_r1_7 = M2C_FIELD(var_r0, u32 *, -0x3E8);
    temp_r2_7 = M2C_FIELD(var_r0, u32 *, -0x1E8);
    temp_r3_7 = M2C_FIELD(var_r0, u32 *, 0x18);
    temp_r4_7 = M2C_FIELD(var_r0, u32 *, 0x218);
    temp_ip_13 = __uhadd8(temp_r2_7, temp_r3_7);
    temp_sl_13 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_7, temp_r1_7), sp4), sp4);
    temp_fp_7 = __uqsub8(temp_sl_13, sp8);
    temp_sl_14 = __uqsub8(sp8, temp_sl_13);
    temp_r5_7 = __sel(temp_r2_7, __sel(temp_r2_7, __sel(temp_r2_7, __uqsub8(__uqadd8(temp_ip_13, temp_fp_7), temp_sl_14))));
    temp_ip_14 = __sel(temp_r3_7, __sel(temp_r3_7, __sel(temp_r3_7, __uqadd8(__uqsub8(temp_ip_13, temp_fp_7), temp_sl_14))));
    temp_r7_7 = __sel(temp_r4_7, __sel(temp_r4_7, __sel(temp_r4_7, __sel(temp_r4_7, __uhadd8(temp_ip_13, M2C_FIELD(var_r0, s32 *, 0x418))))));
    M2C_FIELD(var_r0, u32 *, -0x3E8) = __sel(temp_r1_7, __sel(temp_r1_7, __sel(temp_r1_7, __sel(temp_r1_7, __uhadd8(temp_ip_13, M2C_FIELD(var_r0, s32 *, -0x5E8))))));
    M2C_FIELD(var_r0, u32 *, -0x1E8) = temp_r5_7;
    M2C_FIELD(var_r0, u32 *, 0x18) = temp_ip_14;
    M2C_FIELD(var_r0, u32 *, 0x218) = temp_r7_7;
    temp_r1_8 = M2C_FIELD(var_r0, u32 *, -0x3E4);
    temp_r2_8 = M2C_FIELD(var_r0, u32 *, -0x1E4);
    temp_r3_8 = M2C_FIELD(var_r0, u32 *, 0x1C);
    temp_r4_8 = M2C_FIELD(var_r0, u32 *, 0x21C);
    temp_ip_15 = __uhadd8(temp_r2_8, temp_r3_8);
    temp_sl_15 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_8, temp_r1_8), sp4), sp4);
    temp_fp_8 = __uqsub8(temp_sl_15, sp8);
    temp_sl_16 = __uqsub8(sp8, temp_sl_15);
    temp_r5_8 = __sel(temp_r2_8, __sel(temp_r2_8, __sel(temp_r2_8, __uqsub8(__uqadd8(temp_ip_15, temp_fp_8), temp_sl_16))));
    temp_ip_16 = __sel(temp_r3_8, __sel(temp_r3_8, __sel(temp_r3_8, __uqadd8(__uqsub8(temp_ip_15, temp_fp_8), temp_sl_16))));
    temp_r7_8 = __sel(temp_r4_8, __sel(temp_r4_8, __sel(temp_r4_8, __sel(temp_r4_8, __uhadd8(temp_ip_15, M2C_FIELD(var_r0, s32 *, 0x41C))))));
    M2C_FIELD(var_r0, u32 *, -0x3E4) = __sel(temp_r1_8, __sel(temp_r1_8, __sel(temp_r1_8, __sel(temp_r1_8, __uhadd8(temp_ip_15, M2C_FIELD(var_r0, s32 *, -0x5E4))))));
    M2C_FIELD(var_r0, u32 *, -0x1E4) = temp_r5_8;
    M2C_FIELD(var_r0, u32 *, 0x1C) = temp_ip_16;
    M2C_FIELD(var_r0, u32 *, 0x21C) = temp_r7_8;
    var_r0 += 0x20;
    temp_r1_9 = arg0 - 0x20;
    if ((s32)((s64) temp_r1_9) > (s32)0) {
        arg0 = temp_r1_9;
        goto loop_1;
    }
    if ((s32)((s64) temp_r1_9) >= (s32)0) {
        temp_r1_10 = M2C_FIELD(var_r0, u32 *, -0x400);
        temp_r2_9 = M2C_FIELD(var_r0, u32 *, -0x200);
        temp_r3_9 = (*count);
        temp_r4_9 = M2C_FIELD(var_r0, u32 *, 0x200);
        temp_ip_17 = __uhadd8(temp_r2_9, temp_r3_9);
        temp_sl_17 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_9, temp_r1_10), sp4), sp4);
        temp_fp_9 = __uqsub8(temp_sl_17, sp8);
        temp_sl_18 = __uqsub8(sp8, temp_sl_17);
        temp_r5_9 = __sel(temp_r2_9, __sel(temp_r2_9, __sel(temp_r2_9, __uqsub8(__uqadd8(temp_ip_17, temp_fp_9), temp_sl_18))));
        temp_ip_18 = __sel(temp_r3_9, __sel(temp_r3_9, __sel(temp_r3_9, __uqadd8(__uqsub8(temp_ip_17, temp_fp_9), temp_sl_18))));
        temp_r7_9 = __sel(temp_r4_9, __sel(temp_r4_9, __sel(temp_r4_9, __sel(temp_r4_9, __uhadd8(temp_ip_17, M2C_FIELD(var_r0, s32 *, 0x400))))));
        M2C_FIELD(var_r0, u32 *, -0x400) = __sel(temp_r1_10, __sel(temp_r1_10, __sel(temp_r1_10, __sel(temp_r1_10, __uhadd8(temp_ip_17, M2C_FIELD(var_r0, s32 *, -0x600))))));
        M2C_FIELD(var_r0, u32 *, -0x200) = temp_r5_9;
        (*count) = temp_ip_18;
        M2C_FIELD(var_r0, u32 *, 0x200) = temp_r7_9;
        temp_r1_11 = M2C_FIELD(var_r0, u32 *, -0x3FC);
        temp_r2_10 = M2C_FIELD(var_r0, u32 *, -0x1FC);
        temp_r3_10 = M2C_FIELD(var_r0, u32 *, 4);
        temp_r4_10 = M2C_FIELD(var_r0, u32 *, 0x204);
        temp_ip_19 = __uhadd8(temp_r2_10, temp_r3_10);
        temp_sl_19 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_10, temp_r1_11), sp4), sp4);
        temp_fp_10 = __uqsub8(temp_sl_19, sp8);
        temp_sl_20 = __uqsub8(sp8, temp_sl_19);
        temp_r5_10 = __sel(temp_r2_10, __sel(temp_r2_10, __sel(temp_r2_10, __uqsub8(__uqadd8(temp_ip_19, temp_fp_10), temp_sl_20))));
        temp_ip_20 = __sel(temp_r3_10, __sel(temp_r3_10, __sel(temp_r3_10, __uqadd8(__uqsub8(temp_ip_19, temp_fp_10), temp_sl_20))));
        temp_r7_10 = __sel(temp_r4_10, __sel(temp_r4_10, __sel(temp_r4_10, __sel(temp_r4_10, __uhadd8(temp_ip_19, M2C_FIELD(var_r0, s32 *, 0x404))))));
        M2C_FIELD(var_r0, u32 *, -0x3FC) = __sel(temp_r1_11, __sel(temp_r1_11, __sel(temp_r1_11, __sel(temp_r1_11, __uhadd8(temp_ip_19, M2C_FIELD(var_r0, s32 *, -0x5FC))))));
        M2C_FIELD(var_r0, u32 *, -0x1FC) = temp_r5_10;
        M2C_FIELD(var_r0, u32 *, 4) = temp_ip_20;
        M2C_FIELD(var_r0, u32 *, 0x204) = temp_r7_10;
        temp_r1_12 = M2C_FIELD(var_r0, u32 *, -0x3F8);
        temp_r2_11 = M2C_FIELD(var_r0, u32 *, -0x1F8);
        temp_r3_11 = M2C_FIELD(var_r0, u32 *, 8);
        temp_r4_11 = M2C_FIELD(var_r0, u32 *, 0x208);
        temp_ip_21 = __uhadd8(temp_r2_11, temp_r3_11);
        temp_sl_21 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_11, temp_r1_12), sp4), sp4);
        temp_fp_11 = __uqsub8(temp_sl_21, sp8);
        temp_sl_22 = __uqsub8(sp8, temp_sl_21);
        temp_r5_11 = __sel(temp_r2_11, __sel(temp_r2_11, __sel(temp_r2_11, __uqsub8(__uqadd8(temp_ip_21, temp_fp_11), temp_sl_22))));
        temp_ip_22 = __sel(temp_r3_11, __sel(temp_r3_11, __sel(temp_r3_11, __uqadd8(__uqsub8(temp_ip_21, temp_fp_11), temp_sl_22))));
        temp_r7_11 = __sel(temp_r4_11, __sel(temp_r4_11, __sel(temp_r4_11, __sel(temp_r4_11, __uhadd8(temp_ip_21, M2C_FIELD(var_r0, s32 *, 0x408))))));
        M2C_FIELD(var_r0, u32 *, -0x3F8) = __sel(temp_r1_12, __sel(temp_r1_12, __sel(temp_r1_12, __sel(temp_r1_12, __uhadd8(temp_ip_21, M2C_FIELD(var_r0, s32 *, -0x5F8))))));
        M2C_FIELD(var_r0, u32 *, -0x1F8) = temp_r5_11;
        M2C_FIELD(var_r0, u32 *, 8) = temp_ip_22;
        M2C_FIELD(var_r0, u32 *, 0x208) = temp_r7_11;
        temp_r1_13 = M2C_FIELD(var_r0, u32 *, -0x3F4);
        temp_r2_12 = M2C_FIELD(var_r0, u32 *, -0x1F4);
        temp_r3_12 = M2C_FIELD(var_r0, u32 *, 0xC);
        temp_r4_12 = M2C_FIELD(var_r0, u32 *, 0x20C);
        temp_ip_23 = __uhadd8(temp_r2_12, temp_r3_12);
        temp_sl_23 = __uhadd8(__uhadd8(__uhadd8(~temp_r4_12, temp_r1_13), sp4), sp4);
        temp_fp_12 = __uqsub8(temp_sl_23, sp8);
        temp_sl_24 = __uqsub8(sp8, temp_sl_23);
        temp_r5_12 = __sel(temp_r2_12, __sel(temp_r2_12, __sel(temp_r2_12, __uqsub8(__uqadd8(temp_ip_23, temp_fp_12), temp_sl_24))));
        temp_ip_24 = __sel(temp_r3_12, __sel(temp_r3_12, __sel(temp_r3_12, __uqadd8(__uqsub8(temp_ip_23, temp_fp_12), temp_sl_24))));
        temp_r7_12 = __sel(temp_r4_12, __sel(temp_r4_12, __sel(temp_r4_12, __sel(temp_r4_12, __uhadd8(temp_ip_23, M2C_FIELD(var_r0, s32 *, 0x40C))))));
        M2C_FIELD(var_r0, u32 *, -0x3F4) = __sel(temp_r1_13, __sel(temp_r1_13, __sel(temp_r1_13, __sel(temp_r1_13, __uhadd8(temp_ip_23, M2C_FIELD(var_r0, s32 *, -0x5F4))))));
        M2C_FIELD(var_r0, u32 *, -0x1F4) = temp_r5_12;
        M2C_FIELD(var_r0, u32 *, 0xC) = temp_ip_24;
        M2C_FIELD(var_r0, u32 *, 0x20C) = temp_r7_12;
        var_r0 += 0x10;
    }
    temp_r3_13 = sp10 - 8;
    if (temp_r3_13 != 0) {
        var_r0 = ((var_r0 + 0x1000) - 0x10) - spC;
        arg0 = (u8 *) (spC);
        sp10 = temp_r3_13;
        goto loop_1;
    }
}
