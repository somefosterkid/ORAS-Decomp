//@flags: fpregO2
//! DllTitle:0x00010D40 sub_DllTitle_00010D40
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



extern s32 data_DllTitle_0001F3DC;

extern "C" u8 *sub_DllTitle_00010D40(u8 *arg0) {
    u32 sp0;
    s32 temp_r0_4;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u32 temp_r6_2;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_sl;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_3;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_7;
    u8 *temp_r6;
    u8 *temp_r7_4;
    u8 *temp_sb;
    temp_sb = M2C_FIELD(arg0, u8 **, 0x10);
    u8 *temp_sb_s = temp_sb;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllTitle_0001F3DC;
    if (temp_sb != 0) {
        temp_r4 = temp_sb + 0x54;
        temp_r0 = M2C_FIELD(temp_r4, u8 ***, 0);
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 4)(temp_r0, M2C_FIELD(temp_r4, s32 *, 4));
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
        u8 *temp_sb_s44 = temp_sb + 0x44;
        temp_r0_2 = M2C_FIELD(temp_sb_s44, u8 **, 0x8);
        temp_r4_2 = temp_sb_s44;
        if (!((temp_r0_2 != 0) && (temp_r0_2 != temp_r4_2))) {
            if (M2C_FIELD(temp_r4_2, s32 *, 4) != 0) {
                temp_r0_3 = M2C_FIELD(temp_sb_s44, u8 ***, 0x0);
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 4)(temp_r0_3, M2C_FIELD(temp_r4_2, s32 *, 4));
            }
        } else {
            M2C_FIELD(temp_r0_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_2, u8 **, 0xC);
            M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0xC), s32 *, 8) = (s32) M2C_FIELD(temp_r4_2, s32 *, 8);
            M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
            M2C_FIELD(temp_r4_2, u8 **, 0xC) = 0;
        }
        M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
        {
            s32 rc = M2C_FIELD(temp_sb, s32 *, 0x3C);
            s32 h3 = rc;
            temp_r0_4 = h3;
        }
        temp_r6 = temp_sb + 0x2C;
        if (M2C_FIELD(temp_sb_s, s32 *, 0x38) != 0) {
            temp_sl = M2C_FIELD(temp_r6, u32 *, 8);
            s32 h1 = M2C_FIELD(temp_sb_s, s32 *, 0x38) + temp_r0_4;
            temp_r1_2 = h1;
            sp0 = temp_r1_2;
            if (temp_r1_2 <= temp_sl) {
                temp_r1_3 = M2C_FIELD(temp_r6, u32 *, 4);
                var_r5 = temp_r1_3 + (temp_r0_4 * 0x10);
                temp_r7 = temp_r1_3 + (temp_r1_2 * 0x10);
                if (var_r5 < temp_r7) {
                    do {
                        temp_r4_3 = (u8 *) (var_r5);
                        var_r5 += 0x10;
                        temp_r0_5 = M2C_FIELD(temp_r4_3, u8 **, 8);
                        if (!((temp_r0_5 != 0) && (temp_r0_5 != temp_r4_3))) {
                            if (M2C_FIELD(temp_r4_3, s32 *, 4) != 0) {
                                temp_r0_6 = M2C_FIELD(temp_r4_3, u8 ***, 0);
                                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
                            }
                        } else {
                            M2C_FIELD(temp_r0_5, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_3, u8 **, 0xC);
                            M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r4_3, u8 **, 8);
                            M2C_FIELD(temp_r4_3, u8 **, 8) = 0;
                            M2C_FIELD(temp_r4_3, u8 **, 0xC) = 0;
                        }
                        M2C_FIELD(temp_r4_3, s32 *, 4) = 0;
                    } while (var_r5 < temp_r7);
                }
            } else {
                temp_r1_4 = M2C_FIELD(temp_r6, u32 *, 4);
                temp_r7_2 = temp_r1_4 + (temp_sl * 0x10);
                var_r5_2 = temp_r1_4 + (temp_r0_4 * 0x10);
                if (temp_r7_2 > var_r5_2) {
                    do {
                        temp_r4_4 = (u8 *) (var_r5_2);
                        var_r5_2 += 0x10;
                        temp_r0_7 = M2C_FIELD(temp_r4_4, u8 **, 8);
                        if (!((temp_r0_7 != 0) && (temp_r0_7 != temp_r4_4))) {
                            if (M2C_FIELD(temp_r4_4, s32 *, 4) != 0) {
                                temp_r0_8 = M2C_FIELD(temp_r4_4, u8 ***, 0);
                                M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
                            }
                        } else {
                            M2C_FIELD(temp_r0_7, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_4, u8 **, 0xC);
                            M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r4_4, u8 **, 8);
                            M2C_FIELD(temp_r4_4, u8 **, 8) = 0;
                            M2C_FIELD(temp_r4_4, u8 **, 0xC) = 0;
                        }
                        M2C_FIELD(temp_r4_4, s32 *, 4) = 0;
                    } while (var_r5_2 < temp_r7_2);
                }
                var_r5_3 = M2C_FIELD(temp_r6, u32 *, 4);
                temp_r7_3 = var_r5_3 + ((sp0 - temp_sl) * 0x10);
                if (var_r5_3 < temp_r7_3) {
                    do {
                        temp_r4_5 = (u8 *) (var_r5_3);
                        var_r5_3 += 0x10;
                        temp_r0_9 = M2C_FIELD(temp_r4_5, u8 **, 8);
                        u8 * h0 = temp_r4_5;
                        if (!((temp_r0_9 != 0) && (temp_r4_5 != temp_r0_9))) {
                            if (M2C_FIELD(temp_r4_5, s32 *, 4) != 0) {
                                temp_r0_10 = M2C_FIELD(temp_r4_5, u8 ***, 0);
                                M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
                            }
                        } else {
                            M2C_FIELD(temp_r0_9, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_5, u8 **, 0xC);
                            M2C_FIELD(M2C_FIELD(temp_r4_5, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r4_5, u8 **, 8);
                            M2C_FIELD(h0, u8 **, 8) = 0;
                            M2C_FIELD(temp_r4_5, u8 **, 0xC) = 0;
                        }
                        M2C_FIELD(temp_r4_5, s32 *, 4) = 0;
                    } while (var_r5_3 < temp_r7_3);
                }
            }
        }
        M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
        temp_r0_11 = M2C_FIELD(temp_r6, u8 ***, 0);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, u32), 4)(temp_r0_11, M2C_FIELD(temp_r6, u32 *, 4));
        M2C_FIELD(temp_r6, u32 *, 4) = 0U;
        u8 * h2 = temp_sb_s + 0x1C;
        M2C_FIELD(temp_r6, u32 *, 8) = 0U;
        var_r5_4 = M2C_FIELD(temp_sb_s, u32 *, 0x20);
        temp_r7_4 = h2;
        temp_r6_2 = var_r5_4 + (M2C_FIELD(temp_sb_s, s32 *, 0x28) * 0x10);
        if (var_r5_4 < temp_r6_2) {
            do {
                temp_r4_6 = (u8 *) (var_r5_4);
                var_r5_4 += 0x10;
                temp_r0_12 = M2C_FIELD(temp_r4_6, u8 **, 8);
                if (!((temp_r0_12 != 0) && (temp_r0_12 != temp_r4_6))) {
                    if (M2C_FIELD(temp_r4_6, s32 *, 4) != 0) {
                        temp_r0_13 = M2C_FIELD(temp_r4_6, u8 ***, 0);
                        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
                    }
                } else {
                    M2C_FIELD(temp_r0_12, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_6, u8 **, 0xC);
                    M2C_FIELD(M2C_FIELD(temp_r4_6, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r4_6, u8 **, 8);
                    M2C_FIELD(temp_r4_6, u8 **, 8) = 0;
                    M2C_FIELD(temp_r4_6, u8 **, 0xC) = 0;
                }
                M2C_FIELD(temp_r4_6, s32 *, 4) = 0;
            } while (var_r5_4 < temp_r6_2);
        }
        temp_r0_14 = M2C_FIELD(temp_r7_4, u8 ***, 0);
        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32), 4)(temp_r0_14, M2C_FIELD(temp_r7_4, s32 *, 4));
        M2C_FIELD(temp_r7_4, s32 *, 4) = 0;
        M2C_FIELD(temp_r7_4, s32 *, 8) = 0;
        temp_r4_7 = temp_sb_s + 4;
        u8 *temp_sb_4 = temp_sb_s + 0x4;
        M2C_FIELD(temp_sb_4, s32 *, 0x10) = 0;
        M2C_FIELD(temp_sb_4, s32 *, 0xC) = 0;
        temp_r0_15 = M2C_FIELD(temp_sb_4, u8 ***, 0x0);
        M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32), 4)(temp_r0_15, M2C_FIELD(temp_r4_7, s32 *, 4));
        M2C_FIELD(temp_r4_7, s32 *, 4) = 0;
        M2C_FIELD(temp_r4_7, s32 *, 8) = 0;
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0xC);
        M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, u8 *), 4)(temp_r0_16, M2C_FIELD(arg0, u8 **, 0x10));
        M2C_FIELD(arg0, u8 **, 0x10) = 0;
    }
    return arg0;
}
