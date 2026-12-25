//! DllField:0x000B4D8C sub_DllField_000B4D8C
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


extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000520(s32 *, int);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" u8 *sub_DllField_00000608(void);
extern "C" s32 sub_DllField_00000660(void);
extern "C" u8 *sub_DllField_000007D0(s32, int);
extern "C" s32 sub_DllField_00003968(int, s32, int);
extern "C" s32 sub_DllField_000050C0(void);
extern "C" s32 sub_DllField_000050C8(u8 *);
extern "C" s32 sub_DllField_000050E8(...);
extern "C" s32 sub_DllField_000050F0(...);
extern "C" s32 sub_DllField_000050F8(int, int);
extern "C" s32 sub_DllField_00005100(void);
extern "C" u8 **sub_DllField_00005108(void);
extern "C" s32 sub_DllField_00005120(s32);
extern "C" s32 sub_DllField_00005128(s32 *);
extern "C" s32 sub_DllField_00005130(s32 *);
extern "C" u8 *sub_DllField_00005170(int);
extern "C" s32 sub_DllField_00005178(s32 *);
extern "C" u64 sub_DllField_00005180(s32 *);
extern "C" s32 sub_DllField_00005188(s32 *, s32, int, int);
extern "C" s32 sub_DllField_00005190(s32 *, s32, int);
extern "C" s32 sub_DllField_00005198(s32 *, int);
extern "C" u64 sub_DllField_000706DC(u8 *, s32, s32 *);

























extern "C" s32 sub_DllField_000B4D8C(u8 *arg0) {
    s32 sp0;
    u8 *sp4;
    s32 sp8;
    s32 sp298;
    s32 *var_r5_3;
    s32 *var_r5_4;
    s32 *var_r5_5;
    s32 temp_r0_11;
    s32 temp_r0_21;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_4;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;
    u64 temp_ret_5;
    u64 temp_ret_6;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r3;
    u32 temp_r5_2;
    u32 var_ip;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_6;
    u32 var_r6;
    u32 var_r6_2;
    u32 var_r6_3;
    u32 var_r7;
    u8 temp_r2_4;
    u8 temp_r6_2;
    u8 **temp_r0_4;
    u8 **temp_sb_3;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_22;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_28;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_10;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r1_7;
    u8 *temp_r2_3;
    u8 *temp_r6_3;

    if ((M2C_FIELD(arg0, u8 *, 4) == 0) && (sub_DllField_000050E8(sub_DllField_000050C0()) != 0)) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x178);
        switch (temp_r5) {                          /* switch 1; irregular */
            default: goto sw1_default;
        case 2:                                     /* switch 1 */
            var_r6 = 0;
loop_75:
            temp_r0 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 0);
            temp_r0_3 = (0 + (temp_r0_2 << 0x20) + (0x92492493 * temp_r0_2)) >> 0x20;
            temp_r5_2 = M2C_FIELD(arg0, u32 *, 0x17C) + var_r6;
            if (temp_r5_2 < (u32) ((temp_r0_3 >> 5) - (temp_r0_3 >> 0x1F))) {
                sub_DllField_000050C0();
                sub_DllField_00005100();
                temp_r0_4 = sub_DllField_00005108();
                sp0 = 0x2B8;
                temp_r1 = arg0 + (temp_r5_2 * 4);
                sp4 = temp_r1 + 0x100;
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32, s32), 0x148)(temp_r0_4, M2C_FIELD(temp_r1, s32 *, 0x10), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0) + (temp_r5_2 * 0x38), M2C_FIELD(temp_r1, s32 *, 0x88));
                var_r6 += 1;
                if (var_r6 < 3U) {
                    goto loop_75;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + 1);
            M2C_FIELD((arg0 + 0x178), s32 *, 4) = (s32) (M2C_FIELD(arg0, u32 *, 0x17C) + 3);
sw2_1:
            return 0;
        case 3:                                     /* switch 1 */
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0xC);
            var_r2 = 0;
            var_r3 = 0;
            var_ip = 0;
            temp_sb = M2C_FIELD(temp_r0_5, s32 *, 4) - M2C_FIELD(temp_r0_5, s32 *, 0);
            temp_sb_2 = (0 + (temp_sb << 0x20) + (0x92492493 * temp_sb)) >> 0x20;
            if (((temp_sb_2 >> 5) - (temp_sb_2 >> 0x1F)) != 0) {
                do {
                    temp_r6_2 = M2C_FIELD(M2C_FIELD((arg0 + (var_ip * 4)), u8 **, 0x10), u8 *, 0x10);
                    switch (temp_r6_2) {            /* switch 3 */
                    case 0:                         /* switch 3 */
                    case 2:                         /* switch 3 */
                        break;
                    default:                        /* switch 3 */
                        break;
                    case 1:                         /* switch 3 */
                        var_r3 = 1;
                        break;
                    case 3:                         /* switch 3 */
                    case 4:                         /* switch 3 */
                        var_r2 = 1;
                        break;
                    }
                    temp_r6 = (0 + (temp_sb << 0x20) + (0x92492493 * temp_sb)) >> 0x20;
                    var_ip += 1;
                } while ((u32) ((temp_r6 >> 5) - (temp_r6 >> 0x1F)) > var_ip);
                if (var_r2 == 0) {
                    if (var_r3 == 0) {
                        goto block_92;
                    }
                    /* Duplicate return node #57. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #102. Try simplifying control flow for better match */
                return 1;
            }
block_92:
            temp_r2 = (0 + (temp_sb << 0x20) + (0x92492493 * temp_sb)) >> 0x20;
            if ((u32) ((temp_r2 >> 5) - (temp_r2 >> 0x1F)) > (u32) M2C_FIELD(arg0, u32 *, 0x17C)) {
                var_r0 = temp_r5 - 1;
block_56:
                M2C_FIELD(arg0, s32 *, 0x178) = var_r0;
                /* Duplicate return node #57. Try simplifying control flow for better match */
                return 0;
            }
            temp_r2_2 = (0 + (temp_sb << 0x20) + (0x92492493 * temp_sb)) >> 0x20;
            var_r5 = 0;
            if (((temp_r2_2 >> 5) - (temp_r2_2 >> 0x1F)) != 0) {
                do {
                    temp_r6_3 = arg0 + (var_r5 * 4);
                    temp_r2_3 = M2C_FIELD(temp_r6_3, u8 **, 0x10);
                    M2C_FIELD(&sp298, s32 *, 0) = M2C_FIELD(temp_r2_3, s32 *, 0x38);
                    M2C_FIELD(&sp298, s32 *, 4) = (s32) M2C_FIELD(temp_r2_3, s32 *, 0x3C);
                    M2C_FIELD(&sp298, s32 *, 8) = (s32) M2C_FIELD(temp_r2_3, s32 *, 0x40);
                    if (sub_DllField_00005128(&sp298) == 0) {
                        sub_DllField_00005130(&sp298);
                    }
                    sub_DllField_00000520(&sp0, 0x298);
                    if (sub_DllField_00005190(&sp0, M2C_FIELD(temp_r6_3, s32 *, 0x88), 0x2B8) != 0) {
                        sub_DllField_00005198(&sp0, 1);
                    }
                    sub_DllField_000050C8(M2C_FIELD(temp_r6_3, u8 **, 0x10));
                    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xC);
                    var_r5 += 1;
                    temp_r0_8 = M2C_FIELD(temp_r0_7, s32 *, 4) - M2C_FIELD(temp_r0_7, s32 *, 0);
                    temp_r0_6 = (0 + (temp_r0_8 << 0x20) + (0x92492493 * temp_r0_8)) >> 0x20;
                } while ((u32) ((temp_r0_6 >> 5) - (temp_r0_6 >> 0x1F)) > var_r5);
            }
            /* Duplicate return node #102. Try simplifying control flow for better match */
            return 1;
        case 0:                                     /* switch 1 */
            sub_DllField_000005F8();
            M2C_FIELD(sub_DllField_00000608(), u8 **, 0x8200) = arg0;
            if (sub_DllField_000050F0(sub_DllField_000050C0()) != 0) {
                temp_r0_9 = sub_DllField_00005170(0xC);
                if (temp_r0_9 != 0) {
                    M2C_FIELD(temp_r0_9, s32 *, 0) = 0;
                    M2C_FIELD(temp_r0_9, s32 *, 4) = 0;
                    M2C_FIELD(temp_r0_9, s32 *, 8) = 0;
                }
                M2C_FIELD(arg0, u8 **, 8) = temp_r0_9;
                temp_r0_10 = sub_DllField_00005170(0xC);
                if (temp_r0_10 != 0) {
                    M2C_FIELD(temp_r0_10, s32 *, 0) = 0;
                    M2C_FIELD(temp_r0_10, s32 *, 4) = 0;
                    M2C_FIELD(temp_r0_10, s32 *, 8) = 0;
                }
                M2C_FIELD(arg0, u8 **, 0xC) = temp_r0_10;
                sub_DllField_000050C0();
                sub_DllField_00005100();
                temp_sb_3 = sub_DllField_00005108();
                var_r5_2 = 0;
                do {
                    sub_DllField_000050C0();
                    temp_r1_2 = arg0 + (var_r5_2 * 4);
                    var_r5_2 += 1;
                    M2C_FIELD(temp_r1_2, s32 *, 0x10) = sub_DllField_000050F8(1, 0xEA60);
                } while (var_r5_2 < 0x1EU);
                temp_r0_11 = sub_DllField_00000660();
                temp_r0_12 = sub_DllField_000007D0(temp_r0_11, 0);
                var_r6_2 = 0;
                if (M2C_FIELD(temp_r0_12, s32 *, 0) != 0) {
                    var_r5_3 = M2C_FIELD(temp_r0_12, s32 **, 4);
                    if ((u8 *)var_r5_3 != (temp_r0_12 + 4)) {
loop_17:
                        if (sub_DllField_00005178((s32 *)((u8 *)(var_r5_3) - 0xD4)) != 0) {
                            temp_ret = sub_DllField_00005180((s32 *)((u8 *)(var_r5_3) - 0xD4));
                            if ((temp_ret | (u32) (temp_ret >> 32)) != 0) {
                                temp_ret_2 = sub_DllField_00005180((s32 *)((u8 *)(var_r5_3) - 0xD4));
                                temp_r1_3 = (u8 *)((u32) (temp_ret_2 >> 32));
                                sp0 = (u32) temp_ret_2;
                                sp4 = temp_r1_3;
                                temp_r0_13 = M2C_FIELD(arg0, u8 **, 8);
                                temp_r1_4 = M2C_FIELD(temp_r0_13, s32 *, 4);
                                if (temp_r1_4 != M2C_FIELD((temp_r0_13 + 4), s32 *, 4)) {
                                    var_r1 = temp_r1_4 + 8;
                                    M2C_FIELD(temp_r0_13, s32 *, 4) = var_r1;
                                    temp_r0_14 = (u8 *)(var_r1 - 8);
                                    if (temp_r0_14 != 0) {
                                        var_r1 = sp0;
                                        M2C_FIELD(temp_r0_14, s32 *, 0) = var_r1;
                                        M2C_FIELD(temp_r0_14, u8 **, 4) = sp4;
                                    }
                                } else {
                                    var_r1 = (u32) (sub_DllField_000706DC(temp_r0_13, temp_r1_4, &sp0) >> 32);
                                }
                                sub_DllField_00005188((s32 *)((u8 *)(var_r5_3) - 0xD4), var_r1, 0, 0);
                                var_r6_2 += 1;
                            }
                        }
                        if (var_r6_2 < 5U) {
                            var_r5_3 = *(s32 * *)var_r5_3;
                            if ((u8 *)var_r5_3 != (temp_r0_12 + 4)) {
                                goto loop_17;
                            }
                        }
                    }
                }
                temp_r0_15 = sub_DllField_000007D0(temp_r0_11, 1);
                var_r7 = 0;
                if ((M2C_FIELD(temp_r0_15, s32 *, 0) != 0) && (var_r6_2 < 0x1EU)) {
                    var_r5_4 = M2C_FIELD(temp_r0_15, s32 **, 4);
                    if ((u8 *)var_r5_4 != (temp_r0_15 + 4)) {
loop_30:
                        if (sub_DllField_00005178((s32 *)((u8 *)(var_r5_4) - 0xD4)) != 0) {
                            temp_ret_3 = sub_DllField_00005180((s32 *)((u8 *)(var_r5_4) - 0xD4));
                            if ((temp_ret_3 | (u32) (temp_ret_3 >> 32)) != 0) {
                                temp_ret_4 = sub_DllField_00005180((s32 *)((u8 *)(var_r5_4) - 0xD4));
                                temp_r1_5 = (u8 *)((u32) (temp_ret_4 >> 32));
                                sp0 = (u32) temp_ret_4;
                                sp4 = temp_r1_5;
                                temp_r0_16 = M2C_FIELD(arg0, u8 **, 8);
                                temp_r1_6 = M2C_FIELD(temp_r0_16, s32 *, 4);
                                if (temp_r1_6 != M2C_FIELD((temp_r0_16 + 4), s32 *, 4)) {
                                    var_r1_2 = temp_r1_6 + 8;
                                    M2C_FIELD(temp_r0_16, s32 *, 4) = var_r1_2;
                                    temp_r0_17 = (u8 *)(var_r1_2 - 8);
                                    if (temp_r0_17 != 0) {
                                        var_r1_2 = sp0;
                                        M2C_FIELD(temp_r0_17, s32 *, 0) = var_r1_2;
                                        M2C_FIELD(temp_r0_17, u8 **, 4) = sp4;
                                    }
                                } else {
                                    var_r1_2 = (u32) (sub_DllField_000706DC(temp_r0_16, temp_r1_6, &sp0) >> 32);
                                }
                                sub_DllField_00005188((s32 *)((u8 *)(var_r5_4) - 0xD4), var_r1_2, 0, 0);
                                var_r7 += 1;
                            }
                        }
                        if (var_r7 < 5U) {
                            var_r5_4 = *(s32 * *)var_r5_4;
                            if ((u8 *)var_r5_4 != (temp_r0_15 + 4)) {
                                goto loop_30;
                            }
                        }
                    }
                }
                var_r6_3 = var_r6_2 + var_r7;
                temp_r0_18 = sub_DllField_000007D0(temp_r0_11, 2);
                if ((M2C_FIELD(temp_r0_18, s32 *, 0) != 0) && (var_r6_3 < 0x1EU)) {
                    var_r5_5 = M2C_FIELD(temp_r0_18, s32 **, 4);
                    if ((u8 *)var_r5_5 != (temp_r0_18 + 4)) {
loop_43:
                        if (sub_DllField_00005178((s32 *)((u8 *)(var_r5_5) - 0xD4)) != 0) {
                            temp_ret_5 = sub_DllField_00005180((s32 *)((u8 *)(var_r5_5) - 0xD4));
                            if ((temp_ret_5 | (u32) (temp_ret_5 >> 32)) != 0) {
                                temp_ret_6 = sub_DllField_00005180((s32 *)((u8 *)(var_r5_5) - 0xD4));
                                temp_r1_7 = (u8 *)((u32) (temp_ret_6 >> 32));
                                sp0 = (u32) temp_ret_6;
                                sp4 = temp_r1_7;
                                temp_r0_19 = M2C_FIELD(arg0, u8 **, 8);
                                temp_r1_8 = M2C_FIELD(temp_r0_19, s32 *, 4);
                                if (temp_r1_8 != M2C_FIELD((temp_r0_19 + 4), s32 *, 4)) {
                                    temp_r1_9 = temp_r1_8 + 8;
                                    M2C_FIELD(temp_r0_19, s32 *, 4) = temp_r1_9;
                                    temp_r0_20 = (u8 *)(temp_r1_9 - 8);
                                    if (temp_r0_20 != 0) {
                                        M2C_FIELD(temp_r0_20, s32 *, 0) = sp0;
                                        M2C_FIELD(temp_r0_20, u8 **, 4) = sp4;
                                    }
                                } else {
                                    sub_DllField_000706DC(temp_r0_19, temp_r1_8, &sp0);
                                }
                                var_r6_3 += 1;
                            }
                        }
                        if (var_r6_3 < 0x1EU) {
                            var_r5_5 = *(s32 * *)var_r5_5;
                            if ((u8 *)var_r5_5 != (temp_r0_18 + 4)) {
                                goto loop_43;
                            }
                        }
                    }
                }
                temp_r0_21 = M2C_FIELD(*temp_sb_3, s32 (**)(u8 **, u8 *, u8 *, u8 *), 0xF8)(temp_sb_3, M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, u8 **, 0xC));
                if (temp_r0_21 != 0) {
                    var_r0 = M2C_FIELD(arg0, s32 *, 0x178) + 1;
                    goto block_56;
                }
                sub_DllField_00005120(temp_r0_21);
                return 1;
            }
            /* Duplicate return node #102. Try simplifying control flow for better match */
            return 1;
        case 1:                                     /* switch 1 */
            temp_r0_22 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_r2_4 = M2C_FIELD(temp_r0_22, u8 *, 0x10);
            switch (temp_r2_4) {                    /* switch 2 */
                case 1: goto sw2_1;
            default:                                /* switch 2 */
                if (0 != 0) {
                case 2:                             /* switch 2 */
                    sp8 = M2C_FIELD(temp_r0_22, s32 *, 0x40);
                    sp0 = M2C_FIELD(temp_r0_22, s32 *, 0x38);
                    sp4 = M2C_FIELD(temp_r0_22, u8 **, 0x3C);
                    if (sub_DllField_00005128(&sp0) == 0) {
                        sub_DllField_00005130(&sp0);
                    }
                    sub_DllField_000050C8(M2C_FIELD(arg0, u8 **, 0x10));
                    M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + 1);
                    temp_r0_23 = M2C_FIELD(arg0, u8 **, 0xC);
                    if ((u32) ((M2C_FIELD(temp_r0_23, s32 *, 4) - M2C_FIELD(temp_r0_23, s32 *, 0)) + 0x37) >= 0x6FU) {
                        temp_r6_4 = sub_DllField_00000278(0xED);
                        sub_DllField_00000278(0xEE);
                        temp_r0_24 = M2C_FIELD(arg0, u8 **, 0xC);
                        var_r5_6 = 0;
                        temp_r0_25 = M2C_FIELD(temp_r0_24, s32 *, 4) - M2C_FIELD(temp_r0_24, s32 *, 0);
                        temp_r0_26 = (0 + (temp_r0_25 << 0x20) + (0x92492493 * temp_r0_25)) >> 0x20;
                        if (((temp_r0_26 >> 5) - (temp_r0_26 >> 0x1F)) != 0) {
                            do {
                                temp_r0_28 = arg0 + (var_r5_6 * 4);
                                M2C_FIELD(temp_r0_28, s32 *, 0x88) = sub_DllField_00003968(0x2B8, temp_r6_4, 1);
                                var_r5_6 += 1;
                                M2C_FIELD((temp_r0_28 + 0x88), s32 *, 0x78) = 0;
                                temp_r1_10 = M2C_FIELD(arg0, u8 **, 0xC);
                                temp_r0_29 = M2C_FIELD(temp_r1_10, s32 *, 4) - M2C_FIELD(temp_r1_10, s32 *, 0);
                                temp_r0_27 = (0 + (temp_r0_29 << 0x20) + (0x92492493 * temp_r0_29)) >> 0x20;
                            } while ((u32) ((temp_r0_27 >> 5) - (temp_r0_27 >> 0x1F)) > var_r5_6);
                        }
                        M2C_FIELD(arg0, u32 *, 0x17C) = 0U;
                        return 0;
                    }
                    /* Duplicate return node #102. Try simplifying control flow for better match */
                    return 1;
                }
                /* Duplicate return node #102. Try simplifying control flow for better match */
                return 1;
            case 0:                                 /* switch 2 */
                sub_DllField_00000330(0, 0, 0);
                /* Duplicate return node #102. Try simplifying control flow for better match */
                return 1;
            }
            break;
        }
    } else {
sw1_default:
        return 1;
    }
}
