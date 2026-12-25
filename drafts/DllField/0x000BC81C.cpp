//! DllField:0x000BC81C sub_DllField_000BC81C
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" u8 **sub_DllField_000001F8(u32 size, Unk_main_Heap* heap);
extern "C" Unk_main_Heap *sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000550(u8);
extern "C" s32 sub_DllField_00000568(int, int, int, int);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_00000608(void);
extern "C" s32 sub_DllField_00000880(s32);
extern "C" s32 sub_DllField_00000D40(...);
extern "C" s32 sub_DllField_00003A88(...);
extern "C" u8 **sub_DllField_00003A98(s32, u8 *);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00003D50(u8 **);
extern "C" void *sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00003D70(void);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005248(s32, int);
extern "C" s32 sub_DllField_000054B8(u8 **, s32, u8 *, int);
extern "C" s32 sub_DllField_000054C0(u8 *, u8 *, int);
extern "C" u8 **sub_DllField_000054C8(u8 **, s32 *, int);
extern "C" s32 sub_DllField_000054D0(u8 **);
extern "C" s32 sub_DllField_000054D8(u8 **);
extern "C" s32 sub_DllField_000054E0(u8 **, u8 *, int);
extern "C" s32 sub_DllField_000054E8(s32, int);
extern "C" s32 sub_DllField_000054F0(s32, u8 *);
extern "C" s32 sub_DllField_000054F8(void* obj, u32 arg);
extern "C" s32 sub_DllField_00005500(u8 **, int);
extern "C" s32 sub_DllField_00005508(void);
extern "C" s32 sub_DllField_00005510(void);
extern "C" s32 sub_DllField_00005518(s32);
extern "C" s32 sub_DllField_00005520(...);
extern "C" s32 sub_DllField_0006FDB0(u8 *, int, int, int);
extern "C" u8 sub_DllField_0006FEB8(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000BC2DC(u8 *);
extern "C" u8 sub_DllField_000BC3B0(u8 *);
extern "C" s32 sub_DllField_000BC534(u8 *);
extern "C" s32 sub_DllField_000BC63C(u8 *, int);











































extern "C" s32 sub_DllField_000BC81C(u8 *arg0) {
    s32 sp0[2];
    s32 temp_r0_10;
    s32 temp_r0_15;
    Unk_main_Heap *temp_r0_5;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r0_3;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r5;
    s32 var_z;
    s32 var_z_2;
    s32 var_z_3;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r5_3;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 var_r0;
    u8 var_r0_4;
    u8 var_r1;
    u8 **temp_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **var_r0_2;
    u8 *temp_r1_2;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x64);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
    }
    if (M2C_FIELD(arg0, u8 ***, 0x224) != 0) {
        var_r5 = 0;
        do {
            if (sub_DllField_000054B8(M2C_FIELD(arg0, u8 ***, 0x224), var_r5, M2C_FIELD(arg0, u8 **, 0x214), 0x1AC) != 0) {
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x214);
                M2C_FIELD(arg0, s32 *, 0x220) = (s32) *temp_r0_2;
                if (*temp_r0_2 == 0x82) {
                    sub_DllField_000054C0(M2C_FIELD(arg0, u8 **, 0x210), temp_r0_2 + 1, 0x19C);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x50);
    switch (temp_r0_3) {                            /* switch 1 */
    default:                                        /* switch 1 */
    case 0:                                         /* switch 1 */
    case 6:                                         /* switch 1 */
    case 17:                                        /* switch 1 */
    case 18:                                        /* switch 1 */
block_166:
        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x50);
        switch (temp_r0_4) {                        /* switch 2; irregular */
        case 18:                                    /* switch 2 */
            if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
            }
            temp_r5 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58));
            if (M2C_FIELD(arg0, u8 *, 0x250) == 0) {
                sub_DllField_00000880(M2C_FIELD(arg0, s32 *, 0x6C));
            }
            sub_DllField_00005518(temp_r5);
            sub_DllField_00003DA8(M2C_FIELD(arg0, s32 *, 0x24), 1, 2);
            sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
            sub_DllField_000BC2DC(arg0);
            sub_DllField_00005148(1);
            return 0x5D;
        case 17:                                    /* switch 2 */
            if (sub_DllField_00000550(temp_r0_4) != 0) {
                sub_DllField_00005520(sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58)));
                sub_DllField_00003DA8(M2C_FIELD(arg0, s32 *, 0x24), 1, 2);
                sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
                sub_DllField_000BC2DC(arg0);
                sub_DllField_00005148(1);
                return 0x60;
            }
        default:                                    /* switch 2 */
            return 0;
        }
        break;
    case 1:                                         /* switch 1 */
        var_r0 = sub_DllField_0006FEB8(arg0, 1);
        if (var_r0 == 0) {
            temp_r5_2 = sub_DllField_000005F8();
            temp_r6 = sub_DllField_00000608();
            sub_DllField_00003A88(temp_r6, sub_DllField_00000600(temp_r5_2) ^ 1);
            var_r0 = 2;
        }
block_165:
        M2C_FIELD(arg0, u8 *, 0x50) = var_r0;
        goto block_166;
    case 2:                                         /* switch 1 */
        var_r0 = sub_DllField_000BC3B0(arg0);
        goto block_165;
    case 3:                                         /* switch 1 */
        var_r0 = sub_DllField_0006FEB8(arg0, 1);
        if (var_r0 == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x64), u8 *, 0x105) != 1) {
                var_r0 = 3;
            } else {
                temp_r0_5 = sub_DllField_00000278(0xD);
                sp0[0] = 2;
                sp0[1] = M2C_FIELD(arg0, s32 *, 0x228);
                var_r0_2 = sub_DllField_000001F8(0x468, temp_r0_5);
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_DllField_000054C8(var_r0_2, &sp0[0], 0);
                }
                M2C_FIELD(arg0, u8 ***, 0x224) = var_r0_2;
                sub_DllField_000054D0(var_r0_2);
                var_r0 = 4;
            }
        }
        goto block_165;
    case 4:                                         /* switch 1 */
        var_r0_3 = sub_DllField_00070880(arg0);
        var_z = var_r0_3 == 0;
        if (var_r0_3 != 0) {
            var_r0_3 = M2C_FIELD(arg0, s32 *, 0x70);
            var_z = var_r0_3 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = var_r0_3;
        }
        if (var_z || (sub_DllField_00005248(var_r0_3, 0) != 0)) {
            var_r0_4 = 5;
block_158:
            M2C_FIELD(arg0, u8 *, 0x50) = var_r0_4;
            /* Duplicate return node #178. Try simplifying control flow for better match */
            return 0;
        }
        goto block_166;
    case 5:                                         /* switch 1 */
        var_r0 = sub_DllField_0006FEB8(arg0, 0);
        if (var_r0 == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x218) != 0) {
                if (sub_DllField_000054D8(M2C_FIELD(arg0, u8 ***, 0x224)) != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x250) != 0) {
                        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
                            goto block_59;
                        }
                        goto block_60;
                    }
                    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x214);
                    temp_r1 = arg0 + 0x74;
                    *temp_r5_3 = 0x82;
                    if (temp_r1 != 0) {
                        sub_DllField_000054C0(temp_r5_3 + 1, temp_r1, 0x19C);
                    }
                    if (sub_DllField_000054E0(M2C_FIELD(arg0, u8 ***, 0x224), temp_r5_3, 0x19E) != 0) {
                        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
block_59:
                            sub_DllField_000054E8(M2C_FIELD(arg0, s32 *, 0x70), 0xBE);
                        }
block_60:
                        var_r0 = 7;
                    } else {
                        goto block_61;
                    }
                } else {
block_61:
                    var_r0 = 5;
                }
            } else {
block_54:
                var_r0 = 0x14;
            }
        }
        goto block_165;
    case 7:                                         /* switch 1 */
        var_r0 = sub_DllField_0006FEB8(arg0, 0);
        if (var_r0 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x220) == 0x82) {
                if (M2C_FIELD(arg0, u8 *, 0x250) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x252) = 1U;
                } else {
                    M2C_FIELD(arg0, u8 *, 0x251) = 1U;
                    sub_DllField_000054F0(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, u8 **, 0x210));
                }
                var_r0 = 8;
            } else {
                goto block_60;
            }
        }
        goto block_165;
    case 8:                                         /* switch 1 */
        if (sub_DllField_00070880(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        sub_DllField_00003D60();
        if ((sub_DllField_00003D68() == 0) && (sub_DllField_00003D60(), (sub_DllField_00003D70() == 0))) {
            if (sub_DllField_00070880(arg0) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x253) != 0) {
                    sub_DllField_000054E8(M2C_FIELD(arg0, s32 *, 0x70), 0xCE);
block_97:
                    var_r0 = 0xB;
                } else {
block_76:
                    var_r0 = 0xA;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x28);
                M2C_FIELD(temp_r1_2, s32 *, 0) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 0x18) = 0;
                M2C_FIELD(temp_r1_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
                M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
                M2C_FIELD((temp_r1_2 + 8), s32 *, 4) = 0xC5;
                temp_r0_6 = sub_DllField_00003A98(M2C_FIELD(arg0, s32 *, 0x1C), temp_r1_2);
                M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_6;
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 8)(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x1C));
                var_r0 = 9;
            }
        } else {
            goto block_54;
        }
        goto block_165;
    case 9:                                         /* switch 1 */
        if (sub_DllField_00070880(arg0) != 0) {
            var_r1 = 9;
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x20);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
                if (temp_r0_7 != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FDB0(arg0, 0x1B, 1, 1);
                var_r1 = 0xA;
                M2C_FIELD(arg0, s32 *, 0x230) = 0x96;
            } else {
                if (temp_r0_7 != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FDB0(arg0, 0xBE, 1, 1);
                var_r1 = 8;
            }
        }
block_80:
        M2C_FIELD(arg0, u8 *, 0x50) = var_r1;
        goto block_166;
    case 10:                                        /* switch 1 */
        if (sub_DllField_00070880(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        sub_DllField_00003D60();
        if ((sub_DllField_00003D68() == 0) && (sub_DllField_00003D60(), (sub_DllField_00003D70() == 0))) {
            temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x230) - 1;
            M2C_FIELD(arg0, s32 *, 0x230) = temp_r0_8;
            if (temp_r0_8 != 0) {
                temp_r1_3 = M2C_FIELD(arg0, u8 **, 0x214);
                *temp_r1_3 = 0x18;
                if (sub_DllField_000054E0(M2C_FIELD(arg0, u8 ***, 0x224), temp_r1_3, 0x19E) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x230) = 0x96;
                    sub_DllField_000054F8(sub_DllField_00003D60(), 1);
                    goto block_97;
                }
                goto block_76;
            }
            var_r0 = 0xC;
            M2C_FIELD(arg0, s32 *, 0x234) = 0;
        } else {
            goto block_54;
        }
        goto block_165;
    case 11:                                        /* switch 1 */
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x230) - 1;
        M2C_FIELD(arg0, s32 *, 0x230) = temp_r0_9;
        if (temp_r0_9 != 0) {
            if (sub_DllField_00005500(M2C_FIELD(arg0, u8 ***, 0x224), 2) != 0) {
                var_r0_5 = sub_DllField_00005508();
                if (var_r0_5 != 0) {
                    var_r0_5 = 0x1E;
                }
                M2C_FIELD(arg0, s32 *, 0x234) = var_r0_5;
block_103:
                var_r0 = 0xC;
            } else {
                goto block_97;
            }
        } else {
            var_r0 = 0xC;
            M2C_FIELD(arg0, s32 *, 0x234) = 0;
        }
        goto block_165;
    case 12:                                        /* switch 1 */
        temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x234);
        if (temp_r0_10 < 0) {
            M2C_FIELD(arg0, s32 *, 0x238) = 0x5A;
            if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
                sub_DllField_00005510();
            }
            temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x224);
            if (temp_r0_11 != 0) {
                sub_DllField_00003D50(temp_r0_11);
                temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x224);
                if (temp_r0_12 != 0) {
                    M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
                }
                M2C_FIELD(arg0, u8 ***, 0x224) = 0;
            }
block_112:
            var_r0 = 0xD;
        } else {
            var_r0 = 0xC;
            M2C_FIELD(arg0, s32 *, 0x234) = (s32) (temp_r0_10 - 1);
        }
        goto block_165;
    case 13:                                        /* switch 1 */
        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x64);
        if (temp_r0_13 != 0) {
            if (M2C_FIELD(temp_r0_13, u8 *, 0x106) == 1) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x64);
                if (temp_r0_14 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(u8 **), 4)(temp_r0_14);
                    M2C_FIELD(arg0, u8 ***, 0x64) = 0;
                }
                goto block_118;
            }
            goto block_112;
        }
block_118:
        if (M2C_FIELD(arg0, u8 *, 0x251) != 0) {
            sub_DllField_00000568(2, 0, 4, 0);
            var_r0 = 0x11;
        } else if (M2C_FIELD(arg0, u8 *, 0x252) != 0) {
            sub_DllField_00000D40(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x1C) + 0x1C800 + 0xD4, 0x4C);
            _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
            sub_DllField_000BC63C(arg0, 0xCD);
            var_r0 = 0x13;
        } else {
block_122:
            var_r0 = 0x12;
        }
        goto block_165;
    case 14:                                        /* switch 1 */
        if (sub_DllField_00070880(arg0) != 0) {
            var_r0 = 0xE;
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
                if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FDB0(arg0, 0x1B, 0, 1);
                var_r0 = 0xC;
            } else if (sub_DllField_000BC534(arg0) != 0) {
                var_r0 = 0x10;
            } else {
                goto block_103;
            }
        }
        goto block_165;
    case 15:                                        /* switch 1 */
        temp_r0_15 = M2C_FIELD(arg0, s32 *, 0x238);
        if (temp_r0_15 != 0) {
            M2C_FIELD(arg0, s32 *, 0x238) = (s32) (temp_r0_15 - 1);
            goto block_135;
        }
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x64);
        if (temp_r0_16 != 0) {
            if (M2C_FIELD(temp_r0_16, u8 *, 0x106) == 1) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x64);
                if (temp_r0_17 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_17, u8 **, 0), s32 (**)(u8 **), 4)(temp_r0_17);
                    M2C_FIELD(arg0, u8 ***, 0x64) = 0;
                }
                goto block_122;
            }
block_135:
            var_r0 = 0xF;
            if (sub_DllField_00070880(arg0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
            }
        } else {
            goto block_122;
        }
        goto block_165;
    case 19:                                        /* switch 1 */
        if (sub_DllField_00070880(arg0) == 0) {
            var_r1 = 0x12;
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        } else {
            var_r1 = 0x13;
        }
        goto block_80;
    case 20:                                        /* switch 1 */
        var_r0_6 = sub_DllField_00070880(arg0);
        var_z_2 = var_r0_6 == 0;
        if (var_r0_6 != 0) {
            var_r0_6 = M2C_FIELD(arg0, s32 *, 0x70);
            var_z_2 = var_r0_6 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = var_r0_6;
        }
        if (var_z_2 || (sub_DllField_00005248(var_r0_6, 0) != 0)) {
            _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            M2C_FIELD(arg0, s32 *, 0x238) = 0x5A;
            if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
                sub_DllField_00005510();
            }
            temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x224);
            if (temp_r0_18 != 0) {
                sub_DllField_00003D50(temp_r0_18);
                temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x224);
                if (temp_r0_19 != 0) {
                    M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
                }
                M2C_FIELD(arg0, u8 ***, 0x224) = 0;
            }
            sub_DllField_000BC63C(arg0, 0xC8);
            var_r0_4 = 0xF;
            goto block_158;
        }
        goto block_166;
    case 16:                                        /* switch 1 */
        var_r0_7 = sub_DllField_00070880(arg0);
        var_z_3 = var_r0_7 == 0;
        if (var_r0_7 != 0) {
            var_r0_7 = M2C_FIELD(arg0, s32 *, 0x70);
            var_z_3 = var_r0_7 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = var_r0_7;
        }
        if (var_z_3 || (sub_DllField_00005248(var_r0_7, 0) != 0)) {
            var_r0 = M2C_FIELD(arg0, u8 *, 0x51);
            M2C_FIELD(arg0, u8 *, 0x51) = 0U;
            goto block_165;
        }
        goto block_166;
    }
}
