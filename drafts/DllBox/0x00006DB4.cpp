//@flags: fpreg
//! DllBox:0x00006DB4 sub_DllBox_00006DB4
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


extern "C" s32 sub_DllBox_00000198(const void*);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_00000350(s32, int, int, int, int);
extern "C" u32 sub_DllBox_000003A0(u32);
extern "C" s32 sub_DllBox_000003D0(...);
extern "C" s32 sub_DllBox_0000E9C0(u8 *, int);
extern "C" s32 sub_DllBox_0000EA90(u8 *, u8 *, u8, u8, int);
extern "C" s32 sub_DllBox_0000EAF4(u8 *, u8, u8 *, s32);
extern "C" s32 sub_DllBox_00011350(u8 *, int);
extern "C" s32 sub_DllBox_0001145C(u8 *, u8 *, int, int, s32, u8 *);
extern "C" s32 sub_DllBox_000118B4(u8 *, int, u8);
extern "C" s32 sub_DllBox_00011A14(u8 *, int, u8 *, s32, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_0001308C(...);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(u8 *, s16, u8);
extern "C" s32 sub_DllBox_00017AE0(u8 *, s32, int);




















static __forceinline void Piece1(const int kHeld6, const s32 &v1_1) { sub_DllBox_00000350( v1_1 , 2, kHeld6, 1, 1); }
extern "C" s32 sub_DllBox_00006DB4(u8 *arg0, s32 arg1) {
    u8 *sp4;
    s16 var_r8;
    s32 temp_r0_3;
    s32 temp_r3;
    s8 var_r1;
    s8 var_r1_2;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r3_2;
    u8 var_ip;
    u32 var_r2;
    u32 var_r2_2;
    u8 var_r2_3;
    u8 var_r5;
    u8 var_r7;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    const int kHeld6 = 6;
    temp_r6 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r5 = temp_r4 + 0x400;
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x558);
    switch ((u8)temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        return 0x57;
    }
block_2:
    return 0x57;
sw0_0:
    if (sub_DllBox_00017AE0(M2C_FIELD(temp_r4, u8 **, 0), arg1, 0x24F) == 0) {
        sub_DllBox_000001B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 4), 2, 0x251, 0);
        goto block_52;
sw0_1:
        sub_DllBox_000001B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 4), 2, 0x24F, 0);
        if (M2C_FIELD(temp_r4, u8 *, 0x535) == 0) {
            sp4 = ((u8 *) (temp_r4 + 0x400 + 0x104));
            u8 * val = temp_r4 + 0x400;
            sub_DllBox_000132B4(((u8 *) (val + 0x104)), M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r4, u8 *, 0x530), M2C_FIELD(temp_r4, u8 *, 0x531));
            temp_r0_3 = sub_DllBox_00000198(M2C_FIELD(temp_r4, const void **, 0x520));
            if (!(temp_r0_3 != 0)) {
                temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x531);
                if (!((u32) temp_r1 >= 0x1EU)) {
                    if (M2C_FIELD(temp_r4, u8 *, 0x530) != M2C_FIELD(temp_r6, s16 *, 0x20)) {
                        goto block_19;
                    }
                }
                if (!(M2C_FIELD(temp_r4, u8 *, 0x568) != 1)) {
                    sub_DllBox_0000EAF4(M2C_FIELD(temp_r4, u8 **, 0), temp_r1, temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x520));
                }
                sub_DllBox_0000EA90(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r4, u8 *, 0x530), M2C_FIELD(temp_r4, u8 *, 0x531), 1);
            }
block_19:
            sub_DllBox_000132B4(sp4, M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r4, u8 *, 0x532), M2C_FIELD(temp_r4, u8 *, 0x533));
            if (!(M2C_FIELD(temp_r4, u8 *, 0x569) != 1)) {
                sub_DllBox_0000EAF4(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, u8 *, 0x533), temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x520));
            }
            sub_DllBox_0000EA90(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r4, u8 *, 0x532), M2C_FIELD(temp_r4, u8 *, 0x533), 0);
            if (!(temp_r0_3 == 0)) {
                s32 h3 = 5;
                M2C_FIELD(temp_r5, s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
                u8 * h1 = M2C_FIELD(arg0, u8 **, 0x50);
                M2C_FIELD(arg0, s32 *, 0x40) = 0x57;
                M2C_FIELD(h1, s32 *, 0x554) = 8;
                return h3;
            }
        }
        M2C_FIELD(temp_r4, u32 *, 0x558) = 0U;
        goto block_50;
sw0_2:
        temp_r2 = M2C_FIELD(temp_r4, u8 *, 0x531);
        temp_r1_2 = M2C_FIELD(temp_r4, u8 *, 0x530);
        if (!((u32) temp_r2 < 0x1EU)) {
            sub_DllBox_0001308C(M2C_FIELD(temp_r4, u8 **, 0), temp_r1_2, temp_r2);
        } else {
            var_r8 = M2C_FIELD(temp_r6, s16 *, 0x20);
            if (!(temp_r1_2 != var_r8)) {
                sub_DllBox_0001308C(M2C_FIELD(temp_r4, u8 **, 0), temp_r1_2, temp_r2);
                goto block_48;
            }
            var_r5 = temp_r1_2;
            temp_r0_4 = sub_DllBox_000003A0(*M2C_FIELD(arg0, s32 **, 4));
            if (!(var_r8 != 0xFF)) {
                var_r8 = (s16) temp_r0_4;
            }
            if (!(var_r5 != 0xFF)) {
                var_r5 = temp_r0_4;
            }
            temp_r3 = temp_r0_4 + 1;
            s16 h0 = (s16)temp_r3;
            var_ip = 0;
            var_r7 = 0;
            var_r2 = 0;
            var_r1 = (s8) var_r8;
            if (!(h0 <= 0)) {
                do {
                    if (!(var_r5 != var_r1)) {
                        var_r7 = var_r2;
                        goto block_38;
                    }
                    var_r2 += 1;
                    var_r1 += 1;
                    if (!((s32) var_r1 <= (s32) temp_r0_4)) {
                        var_r1 = 0;
                    }
                } while ((s32) var_r2 < temp_r3);
            }
block_38:
            var_r2_2 = 0;
            var_r1_2 = (s8) var_r8;
            if (!(temp_r3 <= 0)) {
                do {
                    if (!(var_r1_2 != var_r5)) {
                        var_ip = var_r2_2;
                        goto block_44;
                    }
                    var_r2_2 += 1;
                    var_r1_2 -= 1;
                    if (!((s32) var_r1_2 >= 0)) {
                        s32 h2 = (s8) temp_r0_4;
                        var_r1_2 = h2;
                    }
                } while ((s32) var_r2_2 < temp_r3);
            }
block_44:
            if ((u32) var_ip <= (u32) var_r7) {
                var_r2_3 = -1U;
                sub_DllBox_0001308C(M2C_FIELD(temp_r4, u8 **, 0), (s16) M2C_FIELD(temp_r6, s16 *, 0x20), var_r2_3);
            } else {
                var_r2_3 = -2U;
                sub_DllBox_0001308C(M2C_FIELD(temp_r4, u8 **, 0), (s16) M2C_FIELD(temp_r6, s16 *, 0x20), var_r2_3);
            }
        }
block_48:
        sub_DllBox_000132B4(temp_r4 + 0x400 + 0x104, M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r4, u8 *, 0x530), M2C_FIELD(temp_r4, u8 *, 0x531));
        temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
        sub_DllBox_000003D0(M2C_FIELD(temp_r5_2, s32 *, 0x18), 0, sub_DllBox_00000198(M2C_FIELD(temp_r4, const void **, 0x520)));
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        var_r0 = kHeld6;
block_49:
        M2C_FIELD(temp_r4, u32 *, 0x558) = var_r0;
    }
block_50:
    return 0x57;
sw0_3:
    if (sub_DllBox_00017AE0(M2C_FIELD(temp_r4, u8 **, 0), arg1, 0x24F) != 0) {
        goto block_50;
    }
block_52:
    M2C_FIELD(temp_r5, s32 *, 0x158) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x558) + 1);
    goto block_50;
sw0_4:
    sub_DllBox_000001B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 4), 2, 0x24F, 0);
    temp_r3_2 = M2C_FIELD(temp_r4, u8 *, 0x531);
    if (!((u32) temp_r3_2 >= 0x1EU)) {
        if (M2C_FIELD(temp_r4, u8 *, 0x530) != M2C_FIELD(temp_r6, s16 *, 0x20)) {
            goto block_52;
        }
    }
    sub_DllBox_000132B4(temp_r4 + 0x400 + 0x104, M2C_FIELD(temp_r4, s32 *, 0x520), M2C_FIELD(temp_r4, u8 *, 0x530), temp_r3_2);
    if (!(M2C_FIELD(temp_r4, u8 *, 0x568) != 1)) {
        sub_DllBox_0000EAF4(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, u8 *, 0x531), temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x520));
    }
    sub_DllBox_0000EA90(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 8, M2C_FIELD(temp_r4, u8 *, 0x530), M2C_FIELD(temp_r4, u8 *, 0x531), 0);
    goto block_52;
sw0_5:
    Piece1(kHeld6, M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4));
    temp_r0_5 = M2C_FIELD(temp_r4, u8 *, 0x535);
    if (temp_r0_5 == 2) {
        goto block_63;
    }
    if (temp_r0_5 == 9) {
        goto block_64;
    }
    sub_DllBox_0001145C(M2C_FIELD(temp_r4, u8 **, 0), temp_r6 + 0x24, 0, 0, 0, 0);
    temp_r2_2 = M2C_FIELD(temp_r4, u8 *, 0x533);
    if ((u16) M2C_FIELD(temp_r6, s16 *, 0x20) != 0xFF) {
        sub_DllBox_000118B4(arg0, 0x12, temp_r2_2);
block_62:
        sub_DllBox_00011350(arg0, 1);
        temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r6, u8 *, 0x1D), sub_DllBox_00012334(temp_r5_3, sub_DllBox_000001E0(M2C_FIELD(temp_r5_3, s32 *, 0x1C))));
        sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r6, s16 *, 0x20), M2C_FIELD(temp_r4, u8 *, 0x533));
        M2C_FIELD(temp_r4, u32 *, 0x558) = 0U;
        return 0x29;
block_63:
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_000122D0(arg0, 0, 0U, -1);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 4, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        M2C_FIELD(arg0, s32 *, 0x40) = 0x4;
        return 4;
block_64:
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_000122D0(arg0, 0, 0U, -1);
        sub_DllBox_00011A14(M2C_FIELD(temp_r4, u8 **, 0), 5, arg0 + 0x54, M2C_FIELD(temp_r4, s32 *, 0x520), 0);
        M2C_FIELD(arg0, s32 *, 0x40) = 0x2A;
        return 4;
    }
    sub_DllBox_000118B4(arg0, 0x13, temp_r2_2);
    goto block_62;
sw0_6:
    if (!(sub_DllBox_0000E9C0(M2C_FIELD(temp_r4, u8 **, 0), 1) == 0)) {
        var_r0 = 3;
    } else {
        goto block_50;
    }
    goto block_49;
}
