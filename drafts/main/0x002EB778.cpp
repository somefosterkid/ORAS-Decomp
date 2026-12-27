//@flags: fpregO2
//! 0x002EB778 sub_main_002EB778
// twin of 0x002F9D64 sub_main_002F9D64 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002EB778 sub_main_002EB778 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002F9D64 sub_main_002EB778 (tools/g6/twinxfer.py, distance 0)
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


extern "C" s32 sub_main_00312B08(u8 *);

extern s32 data_005DB6A0;
extern s32 data_005DB4C8;
extern s32 data_005DBC38;
extern s32 data_005DBD7C;
static inline s32 ListChanged(s32 *oldEnd, s32 *newEnd) {
    s32 r;
    r = (oldEnd != newEnd) ? 1 : 0;
    return r;
}
static __forceinline void Step1(u8 *temp_r3, u8 *temp_r8, u8 *zero, u8 *temp_r2, s32 *var_r1, s32 *var_r0) {
    s32 *temp_r1_4;
    if ((u8 *)var_r1 != temp_r2) {
            u8 *var_r1_2;
            s32 temp_r2_2;
            var_r1_2 = (u8 *)(var_r0 + 1);
            temp_r2_2 = temp_r2 - var_r1_2;
            if ((s32) (temp_r2_2 >> 2) > 0) {
                s32 var_r2;
                if ((s32) (temp_r2_2 << 0x1D) < 0) {
                    u8 *temp_ip;
                    temp_ip = M2C_FIELD(var_r1_2, u8 **, 0);
                    if (temp_ip != temp_r8) {
                        M2C_FIELD(var_r0, u8 **, 0) = temp_ip;
                        var_r0 += 1;
                    }
                    var_r1_2 += 4;
                }
                var_r2 = temp_r2_2 >> 3;
                if (var_r2 != 0) {
                    do {
                        u8 *temp_ip_3;
                        u8 *temp_ip_2;
                        temp_ip_2 = M2C_FIELD(var_r1_2, u8 **, 0);
                        if (temp_ip_2 != temp_r8) {
                            *(u8 * *)var_r0 = temp_ip_2;
                            var_r0 += 1;
                        }
                        temp_ip_3 = M2C_FIELD(var_r1_2, u8 **, 4);
                        var_r1_2 = var_r1_2 + 4 + 4;
                        if (temp_ip_3 != temp_r8) {
                            *(u8 * *)var_r0 = temp_ip_3;
                            var_r0 += 1;
                        }
                        var_r2 -= 1;
                    } while (var_r2 != 0);
                }
            }
        }
        temp_r1_4 = M2C_FIELD(temp_r3, s32 **, 0x1C);
        M2C_FIELD(temp_r3, s32 **, 0x1C) = var_r0;
        if (ListChanged(temp_r1_4, var_r0) != 0) {
            M2C_FIELD(temp_r8, u8 **, 0xC) = zero;
        }
}
extern "C" u8 *sub_main_002EB778(u8 *arg0) {
    s32 *var_r0;
    s32 *var_r1;
    u8 *temp_r2;
    s32 temp_r3_2;
    u8 **temp_r7;
    u8 **temp_r7_2;
    s32 var_r1_4;
    u8 *temp_r1;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 **temp_r1_3;
    u8 **temp_r1_5;
    u8 **temp_r5;
    u8 **temp_r6_2;
    u8 **temp_r6_3;
    u8 **var_r0_2;
    u8 **var_r4;
    u8 **var_r4_2;
    u8 *temp_ip_4;
    u8 *temp_r0_7;
    u8 *temp_r1_2;
    u8 *temp_r2_3;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u32 temp_r6_c;
    s32 *at_12;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DB4C8;
    sub_main_00312B08(arg0);
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x174);
    temp_r4_2 = arg0 + 0x174;
    u8 *zero_n = 0;
    u8 *zero = zero_n;
    if (temp_r6 != 0) {
        temp_r1 = temp_r6 + 0xC;
        temp_r6_c = *(u32 *)temp_r1;
        temp_r5 = M2C_FIELD(temp_r4_2, u8 ***, 4);
        if ((temp_r6_c != 0) && (temp_r1_2 = temp_r1 + temp_r6_c, (temp_r1_2 != 0))) {
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, u8 *), 0xC)(temp_r5, temp_r1_2);
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, u8 *), 0xC)(temp_r5, temp_r6);
        } else {
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, u8 *), 0xC)(temp_r5, temp_r6);
        }
    }
    temp_r8 = temp_r4_2 - 0x174;
    M2C_FIELD(temp_r4_2, s32 **, -0x174) = &data_005DBC38;
    temp_r4_3 = M2C_FIELD(temp_r4_2, u8 **, -4);
    if (temp_r4_3 != 0) {
        (*M2C_FIELD(temp_r4_3, s32 (***)(u8 *), 0))(temp_r4_3);
        temp_r0 = M2C_FIELD(temp_r4_3, u8 ***, 4);
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0xC)(temp_r0, temp_r4_3);
        M2C_FIELD(temp_r8, s32 *, 0x170) = 0;
    }
    s32 * *count = &M2C_FIELD(temp_r8, s32 **, 0);
    (*count) = &data_005DB6A0;
    temp_sb = M2C_FIELD(temp_r8, u8 **, 0x130);
    if (temp_sb != 0) {
        var_r4 = M2C_FIELD(temp_sb, u8 ***, 8);
        temp_r7 = M2C_FIELD((temp_sb + 8), u8 ***, 4);
        if (var_r4 != temp_r7) {
            do {
                temp_r5_2 = *var_r4;
                temp_r6_2 = M2C_FIELD(temp_r5_2, u8 ***, 4);
                if (temp_r6_2 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(u8 *), 4)(temp_r5_2);
                    M2C_FIELD(*temp_r6_2, s32 (**)(u8 **, u8 *), 0xC)(temp_r6_2, temp_r5_2);
                }
                var_r4 += 1;
            } while (var_r4 != temp_r7);
        }
        temp_r1_3 = M2C_FIELD(temp_sb, u8 ***, 8);
        M2C_FIELD(temp_sb, u8 ***, 0xC) = temp_r1_3;
        temp_r0_2 = M2C_FIELD(temp_sb, u8 ***, 4);
        if ((temp_r0_2 != 0) && (temp_r1_3 != 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0xC)(temp_r0_2);
        }
        temp_r0_3 = M2C_FIELD(temp_sb, u8 ***, 0);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_3, temp_sb);
        M2C_FIELD(temp_r8, u8 **, 0x130) = zero;
    }
    temp_r3 = M2C_FIELD(temp_r8, u8 **, 0xC);
    (*count) = &data_005DBD7C;
    if (temp_r3 != 0) {
        var_r1 = M2C_FIELD(temp_r3, s32 **, 0x18);
        temp_r2 = M2C_FIELD((temp_r3 + 0x18), u8 **, 4);
        for (; (u8 *)var_r1 != temp_r2 && M2C_FIELD(var_r1, u8 **, 0) != temp_r8; var_r1 += 1) {
        }
        var_r0 = var_r1;
        Step1(temp_r3, temp_r8, zero_n, temp_r2, var_r1, var_r0);
    }
    temp_sb_2 = M2C_FIELD(temp_r8, u8 **, 0x34);
    if (temp_sb_2 != 0) {
        var_r4_2 = M2C_FIELD(temp_sb_2, u8 ***, 8);
        temp_r7_2 = M2C_FIELD((temp_sb_2 + 8), u8 ***, 4);
        if (var_r4_2 != temp_r7_2) {
            do {
                temp_r5_3 = *var_r4_2;
                temp_r6_3 = M2C_FIELD(temp_r5_3, u8 ***, 4);
                if (temp_r6_3 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r5_3);
                    M2C_FIELD(*temp_r6_3, s32 (**)(u8 **, u8 *), 0xC)(temp_r6_3, temp_r5_3);
                }
                var_r4_2 += 1;
            } while (var_r4_2 != temp_r7_2);
        }
        temp_r1_5 = M2C_FIELD(temp_sb_2, u8 ***, 8);
        M2C_FIELD(temp_sb_2, u8 ***, 0xC) = temp_r1_5;
        temp_r0_4 = M2C_FIELD(temp_sb_2, u8 ***, 4);
        if ((temp_r0_4 != 0) && (temp_r1_5 != 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0xC)(temp_r0_4);
        }
        temp_r0_5 = M2C_FIELD(temp_sb_2, u8 ***, 0);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_5, temp_sb_2);
        M2C_FIELD(temp_r8, u8 **, 0x34) = zero;
    }
    temp_r4_4 = M2C_FIELD(temp_r8, u8 **, 0x28);
    temp_r8_2 = temp_r8 + 0x28;
    if ((temp_r4_4 != 0) && (M2C_FIELD(temp_r8_2, u8 *, 4) != 0)) {
        (*M2C_FIELD(temp_r4_4, s32 (***)(u8 *), 0))(temp_r4_4);
        temp_r0_6 = M2C_FIELD(temp_r4_4, u8 ***, 4);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_6, temp_r4_4);
    }
    temp_r0_7 = temp_r8_2 - 0x10;
    var_r0_2 = M2C_FIELD(temp_r0_7, u8 ***, 0);
    temp_ip_4 = temp_r8_2 - 0x18;
    var_r1_4 = 1;
    temp_r3_2 = M2C_FIELD(temp_r0_7, u8 **, 4) - (u8 *)var_r0_2;
    if ((s32) ((temp_r3_2 >> 2) + 1) > 1) {
        do {
            temp_r2_3 = *var_r0_2;
            var_r1_4 += 1;
            if (temp_r2_3 != 0) {
                M2C_FIELD(temp_r2_3, s32 *, 0xC) = 0;
            }
            var_r0_2 += 1;
        } while ((s32) ((temp_r3_2 >> 2) + 1) > var_r1_4);
    }
    temp_r4 = temp_ip_4 + 4;
    {
        at_12 = &M2C_FIELD(temp_ip_4, s32 *, 0xC);
        *at_12 = (s32) M2C_FIELD(temp_ip_4, s32 *, 8);
    }
    temp_r0_8 = M2C_FIELD(temp_ip_4, u8 ***, 4);
    if ((temp_r0_8 != 0) && (M2C_FIELD(temp_r4, s32 *, 4) != 0)) {
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0xC)(temp_r0_8);
    }
    return temp_r4 - 0x14;
}
