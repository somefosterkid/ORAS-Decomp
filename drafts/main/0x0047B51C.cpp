//! 0x0047B51C sub_main_0047B51C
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


extern "C" s32 sub_main_0047ACD4(...);
extern "C" f32 sub_main_004CC590(s32, s32, s32, f32);
extern "C" f32 sub_main_004CC640(s32, s32, s32, int);



extern s32 data_00595CC4;
extern s32 data_00595D20;
extern s32 data_005960B0;
extern s32 data_005960C8;
extern s32 data_006172DC;

extern "C" void sub_main_0047B51C(u8 *arg0, u8 *arg1, u8 *arg5, s32 arg7, s32 arg9, s32 argB, s32 argC, s32 arg10, s32 arg13, s32 arg14, s32 arg17, s32 arg1A, s32 arg1B, s32 arg1E) {
    s32 *arg4;
    s32 *var_r0;
    f32 temp_s1;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_sb;
    s32 var_r0_2;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1;
    u8 *var_r2;
    s32 var_r2_2;
    s32 var_r5_2;
    u32 var_r0_3;
    u8 **var_r4;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *var_r5;
    u8 *var_r7;

    if (arg1 == 0) {
        return;
    }
    temp_sb = M2C_FIELD(arg1, s32 *, 4);
    if (temp_sb != 0) {
        arg13 = M2C_FIELD(arg1, s32 *, 0);
        arg1A = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) > 0) {
            do {
                var_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0);
                if (var_r4 != 0) {
                    var_r0 = M2C_FIELD(*var_r4, s32 *(**)(u8 **), 8)(var_r4);
loop_8:
                    if (var_r0 != &data_006172DC) {
                        var_r0 = *(s32 * *)var_r0;
                        if (var_r0 == 0) {
                            goto block_10;
                        }
                        goto loop_8;
                    }
                } else {
block_10:
                    var_r4 = 0;
                }
                temp_r3 = M2C_FIELD(arg0, s32 *, 0xC4);
                temp_r4 = M2C_FIELD((M2C_FIELD(var_r4, s32 *, 0x164) + (arg1A * 4)), u8 **, 0);
                temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 8);
                temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
                if (temp_r1 != 0) {
                    var_r2 = temp_r1 + (temp_r0_2 + 0xC);
                } else {
                    var_r2 = 0;
                }
                if (temp_r3 <= 0) {
                    var_r1 = 0;
                    goto block_21;
                }
                var_r1 = temp_r3 & 1;
                var_r0_2 = 0;
                if (var_r1 > 0) {
loop_19:
                    if (M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xB8) + (var_r0_2 * 4)), u8 **, 0) != var_r2) {
                        var_r0_2 += 1;
                        if (var_r1 <= var_r0_2) {
                            goto block_21;
                        }
                        goto loop_19;
                    }
                    goto block_27;
                }
block_21:
                var_r0_2 = var_r1;
                if (var_r1 < temp_r3) {
                    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xB8);
loop_24:
                    if (M2C_FIELD((temp_r1_2 + (var_r0_2 * 4)), u8 **, 0) != var_r2) {
                        if (M2C_FIELD((temp_r1_2 + ((var_r0_2 * 4) + 4)), u8 **, 0) == var_r2) {
                            var_r0_2 += 1;
                            goto block_27;
                        }
                        var_r0_2 += 2;
                        if (temp_r3 <= var_r0_2) {

                        } else {
                            goto loop_24;
                        }
                    } else {
block_27:
                        if (var_r0_2 != -1) {
                            temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x30);
                            arg4 = &argB;
                            argB = (s32) (temp_r5 + 0x24);
                            temp_r6 = (u8 *) (arg13 + (var_r0_2 * 0xA8));
                            if (sub_main_0047ACD4(arg0, temp_sb, temp_r6, (s32) M2C_FIELD(arg1, f32 *, 0x34)) != 0) {
                                M2C_FIELD(temp_r5, s32 *, 0x2B4) = 0;
                            }
                            temp_r1_3 = M2C_FIELD(temp_r6, s32 *, 0x60);
                            if (temp_r1_3 != -1) {
                                temp_r7 = M2C_FIELD(temp_r4, u8 **, 0x4C);
                                temp_r2 = M2C_FIELD(temp_r7, s32 *, 0x288);
                                if (temp_r2 != 0) {
                                    var_r5 = temp_r2 + (temp_r7 + 0x288);
                                } else {
                                    var_r5 = 0;
                                }
                                M2C_FIELD(var_r5, s32 *, 0xD4) = (s32) ((M2C_FIELD(var_r5, s32 *, 0xD4) & ~0xFF00) | (u16) ((u32) (0.5f + (sub_main_004CC590(temp_sb, temp_r1_3, 0, M2C_FIELD(arg1, f32 *, 0x34)) * 255.0f)) << 8));
                                M2C_FIELD(temp_r7, s32 *, 0x2CC) = 0;
                            }
                            temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x48);
                            var_r5_2 = 0;
                            arg5 = temp_r0_3;
                            temp_r1_4 = M2C_FIELD(temp_r0_3, s32 *, 0x288);
                            if (temp_r1_4 != 0) {
                                var_r7 = temp_r1_4 + (temp_r0_3 + 0x288);
                            } else {
                                var_r7 = 0;
                            }
                            if ((s32) M2C_FIELD(temp_r6, s32 *, 0xA4) > 0) {
                                do {
                                    temp_r1_5 = temp_r6 + (var_r5_2 * 4);
                                    temp_r0_4 = M2C_FIELD(temp_r1_5, s32 *, 0x84);
                                    temp_r1_6 = M2C_FIELD(temp_r1_5, s32 *, 0x64);
                                    if (temp_r0_4 >= 0x37) {
                                        var_r2_2 = 1;
                                    } else {
                                        var_r2_2 = 0;
                                    }
                                    temp_r0_5 = (temp_r0_4 - 1) / 6;
                                    var_r0_3 = temp_r0_5 - (temp_r0_5 >> 0x1F);
                                    temp_ip = var_r0_3 * -3;
                                    if (var_r2_2 != 0) {
                                        var_r0_3 -= 9;
                                    }
                                    temp_r3_2 = (temp_r0_4 - 1) + (temp_ip * 2);
                                    temp_r4_2 = var_r7 + (temp_r3_2 * 0x1C) + 0x2C;
                                    switch (var_r0_3) {
                                    default:
                                        break;
                                    case 0:
                                        temp_s0 = (s32) M2C_FIELD(arg1, f32 *, 0x34);
                                        if (var_r2_2 != 0) {
                                            M2C_FIELD(&argC, f32 *, 0) = (f32) M2C_FIELD(&data_005960B0, f32 *, 0);
                                            M2C_FIELD(&argC, f32 *, 4) = (f32) M2C_FIELD(&data_005960B0, f32 *, 4);
                                            M2C_FIELD(&argC, f32 *, 8) = (f32) M2C_FIELD(&data_005960B0, f32 *, 8);
                                            M2C_FIELD(temp_r4_2, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x10) & ~0xF0000) | ((u32) (M2C_FIELD((&argC + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0, 0)), u8 *, 0) << 0x1C) >> 0xC));
                                        } else {
                                            M2C_FIELD(&arg14, f32 *, 0) = (f32) M2C_FIELD(&data_005960B0, f32 *, 0);
                                            M2C_FIELD(&arg14, f32 *, 4) = (f32) M2C_FIELD(&data_005960B0, f32 *, 4);
                                            M2C_FIELD(&arg14, f32 *, 8) = (f32) M2C_FIELD(&data_005960B0, f32 *, 8);
                                            M2C_FIELD(temp_r4_2, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x10) & ~0xF) | (M2C_FIELD((&arg14 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0, 0)), u8 *, 0) & 0xF));
                                        }
                                        break;
                                    case 1:
                                        temp_s0_2 = (s32) M2C_FIELD(arg1, f32 *, 0x34);
                                        if (var_r2_2 != 0) {
                                            arg7 = M2C_FIELD(&data_00595CC4, s32 *, 0xC);
                                            M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x18) & ~0x30000) | ((u32) (M2C_FIELD((&arg7 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_2, 0)), u8 *, 0) << 0x1E) >> 0xE));
                                        } else {
                                            arg1E = M2C_FIELD(&data_00595CC4, s32 *, 0xC);
                                            M2C_FIELD(temp_r4_2, s32 *, 0x18) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x18) & ~3) | (M2C_FIELD((&arg1E + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_2, 0)), u8 *, 0) & 3));
                                        }
                                        break;
                                    case 2:
                                    case 3:
                                    case 4:
                                        temp_s0_3 = (s32) M2C_FIELD(arg1, f32 *, 0x34);
                                        temp_fp = var_r0_3 - 2;
                                        temp_s1 = M2C_FIELD(((s32 *)((u8 *)(&data_00595CC4) + 0x3F8)), f32 *, 4);
                                        if (var_r2_2 != 0) {
                                            M2C_FIELD(&arg9, f32 *, 0) = (f32) M2C_FIELD(&data_00595CC4, f32 *, 0x3F8);
                                            M2C_FIELD(&arg9, f32 *, 4) = temp_s1;
                                            argB = M2C_FIELD(&data_00595CC4, s32 *, 0x400);
                                            temp_r1_7 = (temp_fp * 4) + 0x10;
                                            var_r0_4 = (M2C_FIELD(temp_r4_2, s32 *, 4) & ~(0xF << temp_r1_7)) | ((M2C_FIELD((&arg9 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_3, 0)), u8 *, 0) & 0xF) << temp_r1_7);
                                        } else {
                                            M2C_FIELD(&arg1B, f32 *, 0) = (f32) M2C_FIELD(&data_00595CC4, f32 *, 0x3F8);
                                            M2C_FIELD(&arg1B, f32 *, 4) = temp_s1;
                                            arg1D = M2C_FIELD(&data_00595CC4, s32 *, 0x400);
                                            temp_r2_2 = temp_fp * 4;
                                            var_r0_4 = (M2C_FIELD(temp_r4_2, s32 *, 4) & ~(0xF << temp_r2_2)) | ((M2C_FIELD((&arg1B + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_3, 0)), u8 *, 0) & 0xF) << temp_r2_2);
                                        }
                                        M2C_FIELD(temp_r4_2, s32 *, 4) = var_r0_4;
                                        break;
                                    case 5:
                                    case 6:
                                    case 7:
                                        temp_fp_2 = var_r0_3 - 5;
                                        temp_s0_4 = (s32) M2C_FIELD(arg1, f32 *, 0x34);
                                        if (var_r2_2 != 0) {
                                            M2C_FIELD(&arg10, f32 *, 0) = (f32) M2C_FIELD(&data_00595D20, f32 *, 0);
                                            M2C_FIELD(&arg10, f32 *, 4) = (f32) M2C_FIELD(&data_00595D20, f32 *, 4);
                                            temp_r1_8 = (temp_fp_2 * 4) + 0xC;
                                            var_r0_5 = (M2C_FIELD(temp_r4_2, s32 *, 0xC) & ~(0xF << temp_r1_8)) | ((M2C_FIELD((&arg10 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_4, 0)), u8 *, 0) & 0xF) << temp_r1_8);
                                        } else {
                                            M2C_FIELD(&arg17, f32 *, 0) = (f32) M2C_FIELD(&data_005960C8, f32 *, 0);
                                            M2C_FIELD(&arg17, f32 *, 4) = (f32) M2C_FIELD(&data_005960C8, f32 *, 4);
                                            M2C_FIELD(&arg17, f32 *, 8) = (f32) M2C_FIELD(&data_005960C8, f32 *, 8);
                                            temp_r2_3 = temp_fp_2 * 4;
                                            var_r0_5 = (M2C_FIELD(temp_r4_2, s32 *, 0xC) & ~(0xF << temp_r2_3)) | ((M2C_FIELD((&arg17 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_4, 0)), u8 *, 0) & 0xF) << temp_r2_3);
                                        }
                                        M2C_FIELD(temp_r4_2, s32 *, 0xC) = var_r0_5;
                                        break;
                                    case 8:
                                        temp_r4_3 = temp_r3_2 + 1;
                                        temp_s0_5 = (s32) M2C_FIELD(arg1, f32 *, 0x34);
                                        arg7 = M2C_FIELD(&data_00595CC4, s32 *, 4);
                                        if (var_r2_2 != 0) {
                                            temp_r3_3 = temp_r4_3 + 0xB;
                                            M2C_FIELD(var_r7, s32 *, 0xE4) = (s32) ((M2C_FIELD(var_r7, s32 *, 0xE4) & ~(1 << temp_r3_3)) | ((M2C_FIELD((&arg7 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_5, 0)), u8 *, 0) & 1) << temp_r3_3));
                                        } else {
                                            temp_r3_4 = temp_r4_3 + 7;
                                            M2C_FIELD(var_r7, s32 *, 0xE4) = (s32) ((M2C_FIELD(var_r7, s32 *, 0xE4) & ~(1 << temp_r3_4)) | ((M2C_FIELD((&arg7 + (s32) sub_main_004CC640(temp_sb, temp_r1_6, temp_s0_5, 0)), u8 *, 0) & 1) << temp_r3_4));
                                        }
                                        break;
                                    }
                                    var_r5_2 += 1;
                                } while ((s32) M2C_FIELD(temp_r6, s32 *, 0xA4) > var_r5_2);
                            }
                            if (M2C_FIELD(temp_r6, s32 *, 0xA4) != 0) {
                                M2C_FIELD(arg5, s32 *, 0x2C8) = 0;
                            }
                        }
                    }
                }
                temp_r0 = arg1A + 1;
                arg1A = temp_r0;
            } while (temp_r0 < (s32) M2C_FIELD(arg0, s32 *, 0xB4));
        }
    }
}
