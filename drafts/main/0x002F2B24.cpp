//@flags: O2
//! 0x002F2B24 sub_main_002F2B24
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


static __forceinline bool M2C_HasBits(u8 flags, u32 mask) { return (flags & mask) == mask; }
extern "C" s32 sub_main_00313DA0(u8 *, s32, s32, s32);

extern s32 data_005DB604;
extern s32 data_005DB6A0;
extern s32 data_005DBC74;
extern s32 data_005DBD7C;
extern s32 data_005DC980;

static inline s32 ihget_ub_main_002F2B24_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x244); }
static inline s32 ihget_ub_main_002F2B24_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x240); }
static inline s32 ihget_ub_main_002F2B24_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline u8 ihget_ub_main_002F2B24_3_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x1F7); }
static inline s32 ihget_ub_main_002F2B24_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x184); }
static inline s32 ihget_ub_main_002F2B24_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x170); }
static inline u8 ihget_ub_main_002F2B24_6_c(u8 * p) { return M2C_FIELD(p, u8 *, 4); }
static inline u32 ihget_ub_main_002F2B24_7_c(u8 * p) { return M2C_FIELD(p, u32 *, 4); }
static inline s32 ihget_ub_main_002F2B24_8_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
static inline void Part_sub_main_002F2B24(u8 *temp_r8_3, u8 *temp_sb_3) {
    s32 *temp_r1_5;
    s32 *var_r0_3;
    s32 *var_r1;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_r2_2;
    s32 temp_r2_3;
    u8 **temp_r7_5;
    s32 var_r1_3;
    s32 var_r2;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r1_4;
    u8 **temp_r6_5;
    u8 **var_r4_5;
    u8 *temp_r3;
    u8 *temp_r5_4;
    u8 *var_r1_2;
    if (temp_sb_3 != 0) {
        var_r4_5 = M2C_FIELD(temp_sb_3, u8 ***, 8);
        temp_r7_5 = M2C_FIELD((temp_sb_3 + 8), u8 ***, 4);
        if (var_r4_5 != temp_r7_5) {
            do {
                temp_r5_4 = *var_r4_5;
                temp_r6_5 = M2C_FIELD(temp_r5_4, u8 ***, 4);
                if (temp_r6_5 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0), s32 (**)(u8 *), 4)(temp_r5_4);
                    M2C_FIELD(*temp_r6_5, s32 (**)(u8 **, u8 *), 0xC)(temp_r6_5, temp_r5_4);
                }
                var_r4_5 += 1;
            } while (var_r4_5 != temp_r7_5);
        }
        temp_r1_4 = M2C_FIELD(temp_sb_3, u8 ***, 8);
        M2C_FIELD(temp_sb_3, u8 ***, 0xC) = temp_r1_4;
        temp_r0_16 = M2C_FIELD(temp_sb_3, u8 ***, 4);
        if ((temp_r0_16 != 0) && (temp_r1_4 != 0)) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 0xC)(temp_r0_16);
        }
        temp_r0_17 = M2C_FIELD(temp_sb_3, u8 ***, 0);
        M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_17, temp_sb_3);
        M2C_FIELD(temp_r8_3, s32 *, 0x130) = 0;
    }
    temp_r3 = M2C_FIELD(temp_r8_3, u8 **, 0xC);
    M2C_FIELD(temp_r8_3, s32 **, 0) = &data_005DBD7C;
    if (temp_r3 != 0) {
        var_r1 = M2C_FIELD(temp_r3, s32 **, 0x18);
        temp_r2_2 = M2C_FIELD((temp_r3 + 0x18), u8 **, 4);
        for (; (u8 *)var_r1 != temp_r2_2 && M2C_FIELD(var_r1, u8 **, 0) != temp_r8_3; var_r1 += 1) {
        }
        var_r0_3 = var_r1;
        if ((u8 *)var_r1 != temp_r2_2) {
            var_r1_2 = (u8 *)(var_r0_3 + 1);
            temp_r2_3 = temp_r2_2 - var_r1_2;
            if ((s32) (temp_r2_3 >> 2) > 0) {
                if ((s32) (temp_r2_3 << 0x1D) < 0) {
                    temp_ip = M2C_FIELD(var_r1_2, u8 **, 0);
                    if (temp_ip != temp_r8_3) {
                        M2C_FIELD(var_r0_3, u8 **, 0) = temp_ip;
                        var_r0_3 += 1;
                    }
                    var_r1_2 += 4;
                }
                var_r2 = temp_r2_3 >> 3;
                if (var_r2 != 0) {
                    do {
                        temp_ip_2 = M2C_FIELD(var_r1_2, u8 **, 0);
                        if (temp_ip_2 != temp_r8_3) {
                            *(u8 * *)var_r0_3 = temp_ip_2;
                            var_r0_3 += 1;
                        }
                        temp_ip_3 = M2C_FIELD(var_r1_2, u8 **, 4);
                        var_r1_2 = var_r1_2 + 4 + 4;
                        if (temp_ip_3 != temp_r8_3) {
                            *(u8 * *)var_r0_3 = temp_ip_3;
                            var_r0_3 += 1;
                        }
                        var_r2 -= 1;
                    } while (var_r2 != 0);
                }
            }
        }
        temp_r1_5 = M2C_FIELD(temp_r3, s32 **, 0x1C);
        M2C_FIELD(temp_r3, s32 **, 0x1C) = var_r0_3;
        var_r1_3 = (temp_r1_5 != var_r0_3) ? 1 : 0;
        if (var_r1_3 != 0) {
            M2C_FIELD(temp_r8_3, u8 **, 0xC) = 0;
        }
    }
}
extern "C" u8 *sub_main_002F2B24(u8 *arg0) {
    s32 temp_r2_4;
    u8 **temp_r7_4;
    u8 **temp_r7_6;
    u8 **temp_r8;
    u8 **temp_r8_2;
    s32 var_r0_2;
    s32 var_r1_4;
    s32 var_r4;
    u32 temp_r1_3;
    u32 temp_r2;
    u32 var_r0;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_22;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r1;
    u8 **temp_r1_2;
    u8 **temp_r1_6;
    u8 **temp_r6;
    u8 **temp_r6_6;
    u8 **temp_r7_2;
    u8 **temp_r7_3;
    u8 **var_r0_4;
    u8 **var_r4_2;
    u8 **var_r4_3;
    u8 **var_r4_4;
    u8 **var_r4_6;
    u8 *temp_r0_21;
    u8 *temp_r2_5;
    u8 *temp_r3_2;
    u8 *temp_r4;
    u8 *temp_r4_10;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *temp_sb_3;
    u8 *temp_sb_4;
    var_r4 = 0;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DB604;
    if ((s32) ((s32) (ihget_ub_main_002F2B24_0_c(arg0) - ihget_ub_main_002F2B24_1_c(arg0)) >> 2) >= 1) {
        do {
            temp_r6 = M2C_FIELD(arg0, u8 ** *, 0x240) + var_r4;
            temp_r7 = *temp_r6;
            if (temp_r7 != 0) {
                (*M2C_FIELD(temp_r7, s32 (***)(u8 *), 0))(temp_r7);
                temp_r0 = M2C_FIELD(temp_r7, u8 ***, 4);
                M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0xC)(temp_r0, temp_r7);
                *temp_r6 = 0;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) ((s32) (M2C_FIELD((arg0 + 0x240), s32 *, 4) - ihget_ub_main_002F2B24_1_c(arg0)) >> 2));
    }
    temp_r4_2 = arg0 + 0x23C;
    {
        s32 **at_1 = &M2C_FIELD(arg0, s32 **, 0x24C);
        *at_1 = &data_005DC980;
    }
    {
        s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0x244);
        *at_2 = (s32) ihget_ub_main_002F2B24_1_c(arg0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x23C);
    if ((temp_r0_2 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r4_2) != 0)) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0xC)(temp_r0_2);
    }
    temp_r5 = temp_r4_2 - 0x14;
    M2C_FIELD(temp_r4_2, s32 *, -0xC) = (s32) M2C_FIELD(temp_r4_2, s32 *, -0x10);
    temp_r0_3 = M2C_FIELD(temp_r4_2, u8 ***, -0x14);
    if ((temp_r0_3 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r5) != 0)) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0xC)(temp_r0_3);
    }
    temp_r5_2 = temp_r5 - 0x228;
    M2C_FIELD(temp_r5_2, s32 **, 0) = &data_005DBC74;
    s32 val = 2;
    if (!(!M2C_HasBits(ihget_ub_main_002F2B24_3_c(temp_r5_2), val))) {
        M2C_FIELD(temp_r5_2, s32 *, 0x17C) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x180) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x184) = (s32) (ihget_ub_main_002F2B24_4_c(temp_r5_2) & 0xC0000000);
    }
    sub_main_00313DA0(temp_r5_2, ihget_ub_main_002F2B24_2_c(temp_r5_2), ihget_ub_main_002F2B24_5_c(temp_r5_2), M2C_FIELD((temp_r5_2 + 0x170), s32 *, 4));
    temp_sb = M2C_FIELD(temp_r5_2, u8 **, 0x158);
    if (temp_sb != 0) {
        var_r4_2 = M2C_FIELD(temp_sb, u8 ***, 8);
        temp_r8 = M2C_FIELD((temp_sb + 8), u8 ***, 4);
        if (var_r4_2 != temp_r8) {
            do {
                temp_r6_2 = *var_r4_2;
                temp_r7_2 = M2C_FIELD(temp_r6_2, u8 ***, 4);
                if (temp_r7_2 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0), s32 (**)(u8 *), 4)(temp_r6_2);
                    M2C_FIELD(*temp_r7_2, s32 (**)(u8 **, u8 *), 0xC)(temp_r7_2, temp_r6_2);
                }
                var_r4_2 += 1;
            } while (var_r4_2 != temp_r8);
        }
        temp_r1 = M2C_FIELD(temp_sb, u8 ***, 8);
        M2C_FIELD(temp_sb, u8 ***, 0xC) = temp_r1;
        temp_r0_4 = M2C_FIELD(temp_sb, u8 ***, 4);
        if ((temp_r0_4 != 0) && (temp_r1 != 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0xC)(temp_r0_4);
        }
        temp_r0_5 = M2C_FIELD(temp_sb, u8 ***, 0);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_5, temp_sb);
        M2C_FIELD(temp_r5_2, u8 **, 0x158) = 0;
    }
    temp_sb_2 = M2C_FIELD(temp_r5_2, u8 **, 0x15C);
    if (temp_sb_2 != 0) {
        var_r4_3 = M2C_FIELD(temp_sb_2, u8 ***, 8);
        temp_r8_2 = M2C_FIELD((temp_sb_2 + 8), u8 ***, 4);
        if (var_r4_3 != temp_r8_2) {
            do {
                temp_r6_3 = *var_r4_3;
                temp_r7_3 = M2C_FIELD(temp_r6_3, u8 ***, 4);
                if (temp_r7_3 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r6_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r6_3);
                    M2C_FIELD(*temp_r7_3, s32 (**)(u8 **, u8 *), 0xC)(temp_r7_3, temp_r6_3);
                }
                var_r4_3 += 1;
            } while (var_r4_3 != temp_r8_2);
        }
        temp_r1_2 = M2C_FIELD(temp_sb_2, u8 ***, 8);
        M2C_FIELD(temp_sb_2, u8 ***, 0xC) = temp_r1_2;
        temp_r0_6 = M2C_FIELD(temp_sb_2, u8 ***, 4);
        if ((temp_r0_6 != 0) && (temp_r1_2 != 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 0xC)(temp_r0_6);
        }
        temp_r0_7 = M2C_FIELD(temp_sb_2, u8 ***, 0);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_7, temp_sb_2);
        M2C_FIELD(temp_r5_2, u8 **, 0x15C) = 0;
    }
    if (!M2C_HasBits(ihget_ub_main_002F2B24_3_c(temp_r5_2), 1)) {
        var_r4_4 = M2C_FIELD(temp_r5_2, u8 ***, 0x164);
        temp_r7_4 = M2C_FIELD((temp_r5_2 + 0x164), u8 ***, 4);
        if (var_r4_4 != temp_r7_4) {
            do {
                temp_r6_4 = *var_r4_4;
                if (temp_r6_4 != 0) {
                    (*M2C_FIELD(temp_r6_4, s32 (***)(u8 *), 0))(temp_r6_4);
                    temp_r0_8 = M2C_FIELD(temp_r6_4, u8 ***, 4);
                    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_8, temp_r6_4);
                    *var_r4_4 = 0;
                }
                var_r4_4 += 1;
            } while (var_r4_4 != temp_r7_4);
        }
        M2C_FIELD(temp_r5_2, u8 ***, 0x168) = (u8 **) M2C_FIELD(temp_r5_2, u8 ***, 0x164);
    }
    temp_r4_3 = M2C_FIELD(temp_r5_2, u8 **, 0x148);
    if (temp_r4_3 != 0) {
        (*M2C_FIELD(temp_r4_3, s32 (***)(u8 *), 0))(temp_r4_3);
        temp_r0_9 = M2C_FIELD(temp_r4_3, u8 ***, 4);
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_9, temp_r4_3);
        M2C_FIELD(temp_r5_2, u8 **, 0x148) = 0;
    }
    temp_r4_4 = M2C_FIELD(temp_r5_2, u8 **, 0x150);
    if (temp_r4_4 != 0) {
        (*M2C_FIELD(temp_r4_4, s32 (***)(u8 *), 0))(temp_r4_4);
        temp_r0_10 = M2C_FIELD(temp_r4_4, u8 ***, 4);
        M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_10, temp_r4_4);
        M2C_FIELD(temp_r5_2, u8 **, 0x150) = 0;
    }
    temp_r4_5 = temp_r5_2 + 0x208;
    u8 ** h0 = M2C_FIELD(temp_r5_2, u8 ***, 0x208);
    u8 * temp_r5_2_in = temp_r5_2;
    M2C_FIELD(temp_r5_2_in, s32 *, 0x210) = (s32) ihget_ub_main_002F2B24_2_c(temp_r4_5);
    if ((h0 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r4_5) != 0)) {
        M2C_FIELD(*h0, s32 (**)(u8 **), 0xC)(h0);
    }
    temp_r4_6 = temp_r4_5 - 0x10;
    temp_r0_12 = M2C_FIELD(temp_r4_6, u8 ***, 0);
    M2C_FIELD(temp_r4_6, s32 *, 8) = (s32) ihget_ub_main_002F2B24_2_c(temp_r4_6);
    if ((temp_r0_12 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r4_6) != 0)) {
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 0xC)(temp_r0_12);
    }
    temp_r4_7 = temp_r4_6 - 0xC;
    temp_r5_3 = M2C_FIELD(temp_r4_7, u8 **, 0);
    if ((temp_r5_3 != 0) && (ihget_ub_main_002F2B24_6_c(temp_r4_7) != 0)) {
        (*M2C_FIELD(temp_r5_3, s32 (***)(u8 *), 0))(temp_r5_3);
        temp_r0_13 = M2C_FIELD(temp_r5_3, u8 ***, 4);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_13, temp_r5_3);
    }
    temp_r4_8 = temp_r4_7 - 0x74;
    temp_r1_3 = ihget_ub_main_002F2B24_7_c(temp_r4_8);
    temp_r2 = M2C_FIELD((temp_r4_8 + 4), u32 *, 4);
    if (temp_r2 > temp_r1_3) {
        var_r0 = (u32) ((temp_r2 - temp_r1_3) << 0x1C) >> 0x1F;
    } else {
        var_r0 = 0;
    }
    var_r0_2 = var_r0 + 1;
    if ((s32) (((s32) (temp_r2 - temp_r1_3) >> 3) + 1) > var_r0_2) {
        do {
            var_r0_2 += 2;
        } while ((s32) (((s32) (temp_r2 - temp_r1_3) >> 3) + 1) > var_r0_2);
    }
    M2C_FIELD(temp_r4_8, u32 *, 8) = temp_r1_3;
    temp_r0_14 = M2C_FIELD(temp_r4_8, u8 ***, 0);
    if ((temp_r0_14 != 0) && (temp_r1_3 != 0)) {
        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 0xC)(temp_r0_14);
    }
    temp_r4_9 = temp_r4_8 - 0x18;
    temp_r0_15 = M2C_FIELD(temp_r4_9, u8 ***, 0);
    M2C_FIELD(temp_r4_9, s32 *, 8) = (s32) ihget_ub_main_002F2B24_2_c(temp_r4_9);
    if ((temp_r0_15 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r4_9) != 0)) {
        M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 0xC)(temp_r0_15);
    }
    temp_r8_3 = temp_r4_9 - 0x160;
    M2C_FIELD(temp_r4_9, s32 **, -0x160) = &data_005DB6A0;
    temp_sb_3 = M2C_FIELD(temp_r4_9, u8 **, -0x30);
    Part_sub_main_002F2B24(temp_r8_3, temp_sb_3);
    temp_sb_4 = M2C_FIELD(temp_r8_3, u8 **, 0x34);
    if (temp_sb_4 != 0) {
        var_r4_6 = M2C_FIELD(temp_sb_4, u8 ***, 8);
        temp_r7_6 = M2C_FIELD((temp_sb_4 + 8), u8 ***, 4);
        if (var_r4_6 != temp_r7_6) {
            do {
                temp_r5_5 = *var_r4_6;
                temp_r6_6 = M2C_FIELD(temp_r5_5, u8 ***, 4);
                if (temp_r6_6 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0), s32 (**)(u8 *), 4)(temp_r5_5);
                    M2C_FIELD(*temp_r6_6, s32 (**)(u8 **, u8 *), 0xC)(temp_r6_6, temp_r5_5);
                }
                var_r4_6 += 1;
            } while (var_r4_6 != temp_r7_6);
        }
        temp_r1_6 = M2C_FIELD(temp_sb_4, u8 ***, 8);
        M2C_FIELD(temp_sb_4, u8 ***, 0xC) = temp_r1_6;
        temp_r0_18 = M2C_FIELD(temp_sb_4, u8 ***, 4);
        if ((temp_r0_18 != 0) && (temp_r1_6 != 0)) {
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 0xC)(temp_r0_18);
        }
        temp_r0_19 = M2C_FIELD(temp_sb_4, u8 ***, 0);
        M2C_FIELD(*temp_r0_19, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_19, temp_sb_4);
        M2C_FIELD(temp_r8_3, u8 **, 0x34) = 0;
    }
    temp_r4_10 = M2C_FIELD(temp_r8_3, u8 **, 0x28);
    temp_r8_4 = temp_r8_3 + 0x28;
    if ((temp_r4_10 != 0) && (ihget_ub_main_002F2B24_6_c(temp_r8_4) != 0)) {
        (*M2C_FIELD(temp_r4_10, s32 (***)(u8 *), 0))(temp_r4_10);
        temp_r0_20 = M2C_FIELD(temp_r4_10, u8 ***, 4);
        M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_20, temp_r4_10);
    }
    temp_r0_21 = temp_r8_4 - 0x10;
    temp_r3_2 = temp_r8_4 - 0x18;
    var_r0_4 = M2C_FIELD(temp_r0_21, u8 ***, 0);
    var_r1_4 = 1;
    temp_r2_4 = ihget_ub_main_002F2B24_2_c(temp_r0_21) - ((int)var_r0_4);
    if ((s32) ((temp_r2_4 >> 2) + 1) > 1) {
        do {
            temp_r2_5 = *var_r0_4;
            var_r1_4 += 1;
            if (temp_r2_5 != 0) {
                M2C_FIELD(temp_r2_5, s32 *, 0xC) = 0;
            }
            var_r0_4 += 1;
        } while ((s32) ((temp_r2_4 >> 2) + 1) > var_r1_4);
    }
    temp_r4 = temp_r3_2 + 4;
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) ihget_ub_main_002F2B24_8_c(temp_r3_2);
    temp_r0_22 = M2C_FIELD(temp_r4, u8 ***, 0);
    if ((temp_r0_22 != 0) && (ihget_ub_main_002F2B24_2_c(temp_r4) != 0)) {
        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **), 0xC)(temp_r0_22);
    }
    return temp_r4 - 0x14;
}
