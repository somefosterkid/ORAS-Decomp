//@flags: fpregO2
//! 0x0016DC94 sub_main_0016DC94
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


extern "C" u32 data_00616D9C;
extern "C" u8 data_0061E3DC;
extern "C" void sub_main_0016DC94(s32 arg0, s32 arg1, u8 *arg2) {
    f32 var_s0;
    f32 var_s2;
    f32 var_s2_2;
    f32 var_s2_3;
    f32 var_s2_4;
    f32 var_s2_5;
    f32 var_s2_6;
    s32 *var_r0_2;
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_14;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    u32 temp_r0;
    u32 temp_r1_15;
    u32 var_r0;

    var_r0 = data_00616D9C;
    var_s0 = 1.0f;
    temp_r5 = (arg0 - 0xD00) - 0xE1;
    temp_ip = arg1 - 0x2803;
    if (temp_r5 != 0) {
        if (((temp_r5 - 0x7700) - 0x32) == 0) {
            temp_r5_2 = M2C_FIELD(M2C_FIELD(&data_0061E3DC, u8 **, 0), s32 *, 0x58);
            if (M2C_FIELD((M2C_FIELD(&data_0061E3DC, u8 **, 0) + (temp_r5_2 * 4)), s32 *, 0x68) != 0) {
                var_r0_2 = *M2C_FIELD((var_r0 + (temp_r5_2 * 4)), s32 ***, 0x81C);
            } else {
                var_r0_2 = M2C_FIELD(var_r0, s32 **, 4);
            }
            if (arg1 != 0x2803) {
                if (arg1 <= 0x2803) {
                    temp_r1 = (arg1 - 0x1000) - 4;
                    if (temp_r1 != 0) {
                        temp_r1_2 = (temp_r1 - 0x1400) - 0x3FC;
                        switch (temp_r1_2) {        /* switch 1; irregular */
                            case 1: goto sw1_1;
                            case 0: goto sw1_0;
                        case 2:                     /* switch 1 */
                            goto block_20;
                        }
                    } else {
                        temp_r1_3 = M2C_FIELD(arg2, s32 *, 0);
                        if (temp_r1_3 <= 0) {
                            var_s2 = 0.0f;
                        } else if (temp_r1_3 <= 1) {
                            var_s2 = (f32) temp_r1_3;
                        } else {
                            var_s2 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x18) = var_s2;
                        temp_r1_4 = M2C_FIELD(arg2, s32 *, 4);
                        if (temp_r1_4 <= 0) {
                            var_s2_2 = 0.0f;
                        } else if (temp_r1_4 <= 1) {
                            var_s2_2 = (f32) temp_r1_4;
                        } else {
                            var_s2_2 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x1C) = var_s2_2;
                        temp_r1_5 = M2C_FIELD(arg2, s32 *, 8);
                        if (temp_r1_5 <= 0) {
                            var_s2_3 = 0.0f;
                        } else if (temp_r1_5 <= 1) {
                            var_s2_3 = (f32) temp_r1_5;
                        } else {
                            var_s2_3 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x20) = var_s2_3;
                        temp_r1_6 = M2C_FIELD(arg2, s32 *, 0xC);
                        if (temp_r1_6 > 0) {
                            if (temp_r1_6 <= 1) {
                                goto block_43;
                            }
                        } else {
                            goto block_41;
                        }
                        goto block_68;
                    }
                } else {
                    temp_r1_7 = (temp_ip - 0x5900) - 0x37;
                    if (temp_r1_7 != 0) {
                        if (temp_r1_7 != 0x57) {
                            if (((temp_r1_7 - 0x300) - 0xC7) == 0) {
                                goto block_47;
                            }
                        } else {
                            goto block_70;
                        }
                    } else {
                        goto block_69;
                    }
                }
            } else {
                goto block_50;
            }
        }
    } else {
        temp_r5_3 = M2C_FIELD(M2C_FIELD(&data_0061E3DC, u8 **, 0), s32 *, 0x58);
        if (M2C_FIELD((M2C_FIELD(&data_0061E3DC, u8 **, 0) + (temp_r5_3 * 4)), s32 *, 0x5C) != 0) {
            var_r0 = M2C_FIELD((var_r0 + (temp_r5_3 * 4)), u32 *, 0x810);
        }
        var_r0_2 = M2C_FIELD(var_r0, s32 **, 0);
        if (arg1 != 0x2803) {
            if (arg1 <= 0x2803) {
                temp_r1_8 = (arg1 - 0x1000) - 4;
                if (temp_r1_8 != 0) {
                    temp_r1_9 = (temp_r1_8 - 0x1400) - 0x3FC;
                    switch (temp_r1_9) {            /* switch 2; irregular */
                    case 2:                         /* switch 2 */
block_20:
                        M2C_FIELD(var_r0_2, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 0);
                        goto block_71;
                    case 1:                         /* switch 2 */
sw1_1:
                        M2C_FIELD(var_r0_2, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 0);
                        goto block_71;
                    case 0:                         /* switch 2 */
sw1_0:
                        *var_r0_2 = M2C_FIELD(arg2, s32 *, 0);
                        goto block_71;
                    }
                } else {
                    temp_r1_10 = M2C_FIELD(arg2, s32 *, 0);
                    if (temp_r1_10 <= 0) {
                        var_s2_4 = 0.0f;
                    } else if (temp_r1_10 <= 1) {
                        var_s2_4 = (f32) temp_r1_10;
                    } else {
                        var_s2_4 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x18) = var_s2_4;
                    temp_r1_11 = M2C_FIELD(arg2, s32 *, 4);
                    if (temp_r1_11 <= 0) {
                        var_s2_5 = 0.0f;
                    } else if (temp_r1_11 <= 1) {
                        var_s2_5 = (f32) temp_r1_11;
                    } else {
                        var_s2_5 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x1C) = var_s2_5;
                    temp_r1_12 = M2C_FIELD(arg2, s32 *, 8);
                    if (temp_r1_12 <= 0) {
                        var_s2_6 = 0.0f;
                    } else if (temp_r1_12 <= 1) {
                        var_s2_6 = (f32) temp_r1_12;
                    } else {
                        var_s2_6 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x20) = var_s2_6;
                    temp_r1_13 = M2C_FIELD(arg2, s32 *, 0xC);
                    if (temp_r1_13 <= 0) {
block_41:
                        var_s0 = 0.0f;
                    } else if (temp_r1_13 <= 1) {
block_43:
                        var_s0 = (f32) M2C_FIELD(arg2, s32 *, 0xC);
                    }
block_68:
                    M2C_FIELD(var_r0_2, f32 *, 0x24) = var_s0;
                    goto block_71;
                }
            } else {
                temp_r1_14 = (temp_ip - 0x5900) - 0x37;
                if (temp_r1_14 != 0) {
                    if (temp_r1_14 != 0x57) {
                        if (((temp_r1_14 - 0x300) - 0xC7) == 0) {
block_47:
                            M2C_FIELD(var_r0_2, f32 *, 0x28) = (f32) M2C_FIELD(arg2, s32 *, 0);
                            goto block_71;
                        }
                    } else {
block_70:
                        M2C_FIELD(var_r0_2, s8 *, 0x30) = (s8) M2C_FIELD(arg2, s32 *, 0);
                        goto block_71;
                    }
                } else {
block_69:
                    M2C_FIELD(var_r0_2, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 0);
                    goto block_71;
                }
            }
        } else {
block_50:
            M2C_FIELD(var_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0);
block_71:
            temp_r1_15 = M2C_FIELD(M2C_FIELD(&data_0061E3DC, u8 **, 0), s32 *, 0x58) + 0xA;
            temp_r0 = temp_r1_15 >> 5;
            M2C_FIELD((M2C_FIELD(&data_0061E3DC, u8 **, 0) + (temp_r0 * 4)), s32 *, 0) = M2C_FIELD((M2C_FIELD(&data_0061E3DC, u8 **, 0) + (temp_r0 * 4)), s32 *, 0) | (1 << (temp_r1_15 & 0x1F));
        }
    }
}
