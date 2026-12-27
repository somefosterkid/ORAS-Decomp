//@flags: fpreg
//! 0x00355170 sub_main_00355170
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00117550(void* dev, u32 i);
extern "C" u64 sub_main_0015EC24(u32, u32);
extern "C" s32 sub_main_00355E28(u8 *);
extern "C" s32 sub_main_0044FC88(...);
extern "C" s32 sub_main_004C7F50(s32, int);
extern "C" s32 sub_main_004C8030(s32, int);
extern "C" s32 sub_main_004C80E0(s32, int);
extern "C" s32 sub_main_004C86EC(s32, int, int);









extern "C" s32 sub_main_00355170(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_14;
    s32 temp_r0_18;
    u32 temp_r0_10;
    u32 temp_r0_11;
    u32 temp_r0_12;
    u32 temp_r0_13;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_5;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 temp_r8_4;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;
    u32 temp_sl;
    u32 temp_sl_2;
    u32 var_r0;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_19;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_4;
    u8 *temp_r1_6;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u32 h0 = 0U;
    temp_r0 = sub_main_004C80E0(M2C_FIELD(arg0, s32 *, 4), 1);
    if (sub_main_004C8030(temp_r0, 1) == 0) {
        goto block_23;
    }
    temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r5 = M2C_FIELD(temp_r4, u32 *, 0x2C);
    if (!((u32) (M2C_FIELD(temp_r4, u32 *, 0x14) * M2C_FIELD(temp_r4, u32 *, 0x18)) > temp_r5)) {
        sub_00126174(0, 0, 0);
    }
    if (!(M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 0x20) + ((temp_r5 * 0x1C) + 0x18)), s32 *, 0) == 0)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
        sub_main_0044FC88(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_2), 0, -1, 0);
        sub_main_00355E28(arg0);
        goto block_95;
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_ret = sub_main_0015EC24(M2C_FIELD(temp_r4_2, u32 *, 0x2C), M2C_FIELD(temp_r4_2, u32 *, 0x14));
    var_r5 = (u32) temp_ret;
    temp_r8 = (u32) (temp_ret >> 32);
    temp_sl = var_r5;
    do {
        if (!(var_r5 == 0)) {
            var_r5 -= 1;
            goto block_10;
        }
        if (!(M2C_FIELD(temp_r4_2, u8 *, 0x1C) == 0)) {
            var_r5 = M2C_FIELD(temp_r4_2, u32 *, 0x18) - 1;
        }
block_10:
        if (!((u32) M2C_FIELD(temp_r4_2, u32 *, 0x14) > temp_r8)) {
            sub_00126174(0, 0, 0);
        }
        if (!((u32) M2C_FIELD(temp_r4_2, u32 *, 0x18) > var_r5)) {
            sub_00126174(0, 0, 0);
        }
        temp_r0_3 = M2C_FIELD(temp_r4_2, u32 *, 0x14);
        temp_r7 = (temp_r0_3 * var_r5) + temp_r8;
        if (!((u32) (temp_r0_3 * M2C_FIELD(temp_r4_2, u32 *, 0x18)) > temp_r7)) {
            sub_00126174(0, 0, 0);
        }
    } while (M2C_FIELD((M2C_FIELD(temp_r4_2, s32 *, 0x20) + ((temp_r7 * 0x1C) + 0x10)), u8 *, 0) == 0);
    if (!((u32) M2C_FIELD(temp_r4_2, u32 *, 0x14) > temp_r8)) {
        sub_00126174(0, 0, 0);
    }
    if (!((u32) M2C_FIELD(temp_r4_2, u32 *, 0x18) > var_r5)) {
        sub_00126174(0, 0, 0);
    }
    M2C_FIELD(temp_r4_2, u32 *, 0x2C) = (u32) ((M2C_FIELD(temp_r4_2, u32 *, 0x14) * var_r5) + temp_r8);
    if (temp_sl == var_r5) {
        goto block_95;
    }
block_22:
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 8);
    sub_main_0044FC88(M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_4), 0, -1, 0);
    goto block_95;
block_23:
    if (!(sub_main_004C8030(temp_r0, 2) == 0)) {
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0xC);
        if (!(M2C_FIELD(temp_r4_3, u8 **, 0x34) == 0)) {
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
            sub_main_0044FC88(M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_5), 0, -1, 0);
            temp_r1 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r0_6 = M2C_FIELD(temp_r1, u8 **, 0x34);
            if (temp_r0_6 == 0) {
                goto block_95;
            }
            M2C_FIELD(temp_r1, s8 *, 0x33) = 0;
            M2C_FIELD(arg0, u8 **, 0xC) = temp_r0_6;
            M2C_FIELD(temp_r0_6, s8 *, 0x30) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x32) = 0;
            M2C_FIELD(arg0, s8 *, 0x25) = 1;
            temp_r1_2 = M2C_FIELD(temp_r1, u32 *, 0x38);
            if (!((u32) (M2C_FIELD(temp_r0_6, s32 *, 0x14) * M2C_FIELD(temp_r0_6, s32 *, 0x18)) <= temp_r1_2)) {
                M2C_FIELD(temp_r0_6, u32 *, 0x2C) = temp_r1_2;
            }
            goto block_95;
        }
        temp_ret_2 = sub_main_0015EC24(M2C_FIELD(temp_r4_3, u32 *, 0x2C), M2C_FIELD(temp_r4_3, u32 *, 0x14));
        temp_r0_7 = (u32) temp_ret_2;
        temp_r7_2 = (u32) (temp_ret_2 >> 32);
        var_r5_2 = temp_r0_7;
        do {
            if (!((u32) (M2C_FIELD(temp_r4_3, u32 *, 0x18) - 1) <= var_r5_2)) {
                var_r5_2 += 1;
                goto block_34;
            }
            if (!(M2C_FIELD(temp_r4_3, u8 *, 0x1C) == 0)) {
                var_r5_2 = 0;
            }
block_34:
            if (!((u32) M2C_FIELD(temp_r4_3, u32 *, 0x14) > temp_r7_2)) {
                sub_00126174(0, 0, 0);
            }
            if (!((u32) M2C_FIELD(temp_r4_3, u32 *, 0x18) > var_r5_2)) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_8 = M2C_FIELD(temp_r4_3, u32 *, 0x14);
            temp_r8_2 = (temp_r0_8 * var_r5_2) + temp_r7_2;
            if (!((u32) (temp_r0_8 * M2C_FIELD(temp_r4_3, u32 *, 0x18)) > temp_r8_2)) {
                sub_00126174(0, 0, 0);
            }
        } while (M2C_FIELD((M2C_FIELD(temp_r4_3, s32 *, 0x20) + ((temp_r8_2 * 0x1C) + 0x10)), u8 *, 0) == 0);
        if (!((u32) M2C_FIELD(temp_r4_3, u32 *, 0x14) > temp_r7_2)) {
            sub_00126174(0, 0, 0);
        }
        if (!((u32) M2C_FIELD(temp_r4_3, u32 *, 0x18) > var_r5_2)) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(temp_r4_3, u32 *, 0x2C) = (u32) ((M2C_FIELD(temp_r4_3, u32 *, 0x14) * var_r5_2) + temp_r7_2);
        if (temp_r0_7 == var_r5_2) {
            goto block_95;
        }
        goto block_22;
    }
    if (!(sub_main_004C7F50(temp_r0, 4) == 0)) {
        temp_r4_4 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_ret_3 = sub_main_0015EC24(M2C_FIELD(temp_r4_4, u32 *, 0x2C), M2C_FIELD(temp_r4_4, u32 *, 0x14));
        temp_r1_3 = (u32) (temp_ret_3 >> 32);
        temp_r0_9 = (u32) temp_ret_3;
        var_r5_3 = temp_r1_3;
        do {
            if (!(var_r5_3 == 0)) {
                var_r5_3 -= 1;
                goto block_53;
            }
            if (!(M2C_FIELD(temp_r4_4, u8 *, 0x1C) == 0)) {
                var_r5_3 = M2C_FIELD(temp_r4_4, u32 *, 0x14) - 1;
            }
block_53:
            if (!((u32) M2C_FIELD(temp_r4_4, u32 *, 0x14) > var_r5_3)) {
                sub_00126174(0, 0, 0);
            }
            if (!((u32) M2C_FIELD(temp_r4_4, u32 *, 0x18) > temp_r0_9)) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_10 = M2C_FIELD(temp_r4_4, u32 *, 0x14);
            temp_r8_3 = (temp_r0_10 * temp_r0_9) + var_r5_3;
            if (!((u32) (temp_r0_10 * M2C_FIELD(temp_r4_4, u32 *, 0x18)) > temp_r8_3)) {
                sub_00126174(0, 0, 0);
            }
        } while (M2C_FIELD((M2C_FIELD(temp_r4_4, s32 *, 0x20) + ((temp_r8_3 * 0x1C) + 0x10)), u8 *, 0) == 0);
        if (!((u32) M2C_FIELD(temp_r4_4, u32 *, 0x14) > var_r5_3)) {
            sub_00126174(0, 0, 0);
        }
        if (!((u32) M2C_FIELD(temp_r4_4, u32 *, 0x18) > temp_r0_9)) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(temp_r4_4, u32 *, 0x2C) = (u32) ((M2C_FIELD(temp_r4_4, u32 *, 0x14) * temp_r0_9) + var_r5_3);
        if (temp_r1_3 == var_r5_3) {
            goto block_95;
        }
        goto block_22;
    }
    if (!(sub_main_004C7F50(temp_r0, 8) == 0)) {
        temp_r4_5 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_ret_4 = sub_main_0015EC24(M2C_FIELD(temp_r4_5, u32 *, 0x2C), M2C_FIELD(temp_r4_5, u32 *, 0x14));
        temp_r0_11 = (u32) temp_ret_4;
        var_r5_4 = (u32) (temp_ret_4 >> 32);
        temp_sl_2 = var_r5_4;
        do {
            temp_r0_12 = M2C_FIELD(temp_r4_5, u32 *, 0x14);
            if (!((u32) (temp_r0_12 - 1) <= var_r5_4)) {
                var_r5_4 += 1;
                goto block_72;
            }
            if (!(M2C_FIELD(temp_r4_5, u8 *, 0x1C) == 0)) {
                var_r5_4 = 0;
            }
block_72:
            if (!(temp_r0_12 > var_r5_4)) {
                sub_00126174(0, 0, 0);
            }
            if (!((u32) M2C_FIELD(temp_r4_5, u32 *, 0x18) > temp_r0_11)) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_13 = M2C_FIELD(temp_r4_5, u32 *, 0x14);
            temp_r8_4 = (temp_r0_13 * temp_r0_11) + var_r5_4;
            if (!((u32) (temp_r0_13 * M2C_FIELD(temp_r4_5, u32 *, 0x18)) > temp_r8_4)) {
                sub_00126174(0, 0, 0);
            }
        } while (M2C_FIELD((M2C_FIELD(temp_r4_5, s32 *, 0x20) + ((temp_r8_4 * 0x1C) + 0x10)), u8 *, 0) == 0);
        if (!((u32) M2C_FIELD(temp_r4_5, u32 *, 0x14) > var_r5_4)) {
            sub_00126174(0, 0, 0);
        }
        if (!((u32) M2C_FIELD(temp_r4_5, u32 *, 0x18) > temp_r0_11)) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(temp_r4_5, u32 *, 0x2C) = (u32) ((M2C_FIELD(temp_r4_5, u32 *, 0x14) * temp_r0_11) + var_r5_4);
        if (temp_sl_2 == var_r5_4) {
            goto block_95;
        }
        goto block_22;
    }
    temp_r0_14 = sub_main_00117550(M2C_FIELD(arg0, void **, 4), 0);
    if (sub_main_004C86EC(temp_r0_14, 0x10, 0) == 0) {
        goto block_96;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x31) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x32) = 1;
    temp_r4_6 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r5_2 = M2C_FIELD(temp_r4_6, u32 *, 0x2C);
    if (!((u32) (M2C_FIELD(temp_r4_6, u32 *, 0x14) * M2C_FIELD(temp_r4_6, u32 *, 0x18)) > temp_r5_2)) {
        sub_00126174(0, 0, 0);
    }
    if (!(M2C_FIELD((M2C_FIELD(temp_r4_6, s32 *, 0x20) + ((temp_r5_2 * 0x1C) + 0x18)), s32 *, 0) == 0)) {
        sub_main_00355E28(arg0);
        goto block_22;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x30) = 1;
    temp_r4_7 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r5_3 = M2C_FIELD(temp_r4_7, u32 *, 0x2C);
    if (!((u32) (M2C_FIELD(temp_r4_7, u32 *, 0x14) * M2C_FIELD(temp_r4_7, u32 *, 0x18)) > temp_r5_3)) {
        sub_00126174(0, 0, 0);
    }
    temp_r0_15 = M2C_FIELD(arg0, u8 **, 8);
    temp_r1_4 = M2C_FIELD(temp_r0_15, u8 **, 0);
    if (!(M2C_FIELD((M2C_FIELD(temp_r4_7, s32 *, 0x20) + ((temp_r5_3 * 0x1C) + 0xD)), u8 *, 0) == 0)) {
        sub_main_0044FC88(M2C_FIELD(temp_r1_4, s32 (**)(u8 *), 0x10)(temp_r0_15), 0, -1, 0);
        goto block_95;
    }
    sub_main_0044FC88(M2C_FIELD(temp_r1_4, s32 (**)(u8 *), 0xC)(temp_r0_15), 0, -1, 0);
block_95:
    return 1;
block_96:
    if (sub_main_004C86EC(temp_r0_14, 0x20, 0) == 0) {
        goto block_112;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x31) = 0;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0xC);
    temp_r0_16 = M2C_FIELD(temp_r2, u8 **, 0x34);
    if (!(temp_r0_16 == 0)) {
        M2C_FIELD(temp_r2, s8 *, 0x33) = 0;
        M2C_FIELD(arg0, u8 **, 0xC) = temp_r0_16;
        M2C_FIELD(temp_r0_16, s8 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x32) = 0;
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        temp_r1_5 = M2C_FIELD(temp_r2, u32 *, 0x38);
        if (!((u32) (M2C_FIELD(temp_r0_16, s32 *, 0x14) * M2C_FIELD(temp_r0_16, s32 *, 0x18)) <= temp_r1_5)) {
            M2C_FIELD(temp_r0_16, u32 *, 0x2C) = temp_r1_5;
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 8);
        sub_main_0044FC88(M2C_FIELD(M2C_FIELD(temp_r0_17, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_17), 0, -1, 0);
        return 1;
    }
    temp_r0_18 = M2C_FIELD(temp_r2, s32 *, 0x28);
    if ((temp_r0_18 >> 0x1F) == -1) {
        goto block_112;
    }
    M2C_FIELD(temp_r2, u32 *, 0x2C) = (u32) temp_r0_18;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s8 *, 0x30) = 1;
    temp_r2_2 = M2C_FIELD(arg0, u8 **, 8);
    var_r0 = 0;
    if (!((u32) M2C_FIELD(temp_r2_2, u32 *, 0x190) <= h0)) {
        goto loop_105;
    }
    goto block_111;
loop_105:
    temp_r1_6 = temp_r2_2 + (var_r0 * 0x18);
    temp_r3 = M2C_FIELD(temp_r1_6, u8 **, 0x18);
    if (!(temp_r3 != M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 0xC), u8 **, 0xC))) {
        if (!(M2C_FIELD(temp_r1_6, u8 *, 0x20) != 2)) {
            M2C_FIELD(temp_r1_6, u8 *, 0x20) = 0U;
        }
        if (M2C_FIELD(temp_r1_6, s32 *, 0x1C) != M2C_FIELD(temp_r3, s32 *, 0x2C)) {
            goto block_110;
        }
        M2C_FIELD(temp_r1_6, u8 *, 0x20) = 2U;
    }
block_110:
    var_r0 += 1;
    if ((u32) M2C_FIELD(temp_r2_2, u32 *, 0x190) > var_r0) {
        goto loop_105;
    }
block_111:
    temp_r0_19 = M2C_FIELD(arg0, u8 **, 8);
    sub_main_0044FC88(M2C_FIELD(M2C_FIELD(temp_r0_19, u8 **, 0), s32 (**)(u8 *), 0x10)(temp_r0_19), 0, -1, 0);
    return 1;
block_112:
    return 0;
}
