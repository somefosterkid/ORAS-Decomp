//@flags: O2
//! 0x00527B3C sub_main_00527B3C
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


extern "C" u32 sub_main_001776D0(s32);
extern "C" s32 sub_main_004F2EEC(int, int, u8 *);


extern u32 data_0061E0BC;
extern u32 data_0061E0C0;
extern u8 *data_0061E3DC;

extern "C" u8 sub_main_00527B3C(u8 *arg0, s32 arg1) {
    s32 var_r0_6;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    s32 temp_ip_10;
    s32 temp_ip_11;
    s32 temp_ip_12;
    s32 temp_ip_13;
    s32 temp_ip_14;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_ip_4;
    s32 temp_ip_5;
    s32 temp_ip_6;
    s32 temp_ip_7;
    s32 temp_ip_8;
    s32 temp_ip_9;
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_lr_3;
    s32 temp_r1;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_14;
    s32 temp_r1_15;
    s32 temp_r1_16;
    s32 temp_r1_17;
    s32 temp_r1_18;
    s32 temp_r1_19;
    s32 temp_r1_20;
    s32 temp_r1_21;
    s32 temp_r1_26;
    s32 temp_r1_27;
    s32 temp_r1_28;
    s32 temp_r1_29;
    s32 temp_r1_2;
    s32 temp_r1_30;
    s32 temp_r1_31;
    s32 temp_r1_32;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_r7;
    s32 var_ip;
    s32 var_ip_10;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_ip_4;
    s32 var_ip_5;
    s32 var_ip_6;
    s32 var_ip_7;
    s32 var_ip_8;
    s32 var_ip_9;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_6;
    s32 var_r1_7;
    s32 var_r2_3;
    s32 var_r2_4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1_10;
    u32 temp_r1_11;
    u32 temp_r1_22;
    u32 temp_r1_23;
    u32 temp_r1_24;
    u32 temp_r1_25;
    u32 temp_r1_33;
    u32 temp_r1_34;
    u32 temp_r1_35;
    u32 temp_r1_36;
    u32 temp_r1_7;
    u32 temp_r1_8;
    u32 temp_r1_9;
    u32 var_lr;
    u32 var_r1;
    u32 var_r1_5;
    u8 var_r0;
    u8 var_r2;
    u8 *temp_ip;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r2_2;

    temp_ip = data_0061E3DC + 0x58;
    temp_r4 = data_0061E3DC + 0x770;
    temp_r3 = temp_ip + arg1;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_r2 = 0x502;
    } else {
        var_r2 = 0;
    }
    if ((M2C_FIELD(temp_r3, u8 *, 0xAC) == 0) || (var_r2 != 0)) {
        switch (arg1) {                             /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            var_r0_2 = M2C_FIELD(data_0061E3DC, s32 *, 0x770) & ~1;
block_14:
            M2C_FIELD(data_0061E3DC, s32 *, 0x770) = var_r0_2;
block_15:
            var_r0 = M2C_FIELD(temp_r3, u8 *, 0xAC);
            if (var_r0 != 0) {
                var_r0 = var_r2;
            }
            return var_r0;
        case 1:                                     /* switch 1 */
            var_r0_2 = M2C_FIELD(data_0061E3DC, s32 *, 0x770) & ~2;
            goto block_14;
        case 2:                                     /* switch 1 */
            M2C_FIELD(data_0061E3DC, s32 *, 0x770) = (s32) (M2C_FIELD(data_0061E3DC, s32 *, 0x770) & ~4);
            goto block_15;
        default:                                    /* switch 1 */
            return 0x501U;
        }
    } else {
        temp_r5 = arg0 + 0x34;
        temp_r7 = (u32) (M2C_FIELD(arg0, f32 *, 0x18) * 255.0f) | ((u32) (M2C_FIELD(arg0, f32 *, 0x1C) * 255.0f) << 8) | ((u32) (M2C_FIELD(arg0, f32 *, 0x20) * 255.0f) << 0x10) | ((u32) (M2C_FIELD(arg0, f32 *, 0x24) * 255.0f) << 0x18);
        switch (arg1) {                             /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            temp_s0 = M2C_FIELD(arg0, f32 *, 0x28);
            if ((temp_s0 == 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0) * 2) >> 0x18) == 0xFF)) {
                var_r1 = 0;
            } else {
                var_s0 = (temp_s0 + 16.0f) * 256.0f;
                if (var_s0 < 0.0f) {
                    var_s0 = 0.0f;
                    goto block_187;
                }
                if (M2C_BITWISE(s32, var_s0) >= 0x46000000) {
                    var_s0 = 8191.0f;
                    goto block_186;
                }
                if (M2C_BITWISE(s32, var_s0) >= 0x45800000) {
block_186:
                    var_r1 = (u32) (var_s0 - 4096.0f);
                } else {
block_187:
                    var_r1 = (u32) (var_s0 + 4096.0f);
                }
            }
            M2C_FIELD(temp_r4, u32 *, 0x70) = (u32) ((((u32) M2C_FIELD(temp_r4, u32 *, 0x70) >> 0xD) << 0xD) | ((u32) (var_r1 << 0x13) >> 0x13));
            temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0xC0;
            M2C_FIELD(temp_r4, s32 *, 0x6C) = temp_r1;
            temp_lr = M2C_FIELD(temp_r5, s32 *, 0x14);
            if (temp_lr != 0x190A) {
                if (temp_lr < 0x190A) {
                    temp_ip_2 = (temp_lr - 0x1900) - 6;
                    switch (temp_ip_2) {            /* switch 4; irregular */
                        default: goto sw4_default;
                    case 0:                         /* switch 4 */
                    case 1:                         /* switch 4 */
                        goto block_204;
                    case 2:                         /* switch 4 */
                    case 3:                         /* switch 4 */
                        goto block_204;
                    }
                } else {
                    temp_ip_3 = (((temp_lr - 0x1900) - 0xA) - 0x4700) - 0x46;
                    if (temp_ip_3 != 0) {
                        if (temp_ip_3 != 0x6B0) {
                            temp_ip_4 = (temp_ip_3 - 0x700) - 0xA;
                            if ((temp_ip_4 != 0) && (temp_ip_4 != 1)) {
sw4_default:
sw3_default:
                                return 0x502U;
                            }
                        }
                        goto block_204;
                    }
                    temp_r2 = temp_r1 & ~2 & ~4;
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = temp_r2;
                    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (temp_r2 & ~0x7700);
                    M2C_FIELD((temp_r4 + 0x6C), s32 *, 4) = (s32) (((u32) (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0xF0000 & ~0x0F000000) >> 0xD) << 0xD);
                    goto block_251;
                }
            } else {
block_204:
                temp_ip_5 = (M2C_FIELD(arg0, s32 *, 8) - 0x2900) - 1;
                if (temp_ip_5 == 0) {
                    var_ip = (temp_r1 & ~0x7000) | 0x2000;
                    goto block_213;
                }
                temp_ip_6 = (temp_ip_5 - 0x5800) - 0x2C;
                if (temp_ip_6 == 0) {
                    var_ip = (temp_r1 & ~0x7000) | 0x1000;
                    goto block_213;
                }
                if (temp_ip_6 == 2) {
                    var_ip = temp_r1 & ~0x7000;
                    goto block_213;
                }
                if (((temp_ip_6 - 0x200) - 0x43) == 0) {
                    var_ip = (temp_r1 & ~0x7000) | 0x3000;
block_213:
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = var_ip;
                }
                temp_r1_2 = (M2C_FIELD(arg0, s32 *, 0xC) - 0x2900) - 1;
                if (temp_r1_2 != 0) {
                    temp_r1_3 = (temp_r1_2 - 0x5800) - 0x2C;
                    if (temp_r1_3 != 0) {
                        if (temp_r1_3 == 2) {
                            var_ip_2 = M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x700;
                            goto block_223;
                        }
                        if (((temp_r1_3 - 0x200) - 0x43) == 0) {
                            var_ip_2 = (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x700) | 0x300;
                            goto block_223;
                        }
                    } else {
                        var_ip_2 = (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x700) | 0x100;
                        goto block_223;
                    }
                } else {
                    var_ip_2 = (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x700) | 0x200;
block_223:
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = var_ip_2;
                }
                temp_r1_4 = M2C_FIELD(arg0, s32 *, 0);
                if (temp_r1_4 == 0x2600) {
                    var_ip_3 = M2C_FIELD(temp_r4, s32 *, 0x6C) & ~2;
                    goto block_229;
                }
                if (((temp_r1_4 - 0x2600) - 1) == 0) {
                    var_ip_3 = M2C_FIELD(temp_r4, s32 *, 0x6C) | 2;
block_229:
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = var_ip_3;
                }
                temp_ip_7 = M2C_FIELD(arg0, s32 *, 4);
                temp_r1_5 = temp_ip_7 - 0x2701;
                if (temp_ip_7 != 0x2701) {
                    if (temp_ip_7 <= 0x2701) {
                        if (temp_ip_7 != 0x2600) {
                            temp_r1_6 = (temp_ip_7 - 0x2600) - 1;
                            if (temp_r1_6 != 0) {
                                if (temp_r1_6 == 0xFF) {
                                    M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~4);
                                    temp_r1_7 = (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                                    M2C_FIELD(temp_r4, u32 *, 0x70) = temp_r1_7;
                                    var_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
                                    var_r1_2 = temp_r1_7 & ~0x0F000000;
                                    if (var_r0_3 < 0) {
                                        goto block_247;
                                    }
                                    goto block_241;
                                }
                            } else {
                                M2C_FIELD(temp_r4, u32 *, 0x70) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0x0F000000 & ~0xF0000);
                                M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x6C) | 4) & ~0x01000000);
                            }
                        } else {
                            M2C_FIELD(temp_r4, u32 *, 0x70) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0x0F000000 & ~0xF0000);
                            M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~4 & ~0x01000000);
                        }
                    } else if (temp_r1_5 != 1) {
                        if (temp_r1_5 == 2) {
                            M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) | 4);
                            temp_r1_8 = (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                            M2C_FIELD(temp_r4, u32 *, 0x70) = temp_r1_8;
                            var_r0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                            var_r1_3 = temp_r1_8 & ~0x0F000000;
                            if (var_r0_4 < 0) {
                                goto block_249;
                            }
                            goto block_243;
                        }
                    } else {
                        M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~4);
                        temp_r1_9 = (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                        M2C_FIELD(temp_r4, u32 *, 0x70) = temp_r1_9;
                        var_r0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                        var_r1_3 = temp_r1_9 & ~0x0F000000;
                        if (var_r0_4 < 0) {
block_249:
                            var_r0_4 = 0;
                        }
block_243:
                        M2C_FIELD(temp_r4, u32 *, 0x70) = (u32) (var_r1_3 | (0x0F000000 & (var_r0_4 << 0x18)));
                        M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) | 0x01000000);
                    }
                } else {
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) | 4);
                    temp_r1_10 = (M2C_FIELD(temp_r4, u32 *, 0x70) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                    M2C_FIELD(temp_r4, u32 *, 0x70) = temp_r1_10;
                    var_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
                    var_r1_2 = temp_r1_10 & ~0x0F000000;
                    if (var_r0_3 < 0) {
block_247:
                        var_r0_3 = 0;
                    }
block_241:
                    M2C_FIELD(temp_r4, u32 *, 0x70) = (u32) (var_r1_2 | (0x0F000000 & (var_r0_3 << 0x18)));
                    M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x01000000);
                }
                M2C_FIELD(temp_r4, s32 *, 0x64) = temp_r7;
block_251:
                if (((M2C_FIELD(temp_r5, s32 *, 0x14) - 0x6700) - 0x5A) == 0) {
                    var_r0_5 = 2;
                } else {
                    var_r0_5 = 0;
                }
                M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x6C) & ~0x30) | (var_r0_5 * 0x10));
                temp_r0 = (M2C_FIELD(temp_r4, u32 *, 0x68) & ~0x07000000 & ~0xFF0000) | (0x07FFFFFF & (M2C_FIELD(temp_r5, s32 *, 0xC) << 0x10));
                M2C_FIELD(temp_r4, u32 *, 0x68) = temp_r0;
                M2C_FIELD(temp_r4, u32 *, 0x68) = (u32) (((u32) (M2C_FIELD(temp_r5, s32 *, 0x10) << 0x15) >> 0x15) | ((temp_r0 >> 0xB) << 0xB));
                var_r2_2 = temp_r4 + 0x64;
                M2C_FIELD(temp_r4, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x74) & 0xC0000000) | (sub_main_001776D0(M2C_FIELD(arg0, s32 *, 0x34)) >> 3));
                M2C_FIELD(data_0061E3DC, s32 *, 0x770) = (s32) (M2C_FIELD(data_0061E3DC, s32 *, 0x770) | 4);
                M2C_FIELD(temp_r4, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r5, s32 *, 0x1C) & 0xF) | (M2C_FIELD(temp_r4, s32 *, 0x78) & ~0xF));
                var_r0_6 = 0x99;
block_255:
                sub_main_004F2EEC(var_r0_6, 6, var_r2_2);
            default:                                /* switch 2 */
                return 0U;
            }
            break;
        case 0:                                     /* switch 2 */
            M2C_FIELD(temp_r4, s32 *, 4) = temp_r7;
            M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x100000);
            temp_r1_11 = (M2C_FIELD(temp_r4, u32 *, 8) & ~0x07000000 & ~0xFF0000) | (0x07FFFFFF & (M2C_FIELD(temp_r5, s32 *, 0xC) << 0x10));
            M2C_FIELD(temp_r4, u32 *, 8) = temp_r1_11;
            M2C_FIELD(temp_r4, u32 *, 8) = (u32) (((u32) (M2C_FIELD(temp_r5, s32 *, 0x10) << 0x15) >> 0x15) | ((temp_r1_11 >> 0xB) << 0xB));
            temp_s0_2 = M2C_FIELD(arg0, f32 *, 0x28);
            if ((temp_s0_2 == 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_2) * 2) >> 0x18) == 0xFF)) {
                var_lr = ((u32) M2C_FIELD(temp_r4, u32 *, 0x10) >> 0xD) << 0xD;
                goto block_31;
            }
            var_s0_2 = (temp_s0_2 + 16.0f) * 256.0f;
            if (var_s0_2 < 0.0f) {
                var_s0_2 = 0.0f;
                goto block_32;
            }
            if (M2C_BITWISE(s32, var_s0_2) >= 0x46000000) {
                var_s0_2 = 8191.0f;
                goto block_30;
            }
            if (M2C_BITWISE(s32, var_s0_2) >= 0x45800000) {
block_30:
                var_lr = (((u32) M2C_FIELD(temp_r4, u32 *, 0x10) >> 0xD) << 0xD) | ((u32) ((u32) (var_s0_2 - 4096.0f) << 0x13) >> 0x13);
block_31:
                M2C_FIELD(temp_r4, u32 *, 0x10) = var_lr;
            } else {
block_32:
                M2C_FIELD(temp_r4, u32 *, 0x10) = (u32) ((((u32) M2C_FIELD(temp_r4, u32 *, 0x10) >> 0xD) << 0xD) | ((u32) ((u32) (var_s0_2 + 4096.0f) << 0x13) >> 0x13));
            }
            M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) ((M2C_FIELD(temp_r5, s32 *, 0x1C) & 0xF) | (M2C_FIELD(temp_r4, s32 *, 0x38) & ~0xF));
            temp_r1_12 = M2C_FIELD(temp_r5, s32 *, 0x14);
            temp_lr_2 = temp_r1_12 - 0x6040;
            if (temp_r1_12 != 0x6040) {
                if (temp_r1_12 <= 0x6040) {
                    if ((u32) ((temp_r1_12 - 0x1900) - 6) <= 4U) {
                        goto block_44;
                    }
                    /* Duplicate return node #43. Try simplifying control flow for better match */
                    return 0x502U;
                }
                if (temp_lr_2 != 0x10) {
                    if (temp_lr_2 != 0x6C0) {
                        temp_r1_13 = (temp_lr_2 - 0x700) - 0x1A;
                        if ((temp_r1_13 != 0) && (temp_r1_13 != 1)) {
                            /* Duplicate return node #43. Try simplifying control flow for better match */
                            return 0x502U;
                        }
                    }
block_44:
                    temp_r1_14 = M2C_FIELD(temp_r4, s32 *, 0xC);
                    if (M2C_FIELD(temp_ip, s32 *, 0xA0) == 0x6E00) {
                        var_ip_4 = (temp_r1_14 & ~0x70000000) | 0x30000000;
                    } else {
                        var_ip_4 = temp_r1_14 & ~0x70000000;
                    }
                    M2C_FIELD(temp_r4, s32 *, 0xC) = var_ip_4;
                    temp_r1_15 = (M2C_FIELD(arg0, s32 *, 8) - 0x2900) - 1;
                    if (temp_r1_15 != 0) {
                        temp_r1_16 = (temp_r1_15 - 0x5800) - 0x2C;
                        if (temp_r1_16 != 0) {
                            if (temp_r1_16 == 2) {
                                var_ip_5 = M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x7000;
                                goto block_56;
                            }
                            if (((temp_r1_16 - 0x200) - 0x43) == 0) {
                                var_ip_5 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x7000) | 0x3000;
                                goto block_56;
                            }
                        } else {
                            var_ip_5 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x7000) | 0x1000;
                            goto block_56;
                        }
                    } else {
                        var_ip_5 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x7000) | 0x2000;
block_56:
                        M2C_FIELD(temp_r4, s32 *, 0xC) = var_ip_5;
                    }
                    temp_r1_17 = (M2C_FIELD(arg0, s32 *, 0xC) - 0x2900) - 1;
                    if (temp_r1_17 != 0) {
                        temp_r1_18 = (temp_r1_17 - 0x5800) - 0x2C;
                        if (temp_r1_18 != 0) {
                            if (temp_r1_18 == 2) {
                                var_ip_6 = M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x700;
                                goto block_66;
                            }
                            if (((temp_r1_18 - 0x200) - 0x43) == 0) {
                                var_ip_6 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x700) | 0x300;
                                goto block_66;
                            }
                        } else {
                            var_ip_6 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x700) | 0x100;
                            goto block_66;
                        }
                    } else {
                        var_ip_6 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x700) | 0x200;
block_66:
                        M2C_FIELD(temp_r4, s32 *, 0xC) = var_ip_6;
                    }
                    temp_r1_19 = M2C_FIELD(arg0, s32 *, 0);
                    if (temp_r1_19 == 0x2600) {
                        var_ip_7 = M2C_FIELD(temp_r4, s32 *, 0xC) & ~2;
                        goto block_72;
                    }
                    if (((temp_r1_19 - 0x2600) - 1) == 0) {
                        var_ip_7 = M2C_FIELD(temp_r4, s32 *, 0xC) | 2;
block_72:
                        M2C_FIELD(temp_r4, s32 *, 0xC) = var_ip_7;
                    }
                    temp_ip_8 = M2C_FIELD(arg0, s32 *, 4);
                    temp_r1_20 = temp_ip_8 - 0x2701;
                    if (temp_ip_8 != 0x2701) {
                        if (temp_ip_8 <= 0x2701) {
                            if (temp_ip_8 != 0x2600) {
                                temp_r1_21 = (temp_ip_8 - 0x2600) - 1;
                                if (temp_r1_21 != 0) {
                                    if (temp_r1_21 == 0xFF) {
                                        M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~4);
                                        temp_r1_22 = (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                                        M2C_FIELD(temp_r4, u32 *, 0x10) = temp_r1_22;
                                        var_r0_7 = M2C_FIELD(arg0, s32 *, 0x14);
                                        var_r2_3 = temp_r1_22 & ~0x0F000000;
                                        if (var_r0_7 < 0) {
                                            goto block_93;
                                        }
                                        goto block_84;
                                    }
                                } else {
                                    M2C_FIELD(temp_r4, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0x0F000000 & ~0xF0000);
                                    M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0xC) | 4) & ~0x01000000);
                                }
                            } else {
                                M2C_FIELD(temp_r4, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0x0F000000 & ~0xF0000);
                                M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~4 & ~0x01000000);
                            }
                        } else if (temp_r1_20 != 1) {
                            if (temp_r1_20 == 2) {
                                M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) | 4);
                                temp_r1_23 = (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                                M2C_FIELD(temp_r4, u32 *, 0x10) = temp_r1_23;
                                var_r0_8 = M2C_FIELD(arg0, s32 *, 0x14);
                                var_r2_4 = temp_r1_23 & ~0x0F000000;
                                if (var_r0_8 < 0) {
                                    goto block_95;
                                }
                                goto block_86;
                            }
                        } else {
                            M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~4);
                            temp_r1_24 = (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                            M2C_FIELD(temp_r4, u32 *, 0x10) = temp_r1_24;
                            var_r0_8 = M2C_FIELD(arg0, s32 *, 0x14);
                            var_r2_4 = temp_r1_24 & ~0x0F000000;
                            if (var_r0_8 < 0) {
block_95:
                                var_r0_8 = 0;
                            }
block_86:
                            M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) | 0x01000000);
                            M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = (s32) (var_r2_4 | (0x0F000000 & (var_r0_8 << 0x18)));
                        }
                    } else {
                        M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) | 4);
                        temp_r1_25 = (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                        M2C_FIELD(temp_r4, u32 *, 0x10) = temp_r1_25;
                        var_r0_7 = M2C_FIELD(arg0, s32 *, 0x14);
                        var_r2_3 = temp_r1_25 & ~0x0F000000;
                        if (var_r0_7 < 0) {
block_93:
                            var_r0_7 = 0;
                        }
block_84:
                        M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x01000000);
                        M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = (s32) (var_r2_3 | (0x0F000000 & (var_r0_7 << 0x18)));
                    }
                    if (((M2C_FIELD(temp_r5, s32 *, 0x14) - 0x6700) - 0x5A) == 0) {
                        var_r0_9 = 2;
                    } else {
                        var_r0_9 = 0;
                    }
                    var_r1_4 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x30) | (var_r0_9 * 0x10);
                    goto block_96;
                }
                M2C_FIELD(temp_r4, u32 *, 0x10) = (u32) (((u32) (M2C_FIELD((temp_r4 + 0xC), s32 *, 4) & ~0x0F000000 & ~0xF0000) >> 0xD) << 0xD);
                M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x30 & ~0x70000000 & ~6 & ~0x7700);
                M2C_FIELD(temp_r4, s32 *, 4) = 0;
                goto block_99;
            }
            temp_r1_26 = (M2C_FIELD(temp_r4, s32 *, 0xC) & ~0x71000000) | 0x20100006;
            M2C_FIELD(temp_r4, s32 *, 0xC) = temp_r1_26;
            M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = (s32) (((u32) (M2C_FIELD(temp_r4, u32 *, 0x10) & ~0x0F000000 & ~0xF0000) >> 0xD) << 0xD);
            var_r1_4 = (temp_r1_26 & ~0x7000 & ~0x730) | 0x1100;
block_96:
            M2C_FIELD(temp_r4, s32 *, 0xC) = var_r1_4;
block_99:
            M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x14) & 0xC0000000) | (sub_main_001776D0(M2C_FIELD(arg0, s32 *, 0x34)) >> 3));
            M2C_FIELD(data_0061E3DC, s32 *, 0x770) = (s32) (M2C_FIELD(data_0061E3DC, s32 *, 0x770) | 1);
            sub_main_004F2EEC(0x81, 0xA, temp_r4 + 4);
            if ((u32) data_0061E0BC < (u32) data_0061E0C0) {
                M2C_FIELD(data_0061E0BC, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x38);
                M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF008E;
                data_0061E0BC += 8;
            }
            /* Duplicate return node #256. Try simplifying control flow for better match */
            return 0U;
        case 1:                                     /* switch 2 */
            temp_s0_3 = M2C_FIELD(arg0, f32 *, 0x28);
            if ((temp_s0_3 == 0.0f) || (((u32) (M2C_BITWISE(s32, temp_s0_3) * 2) >> 0x18) == 0xFF)) {
                var_r1_5 = 0;
            } else {
                var_s0_3 = (temp_s0_3 + 16.0f) * 256.0f;
                if (var_s0_3 < 0.0f) {
                    var_s0_3 = 0.0f;
                    goto block_110;
                }
                if (M2C_BITWISE(s32, var_s0_3) >= 0x46000000) {
                    var_s0_3 = 8191.0f;
                    goto block_109;
                }
                if (M2C_BITWISE(s32, var_s0_3) >= 0x45800000) {
block_109:
                    var_r1_5 = (u32) (var_s0_3 - 4096.0f);
                } else {
block_110:
                    var_r1_5 = (u32) (var_s0_3 + 4096.0f);
                }
            }
            M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) ((((u32) M2C_FIELD(temp_r4, u32 *, 0x50) >> 0xD) << 0xD) | ((u32) (var_r1_5 << 0x13) >> 0x13));
            temp_r1_27 = M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0xC0;
            M2C_FIELD(temp_r4, s32 *, 0x4C) = temp_r1_27;
            temp_lr_3 = M2C_FIELD(temp_r5, s32 *, 0x14);
            if (temp_lr_3 != 0x190A) {
                if (temp_lr_3 < 0x190A) {
                    temp_ip_9 = (temp_lr_3 - 0x1900) - 6;
                    switch (temp_ip_9) {            /* switch 3; irregular */
                        default: goto sw3_default;
                    case 0:                         /* switch 3 */
                    case 1:                         /* switch 3 */
                        goto block_127;
                    case 2:                         /* switch 3 */
                    case 3:                         /* switch 3 */
                        goto block_127;
                    }
                } else {
                    temp_ip_10 = (((temp_lr_3 - 0x1900) - 0xA) - 0x4700) - 0x46;
                    if (temp_ip_10 != 0) {
                        if (temp_ip_10 != 0x6B0) {
                            temp_ip_11 = (temp_ip_10 - 0x700) - 0xA;
                            if ((temp_ip_11 != 0) && (temp_ip_11 != 1)) {
                                /* Duplicate return node #43. Try simplifying control flow for better match */
                                return 0x502U;
                            }
                        }
                        goto block_127;
                    }
                    M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) (((u32) (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0x0F000000 & ~0xF0000) >> 0xD) << 0xD);
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (temp_r1_27 & ~2 & ~4 & ~0x7700);
                    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
                    goto block_174;
                }
            } else {
block_127:
                temp_ip_12 = (M2C_FIELD(arg0, s32 *, 8) - 0x2900) - 1;
                if (temp_ip_12 == 0) {
                    var_ip_8 = (temp_r1_27 & ~0x7000) | 0x2000;
                    goto block_136;
                }
                temp_ip_13 = (temp_ip_12 - 0x5800) - 0x2C;
                if (temp_ip_13 == 0) {
                    var_ip_8 = (temp_r1_27 & ~0x7000) | 0x1000;
                    goto block_136;
                }
                if (temp_ip_13 == 2) {
                    var_ip_8 = temp_r1_27 & ~0x7000;
                    goto block_136;
                }
                if (((temp_ip_13 - 0x200) - 0x43) == 0) {
                    var_ip_8 = (temp_r1_27 & ~0x7000) | 0x3000;
block_136:
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = var_ip_8;
                }
                temp_r1_28 = (M2C_FIELD(arg0, s32 *, 0xC) - 0x2900) - 1;
                if (temp_r1_28 != 0) {
                    temp_r1_29 = (temp_r1_28 - 0x5800) - 0x2C;
                    if (temp_r1_29 != 0) {
                        if (temp_r1_29 == 2) {
                            var_ip_9 = M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x700;
                            goto block_146;
                        }
                        if (((temp_r1_29 - 0x200) - 0x43) == 0) {
                            var_ip_9 = (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x700) | 0x300;
                            goto block_146;
                        }
                    } else {
                        var_ip_9 = (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x700) | 0x100;
                        goto block_146;
                    }
                } else {
                    var_ip_9 = (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x700) | 0x200;
block_146:
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = var_ip_9;
                }
                temp_r1_30 = M2C_FIELD(arg0, s32 *, 0);
                if (temp_r1_30 == 0x2600) {
                    var_ip_10 = M2C_FIELD(temp_r4, s32 *, 0x4C) & ~2;
                    goto block_152;
                }
                if (((temp_r1_30 - 0x2600) - 1) == 0) {
                    var_ip_10 = M2C_FIELD(temp_r4, s32 *, 0x4C) | 2;
block_152:
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = var_ip_10;
                }
                temp_ip_14 = M2C_FIELD(arg0, s32 *, 4);
                temp_r1_31 = temp_ip_14 - 0x2701;
                if (temp_ip_14 != 0x2701) {
                    if (temp_ip_14 <= 0x2701) {
                        if (temp_ip_14 != 0x2600) {
                            temp_r1_32 = (temp_ip_14 - 0x2600) - 1;
                            if (temp_r1_32 != 0) {
                                if (temp_r1_32 == 0xFF) {
                                    M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~4);
                                    temp_r1_33 = (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                                    M2C_FIELD(temp_r4, u32 *, 0x50) = temp_r1_33;
                                    var_r0_10 = M2C_FIELD(arg0, s32 *, 0x14);
                                    var_r1_6 = temp_r1_33 & ~0x0F000000;
                                    if (var_r0_10 < 0) {
                                        goto block_170;
                                    }
                                    goto block_164;
                                }
                            } else {
                                M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0x0F000000 & ~0xF0000);
                                M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x4C) | 4) & ~0x01000000);
                            }
                        } else {
                            M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0x0F000000 & ~0xF0000);
                            M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~4 & ~0x01000000);
                        }
                    } else if (temp_r1_31 != 1) {
                        if (temp_r1_31 == 2) {
                            M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) | 4);
                            temp_r1_34 = (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                            M2C_FIELD(temp_r4, u32 *, 0x50) = temp_r1_34;
                            var_r0_11 = M2C_FIELD(arg0, s32 *, 0x14);
                            var_r1_7 = temp_r1_34 & ~0x0F000000;
                            if (var_r0_11 < 0) {
                                goto block_172;
                            }
                            goto block_166;
                        }
                    } else {
                        M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~4);
                        temp_r1_35 = (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                        M2C_FIELD(temp_r4, u32 *, 0x50) = temp_r1_35;
                        var_r0_11 = M2C_FIELD(arg0, s32 *, 0x14);
                        var_r1_7 = temp_r1_35 & ~0x0F000000;
                        if (var_r0_11 < 0) {
block_172:
                            var_r0_11 = 0;
                        }
block_166:
                        M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) (var_r1_7 | (0x0F000000 & (var_r0_11 << 0x18)));
                        M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) | 0x01000000);
                    }
                } else {
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) | 4);
                    temp_r1_36 = (M2C_FIELD(temp_r4, u32 *, 0x50) & ~0xF0000) | (0xF0000 & ((M2C_FIELD(temp_r5, s32 *, 0x34) - 1) << 0x10));
                    M2C_FIELD(temp_r4, u32 *, 0x50) = temp_r1_36;
                    var_r0_10 = M2C_FIELD(arg0, s32 *, 0x14);
                    var_r1_6 = temp_r1_36 & ~0x0F000000;
                    if (var_r0_10 < 0) {
block_170:
                        var_r0_10 = 0;
                    }
block_164:
                    M2C_FIELD(temp_r4, u32 *, 0x50) = (u32) (var_r1_6 | (0x0F000000 & (var_r0_10 << 0x18)));
                    M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x01000000);
                }
                M2C_FIELD(temp_r4, s32 *, 0x44) = temp_r7;
block_174:
                if (((M2C_FIELD(temp_r5, s32 *, 0x14) - 0x6700) - 0x5A) == 0) {
                    var_r0_12 = 2;
                } else {
                    var_r0_12 = 0;
                }
                M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x4C) & ~0x30) | (var_r0_12 * 0x10));
                temp_r0_2 = (M2C_FIELD(temp_r4, u32 *, 0x48) & ~0x07000000 & ~0xFF0000) | (0x07FFFFFF & (M2C_FIELD(temp_r5, s32 *, 0xC) << 0x10));
                M2C_FIELD(temp_r4, u32 *, 0x48) = temp_r0_2;
                M2C_FIELD(temp_r4, u32 *, 0x48) = (u32) (((u32) (M2C_FIELD(temp_r5, s32 *, 0x10) << 0x15) >> 0x15) | ((temp_r0_2 >> 0xB) << 0xB));
                var_r2_2 = temp_r4 + 0x44;
                M2C_FIELD(temp_r4, s32 *, 0x54) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x54) & 0xC0000000) | (sub_main_001776D0(M2C_FIELD(arg0, s32 *, 0x34)) >> 3));
                M2C_FIELD(data_0061E3DC, s32 *, 0x770) = (s32) (M2C_FIELD(data_0061E3DC, s32 *, 0x770) | 2);
                M2C_FIELD(temp_r4, s32 *, 0x58) = (s32) ((M2C_FIELD(temp_r5, s32 *, 0x1C) & 0xF) | (M2C_FIELD(temp_r4, s32 *, 0x58) & ~0xF));
                var_r0_6 = 0x91;
                goto block_255;
            }
            break;
        }
    }
}
