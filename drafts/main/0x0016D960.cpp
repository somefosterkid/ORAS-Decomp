//@flags: O2
//! 0x0016D960 sub_main_0016D960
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



extern s32 **data_00616D9C;
extern u8 *data_0061E3DC;

extern "C" void sub_main_0016D960(s32 arg0, s32 arg1, u8 *arg2) {
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    f32 var_s1;
    f32 var_s1_2;
    f32 var_s1_3;
    f32 var_s1_4;
    f32 var_s1_5;
    f32 var_s1_6;
    s32 **var_r0;
    s32 *var_r0_2;
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s8 var_r1;
    u32 temp_r0;
    u32 temp_r1_7;

    var_r0 = data_00616D9C;
    var_s0 = 0.0f;
    temp_r5 = (arg0 - 0xD00) - 0xE1;
    temp_ip = arg1 - 0x2803;
    if (temp_r5 != 0) {
        if (((temp_r5 - 0x7700) - 0x32) == 0) {
            temp_r5_2 = M2C_FIELD(data_0061E3DC, s32 *, 0x58);
            if (M2C_FIELD((data_0061E3DC + (temp_r5_2 * 4)), s32 *, 0x68) != 0) {
                var_r0_2 = *M2C_FIELD(&var_r0[temp_r5_2], s32 ***, 0x81C);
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
                        var_s1 = M2C_FIELD(arg2, f32 *, 0);
                        if (!(var_s1 > 0.0f)) {
                            var_s1 = 0.0f;
                        } else if (M2C_BITWISE(s32, var_s1) > 0x3F800000) {
                            var_s1 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x18) = var_s1;
                        var_s1_2 = M2C_FIELD(arg2, f32 *, 4);
                        if (!(var_s1_2 > 0.0f)) {
                            var_s1_2 = 0.0f;
                        } else if (M2C_BITWISE(s32, var_s1_2) > 0x3F800000) {
                            var_s1_2 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x1C) = var_s1_2;
                        var_s1_3 = M2C_FIELD(arg2, f32 *, 8);
                        if (!(var_s1_3 > 0.0f)) {
                            var_s1_3 = 0.0f;
                        } else if (M2C_BITWISE(s32, var_s1_3) > 0x3F800000) {
                            var_s1_3 = 1.0f;
                        }
                        M2C_FIELD(var_r0_2, f32 *, 0x20) = var_s1_3;
                        temp_s1 = M2C_FIELD(arg2, f32 *, 0xC);
                        if (temp_s1 > 0.0f) {
                            if (M2C_BITWISE(s32, temp_s1) > 0x3F800000) {
                                goto block_39;
                            }
                            goto block_40;
                        }
                        goto block_69;
                    }
                } else {
                    temp_r1_3 = (temp_ip - 0x5900) - 0x37;
                    if (temp_r1_3 != 0) {
                        if (temp_r1_3 != 0x57) {
                            if (((temp_r1_3 - 0x300) - 0xC7) == 0) {
                                goto block_50;
                            }
                        } else {
                            if (M2C_FIELD(arg2, f32 *, 0) != 0.0f) {
                                goto block_42;
                            }
                            goto block_43;
                            goto block_44;
                        }
                    } else {
                        goto block_70;
                    }
                }
            } else {
                goto block_53;
            }
        }
    } else {
        temp_r5_3 = M2C_FIELD(data_0061E3DC, s32 *, 0x58);
        if (M2C_FIELD((data_0061E3DC + (temp_r5_3 * 4)), s32 *, 0x5C) != 0) {
            var_r0 = M2C_FIELD(&var_r0[temp_r5_3], s32 ***, 0x810);
        }
        var_r0_2 = *var_r0;
        if (arg1 != 0x2803) {
            if (arg1 <= 0x2803) {
                temp_r1_4 = (arg1 - 0x1000) - 4;
                if (temp_r1_4 != 0) {
                    temp_r1_5 = (temp_r1_4 - 0x1400) - 0x3FC;
                    switch (temp_r1_5) {            /* switch 2; irregular */
                    case 2:                         /* switch 2 */
block_20:
                        M2C_FIELD(var_r0_2, s32 *, 8) = (s32) M2C_FIELD(arg2, f32 *, 0);
                        goto block_45;
                    case 1:                         /* switch 2 */
sw1_1:
                        M2C_FIELD(var_r0_2, s32 *, 4) = (s32) M2C_FIELD(arg2, f32 *, 0);
                        goto block_45;
                    case 0:                         /* switch 2 */
sw1_0:
                        *var_r0_2 = (s32) M2C_FIELD(arg2, f32 *, 0);
                        goto block_45;
                    }
                } else {
                    var_s1_4 = M2C_FIELD(arg2, f32 *, 0);
                    if (!(var_s1_4 > 0.0f)) {
                        var_s1_4 = 0.0f;
                    } else if (M2C_BITWISE(s32, var_s1_4) > 0x3F800000) {
                        var_s1_4 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x18) = var_s1_4;
                    var_s1_5 = M2C_FIELD(arg2, f32 *, 4);
                    if (!(var_s1_5 > 0.0f)) {
                        var_s1_5 = 0.0f;
                    } else if (M2C_BITWISE(s32, var_s1_5) > 0x3F800000) {
                        var_s1_5 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x1C) = var_s1_5;
                    var_s1_6 = M2C_FIELD(arg2, f32 *, 8);
                    if (!(var_s1_6 > 0.0f)) {
                        var_s1_6 = 0.0f;
                    } else if (M2C_BITWISE(s32, var_s1_6) > 0x3F800000) {
                        var_s1_6 = 1.0f;
                    }
                    M2C_FIELD(var_r0_2, f32 *, 0x20) = var_s1_6;
                    temp_s1_2 = M2C_FIELD(arg2, f32 *, 0xC);
                    if (temp_s1_2 > 0.0f) {
                        if (M2C_BITWISE(s32, temp_s1_2) > 0x3F800000) {
block_39:
                            var_s0 = 1.0f;
                        } else {
block_40:
                            var_s0 = M2C_FIELD(arg2, f32 *, 0xC);
                        }
                    }
block_69:
                    M2C_FIELD(var_r0_2, f32 *, 0x24) = var_s0;
                    goto block_45;
                }
            } else {
                temp_r1_6 = (temp_ip - 0x5900) - 0x37;
                if (temp_r1_6 != 0) {
                    if (temp_r1_6 != 0x57) {
                        if (((temp_r1_6 - 0x300) - 0xC7) == 0) {
block_50:
                            M2C_FIELD(var_r0_2, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
                            goto block_45;
                        }
                    } else {
                        if (M2C_FIELD(arg2, f32 *, 0) != 0.0f) {
block_42:
                            var_r1 = 1;
                        } else {
block_43:
                            var_r1 = 0;
                        }
block_44:
                        M2C_FIELD(var_r0_2, s8 *, 0x30) = var_r1;
                        goto block_45;
                    }
                } else {
block_70:
                    M2C_FIELD(var_r0_2, s32 *, 0x14) = (s32) M2C_FIELD(arg2, f32 *, 0);
                    goto block_45;
                }
            }
        } else {
block_53:
            M2C_FIELD(var_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(arg2, f32 *, 0);
block_45:
            temp_r1_7 = M2C_FIELD(data_0061E3DC, s32 *, 0x58) + 0xA;
            temp_r0 = temp_r1_7 >> 5;
            M2C_FIELD((data_0061E3DC + (temp_r0 * 4)), s32 *, 0) = M2C_FIELD((data_0061E3DC + (temp_r0 * 4)), s32 *, 0) | (1 << (temp_r1_7 & 0x1F));
        }
    }
}
