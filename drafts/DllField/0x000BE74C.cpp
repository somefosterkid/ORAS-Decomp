//! DllField:0x000BE74C sub_DllField_000BE74C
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
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" u8 *sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000600(u8 *);
extern "C" s32 sub_DllField_00000608(void);
extern "C" s32 sub_DllField_00000880(s32);
extern "C" s32 sub_DllField_00003A88(...);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" u8 **sub_DllField_00003C78(s32, u8 *, int, s32);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00003D50(u8 **);
extern "C" void *sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005248(s32, int);
extern "C" s32 sub_DllField_000054B8(u8 **, s32, s32 *, int);
extern "C" u8 **sub_DllField_000054C8(u8 **, s32 *, int);
extern "C" s32 sub_DllField_000054D0(u8 **);
extern "C" s32 sub_DllField_000054E0(u8 **, s32 *, int);
extern "C" s32 sub_DllField_000054F8(void* obj, u32 arg);
extern "C" s32 sub_DllField_00005500(u8 **, int);
extern "C" s32 sub_DllField_00005508(void);
extern "C" s32 sub_DllField_00005510(void);
extern "C" s32 sub_DllField_000055A0(...);
extern "C" s32 sub_DllField_000055A8(s32);
extern "C" s32 sub_DllField_000055B0(s32);
extern "C" s32 sub_DllField_000055B8(s32);
extern "C" s32 sub_DllField_000055C0(...);
extern "C" s32 sub_DllField_000055C8(...);
extern "C" s32 sub_DllField_0006FB98(u8 *, int, int, int);
extern "C" u8 sub_DllField_0006FCA4(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000BDDEC(u8 *);
extern "C" u8 sub_DllField_000BE068(u8 *);
extern "C" u8 sub_DllField_000BE20C(u8 *);
extern "C" u8 sub_DllField_000BE318(u8 *);
extern "C" s32 sub_DllField_000BE4F4(u8 *);








































extern "C" s32 sub_DllField_000BE74C(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    Unk_main_Heap *temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r3;
    s32 temp_r6;
    s32 var_r0_3;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r1_2;
    s32 var_r5;
    s32 var_z;
    s32 var_z_2;
    s32 var_z_3;
    s32 var_z_4;
    s32 var_z_5;
    u8 temp_r0_19;
    u8 temp_r0_3;
    u8 var_r0;
    u8 var_r0_4;
    u8 var_r1;
    u8 var_r2;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x64);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
    }
    if (M2C_FIELD(arg0, u8 ***, 0x84) != 0) {
        var_r5 = 0;
        do {
            if (sub_DllField_000054B8(M2C_FIELD(arg0, u8 ***, 0x84), var_r5, &sp0, 0x40) != 0) {
                if (sp0 != 0x81) {
                    if (sp0 == 0xEA) {
                        M2C_FIELD(arg0, s8 *, 0xAD) = 1;
                        M2C_FIELD(arg0, s32 *, 0x80) = sp0;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x80) = sp0;
                    temp_r0_2 = arg0 + (var_r5 * 4);
                    M2C_FIELD(temp_r0_2, s32 *, 0x94) = sp4;
                    M2C_FIELD(temp_r0_2, s32 *, 0x9C) = sp8;
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x50);
    switch (temp_r0_3) {                            /* irregular */
    case 1:
        var_r0 = sub_DllField_0006FCA4(arg0, 1);
        if (var_r0 == 0) {
            temp_r5 = sub_DllField_000005F8();
            temp_r6 = sub_DllField_00000608();
            sub_DllField_00003A88(temp_r6, sub_DllField_00000600(temp_r5) ^ 1);
            var_r0 = 2;
        }
block_58:
        M2C_FIELD(arg0, u8 *, 0x50) = var_r0;
    case 0:
block_161:
        if (M2C_FIELD(arg0, u8 *, 0x50) != 0x13) {
        default:
            return 0;
        }
    case 19:
        sub_DllField_00005148(1);
        sub_DllField_000055C0(sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x58)));
        sub_DllField_00003DA8(M2C_FIELD(arg0, s32 *, 0x24), 1, 1);
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x44);
        if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x14)(temp_r0_4) == 0) {
            sub_DllField_000055C8(sub_DllField_000005F8(), 8);
        }
        if (M2C_FIELD(arg0, u8 *, 0xAC) == 0) {
            sub_DllField_00000880(M2C_FIELD(arg0, s32 *, 0x70));
        }
        return 0x59;
    case 2:
        var_r0 = sub_DllField_000BE318(arg0);
        goto block_58;
    case 3:
        var_r0 = sub_DllField_0006FCA4(arg0, 1);
        if (var_r0 == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x64), u8 *, 0x105) != 1) {
                var_r0 = 3;
            } else {
                temp_r0_5 = sub_DllField_00000278(0xD);
                sp0 = 2;
                sp4 = M2C_FIELD(arg0, s32 *, 0x88);
                var_r0_2 = sub_DllField_000001F8(0x468, temp_r0_5);
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_DllField_000054C8(var_r0_2, &sp0, 0);
                }
                M2C_FIELD(arg0, u8 ***, 0x84) = var_r0_2;
                sub_DllField_000054D0(var_r0_2);
                sub_DllField_000055A0(M2C_FIELD(arg0, u8 ***, 0x84), M2C_FIELD(arg0, s32 *, 0x68) + 0x11C);
                var_r0 = 4;
            }
        }
        goto block_58;
    case 4:
        var_r0_3 = sub_DllField_00070880(arg0);
        var_z = var_r0_3 == 0;
        if (var_r0_3 != 0) {
            var_r0_3 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_z = var_r0_3 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_3;
        }
        if (var_z || (sub_DllField_00005248(var_r0_3, 0) != 0)) {
            var_r0_4 = 5;
block_56:
            M2C_FIELD(arg0, u8 *, 0x50) = var_r0_4;
            /* Duplicate return node #162. Try simplifying control flow for better match */
            return 0;
        }
        goto block_161;
    case 5:
        var_r0 = sub_DllField_000BE068(arg0);
        goto block_58;
    case 6:
        var_r0 = sub_DllField_000BDDEC(arg0);
        goto block_58;
    case 7:
        var_r0_5 = sub_DllField_00070880(arg0);
        var_z_2 = var_r0_5 == 0;
        if (var_r0_5 != 0) {
            var_r0_5 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_z_2 = var_r0_5 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_5;
        }
        if (var_z_2 || (sub_DllField_00005248(var_r0_5, 0) != 0)) {
            var_r0_4 = 8;
            goto block_56;
        }
        goto block_161;
    case 8:
        var_r0 = sub_DllField_000BE20C(arg0);
        goto block_58;
    case 9:
        if (sub_DllField_00070880(arg0) != 0) {
            var_r2 = 9;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x20);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
                if (temp_r0_6 != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FB98(arg0, 0xBA, 0, 0);
                var_r2 = 0xA;
                M2C_FIELD(arg0, s32 *, 0xA8) = 0x96;
            } else {
                if (temp_r0_6 != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FB98(arg0, 0xB8, 1, 1);
                var_r2 = 7;
            }
        }
block_62:
        M2C_FIELD(arg0, u8 *, 0x50) = var_r2;
        goto block_161;
    case 10:
        if (sub_DllField_00070880(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
        temp_r0_7 = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
        M2C_FIELD(arg0, s32 *, 0xA8) = temp_r0_7;
        if (temp_r0_7 < 0) {
            sub_DllField_000054F8(sub_DllField_00003D60(), 0);
            var_r0 = 0xC;
            M2C_FIELD(arg0, s32 *, 0xA4) = 0xA;
        } else {
            sp0 = 0xEA;
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            if (sub_DllField_000054E0(M2C_FIELD(arg0, u8 ***, 0x84), &sp0, 0x10) == 0) {
                var_r0 = 0xA;
            } else {
                M2C_FIELD(arg0, s32 *, 0xA8) = 0x96;
                sub_DllField_000054F8(sub_DllField_00003D60(), 1);
                var_r0 = 0xB;
            }
        }
        goto block_58;
    case 11:
        if (sub_DllField_00070880(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
        M2C_FIELD(arg0, s32 *, 0xA8) = temp_r0_8;
        if (temp_r0_8 < 0) {
            sub_DllField_000054F8(sub_DllField_00003D60(), 0);
            var_r1 = 0xC;
            M2C_FIELD(arg0, s32 *, 0xA4) = 0xA;
        } else if (sub_DllField_00005500(M2C_FIELD(arg0, u8 ***, 0x84), 2) == 0) {
            var_r1 = 0xB;
        } else {
            if (sub_DllField_00005508() == 0) {
                var_r1_2 = 0;
            } else {
                var_r1_2 = 0x1E;
            }
            M2C_FIELD(arg0, s32 *, 0xA4) = var_r1_2;
            sub_DllField_000054F8(sub_DllField_00003D60(), 0);
            var_r1 = 0xC;
        }
        M2C_FIELD(arg0, u8 *, 0x50) = var_r1;
        goto block_161;
    case 12:
        var_r0_6 = sub_DllField_00070880(arg0);
        var_z_3 = var_r0_6 == 0;
        if (var_r0_6 != 0) {
            var_r0_6 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_z_3 = var_r0_6 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_6;
        }
        if (var_z_3 || (sub_DllField_00005248(var_r0_6, 0) != 0)) {
            temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xA4);
            if (temp_r0_9 < 0) {
                sub_DllField_00003D60();
                if (sub_DllField_00003D68() != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                    sub_DllField_0006FB98(arg0, 0x1B, 0, 1);
                }
                temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x84);
                if (temp_r0_10 != 0) {
                    sub_DllField_000055A0(temp_r0_10, 0);
                }
                if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
                    M2C_FIELD(sub_DllField_000005F8(), s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
                    sub_DllField_000055A8(M2C_FIELD(arg0, s32 *, 0x68));
                    sub_DllField_000055B0(M2C_FIELD(arg0, s32 *, 0x68));
                    sub_DllField_000055B8(M2C_FIELD(arg0, s32 *, 0x68));
                }
                if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
                    sub_DllField_00005510();
                }
                temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x84);
                if (temp_r0_11 != 0) {
                    sub_DllField_00003D50(temp_r0_11);
                    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x84);
                    if (temp_r0_12 != 0) {
                        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
                    }
                    M2C_FIELD(arg0, u8 ***, 0x84) = 0;
                }
                var_r2 = 0xD;
            } else {
                var_r2 = 0xC;
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (temp_r0_9 - 1);
            }
            goto block_62;
        }
        goto block_161;
    case 13:
        if (sub_DllField_00070880(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        }
        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x64);
        if (temp_r0_13 != 0) {
            if (M2C_FIELD(temp_r0_13, u8 *, 0x106) != 1) {
                var_r0 = 0xD;
            } else {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                if (M2C_FIELD(arg0, u8 ***, 0x64) == 0) {

                } else {
block_133:
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x64), u8 **, 0), s32 (**)(u8 **), 4)(M2C_FIELD(arg0, u8 ***, 0x64));
                    M2C_FIELD(arg0, u8 ***, 0x64) = 0;
                }
                goto block_134;
            }
        } else {
block_134:
            var_r0 = 0x13;
        }
        goto block_58;
    case 14:
        if (sub_DllField_00070880(arg0) != 0) {
            var_r0 = 0xE;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
                if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_0006FB98(arg0, 0xBA, 0, 1);
                var_r0 = 0xC;
            } else if (sub_DllField_000BE4F4(arg0) != 0) {
                var_r0 = 0x11;
            } else {
                var_r0 = 0xC;
            }
        }
        goto block_58;
    case 15:
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x64);
        if (temp_r0_14 != 0) {
            if (M2C_FIELD(temp_r0_14, u8 *, 0x106) != 1) {
                var_r0 = 0xF;
                if (sub_DllField_00070880(arg0) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
                }
            } else {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
                    goto block_133;
                }
                goto block_134;
            }
        } else {
            goto block_134;
        }
        goto block_58;
    case 16:
        var_r0_7 = sub_DllField_00070880(arg0);
        var_z_4 = var_r0_7 == 0;
        if (var_r0_7 != 0) {
            var_r0_7 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_z_4 = var_r0_7 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_7;
        }
        if (var_z_4 || (sub_DllField_00005248(var_r0_7, 0) != 0)) {
            if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
            }
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
            M2C_FIELD(temp_r1, s32 *, 0) = 0;
            M2C_FIELD(temp_r1, s32 *, 4) = 0;
            M2C_FIELD(temp_r1, s32 *, 8) = 0;
            M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
            M2C_FIELD(temp_r1, s32 *, 0xC) = temp_r3;
            M2C_FIELD(temp_r1, s32 *, 0x10) = 3;
            M2C_FIELD(temp_r1, s32 *, 0x28) = 0xBF;
            M2C_FIELD(temp_r1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
            M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x2D) = 0;
            temp_r0_15 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), temp_r1, 3, temp_r3);
            M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_15;
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32), 8)(temp_r0_15, M2C_FIELD(arg0, s32 *, 0x1C));
            temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x84);
            if (temp_r0_16 != 0) {
                sub_DllField_000055A0(temp_r0_16, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
                M2C_FIELD(sub_DllField_000005F8(), s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
                sub_DllField_000055A8(M2C_FIELD(arg0, s32 *, 0x68));
                sub_DllField_000055B0(M2C_FIELD(arg0, s32 *, 0x68));
                sub_DllField_000055B8(M2C_FIELD(arg0, s32 *, 0x68));
            }
            if (M2C_FIELD(arg0, u8 ***, 0x64) != 0) {
                sub_DllField_00005510();
            }
            temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x84);
            if (temp_r0_17 != 0) {
                sub_DllField_00003D50(temp_r0_17);
                temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x84);
                if (temp_r0_18 != 0) {
                    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 4)(temp_r0_18);
                }
                M2C_FIELD(arg0, u8 ***, 0x84) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x50) = 0xFU;
            /* Duplicate return node #162. Try simplifying control flow for better match */
            return 0;
        }
        goto block_161;
    case 17:
        var_r0_8 = sub_DllField_00070880(arg0);
        var_z_5 = var_r0_8 == 0;
        if (var_r0_8 != 0) {
            var_r0_8 = M2C_FIELD(arg0, s32 *, 0x7C);
            var_z_5 = var_r0_8 == 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_8;
        }
        if (var_z_5 || (sub_DllField_00005248(var_r0_8, 0) != 0)) {
            temp_r0_19 = M2C_FIELD(arg0, u8 *, 0x51);
            M2C_FIELD(arg0, u8 *, 0x51) = 0U;
            M2C_FIELD(arg0, u8 *, 0x50) = temp_r0_19;
        }
        goto block_161;
    }
}
