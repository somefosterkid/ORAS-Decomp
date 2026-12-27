//! 0x0041AC7C sub_main_0041AC7C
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_0010AA20(...);
extern "C" u8 **sub_main_0010E080(u8 *);
extern "C" s32 sub_main_00112044(void);
extern "C" s32 sub_main_00117514(void);
extern "C" s32 sub_main_00117550(void* dev, u32 i);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 **sub_main_001235A8(...);
extern "C" s32 sub_main_00129108(s32, s32);
extern "C" s32 sub_main_0012BAEC(void);
extern "C" s32 *sub_main_0012BAFC(s32, int);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_0014E380(void);
extern "C" u8 *sub_main_0019C100(s32 **);
extern "C" s32 sub_main_0019C108(u8 *, u8 *);
extern "C" u8 *sub_main_0019C978(s32 **);
extern "C" s32 sub_main_001E70E8(void);
extern "C" s32 sub_main_001E75B0(...);
extern "C" s32 sub_main_001E7BB4(s32);
extern "C" s32 sub_main_001E7C7C(...);
extern "C" s32 sub_main_00367F88(u8 *, u8 *, s32, s32);
extern "C" u8 *sub_main_00368048(u8 *);
extern "C" s32 sub_main_00369964(u8 *, u8 *);
extern "C" s32 sub_main_0036AA98(u8 *, u8 *);
extern "C" s32 sub_main_0036F518(void* a0, u32 a1);
extern "C" s32 sub_main_0036F624(...);
extern "C" s32 sub_main_0036F75C(s32, s32, int);
extern "C" s32 sub_main_003AB610(u8 *, u8 *);
extern "C" s32 **sub_main_003D1240(...);
extern "C" s32 sub_main_003D5358(s32, u8 *);
extern "C" s32 sub_main_0041B47C(u8 *, u8 *);
extern "C" s32 sub_main_0041B600(u8 *);
extern "C" s32 sub_main_0044FC88(int, int, int, int);
extern "C" s32 sub_main_0044FF48(s32);
extern "C" s32 sub_main_0048B04C(void);
extern "C" s32 sub_main_004A6E48(u8 *);
extern "C" s32 sub_main_004A7320(s32);
extern "C" u8 *sub_main_0052B308(s32);









































extern s32 data_0057A9FC;
extern s32 data_0057AA14;
extern s32 data_0057AA2C;
extern s32 data_005DF124;
extern u8 data_005F3CB8;

static __forceinline void Piece1(u8 *var_r6_in_2, u8 *arg1, s32 val1) { if ( M2C_FIELD ( var_r6_in_2 , s32 * * , 0x14 ) == 0 ) { M2C_FIELD ( var_r6_in_2 , s32 * * , 0x14 ) = sub_main_0012BAFC ( M2C_FIELD ( M2C_FIELD ( arg1 , u8 * * , 0x14 ) , s32 * , 4 ) , 4 ) ; M2C_FIELD ( ( var_r6_in_2 + 0x14 ) , s32 * , 4 ) = val1 ; } }
static __forceinline void Piece2(u8 *arg1, s32 **var_r0_2, u8 *arg0) { sub_main_00108D40 ( M2C_FIELD ( arg1 , void * * , 0x18 ) , var_r0_2 ) ; M2C_FIELD ( arg0 , u8 * , 0x1C ) = ( u8 ) M2C_FIELD ( arg0 , u8 * , 0x4D ) ; }
static __forceinline s32 ** Step1(s32 **var_r0_3, void *temp_sb_2) {
    if (var_r0_3 != 0) {
                s32 ** arg5_0 = var_r0_3;
                var_r0_3 = _ZN24Unk_main_vtable_005D47C0C1EPv(arg5_0, sub_main_0012BC9C(temp_sb_2));
                *var_r0_3 = &data_005DF124;
            }
    return var_r0_3;
}
extern "C" s32 sub_main_0041AC7C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 * h1 = arg0;
    u8 sp0;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_7;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r0_5;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    void *temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_4;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    void *temp_sb_2;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r0_9;
    u8 var_r0_4;
    u8 **temp_r0_10;
    u8 *temp_r5_2;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *var_r6;
    u8 *var_r7;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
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
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    case 9:
        goto sw0_9;
    case 14:
        goto sw0_14;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    if (M2C_FIELD(arg0, u8 *, 0x4E) == 1) {
        var_r0 = 0xB;
        goto block_85;
    }
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x1C);
    sub_main_001E7C7C(temp_r5, sub_main_0012BCA4(0x16));
    var_r0 = 1;
    goto block_85;
sw0_1:
    temp_r6 = M2C_FIELD(arg1, s32 *, 0x1C);
    temp_r0_2 = sub_main_001E7BB4(temp_r6);
    if (temp_r0_2 == 0) {
        goto block_27;
    }
    if (temp_r0_2 != 1) {
        sub_main_001E75B0(temp_r6, sub_main_0012BCA4(0x16));
block_27:
        if (M2C_FIELD(arg0, u8 *, 0x4D) != 1) {
            var_r0 = 2;
        } else {
            temp_r6_2 = M2C_FIELD(arg1, u8 **, 0x14);
            temp_r8 = sub_main_0036F518(&data_0057AA2C, 0);
            temp_r0_3 = sub_main_001235A8(0x2C, M2C_FIELD(temp_r6_2, s32 *, 4));
            if (temp_r0_3 == 0) {
                var_r7 = 0;
            } else {
                var_r7 = sub_main_0019C100(temp_r0_3);
            }
            M2C_FIELD(var_r7, u8 **, 0x1C) = temp_r6_2;
            M2C_FIELD(var_r7, s32 *, 0x10) = temp_r8;
            sub_main_003AB610(temp_r6_2, var_r7);
            var_r0_2 = sub_main_001235A8(0x18, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
            if (var_r0_2 == 0) {
                goto block_39;
            }
block_33:
            s32 ** arg4_0 = var_r0_2;
            var_r0_2 = _ZN24Unk_main_vtable_005D47C0C1EPv(arg4_0, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
            *var_r0_2 = &data_005DF124;
            goto block_39;
sw0_2:
            if (sub_main_004A7320(M2C_FIELD(arg1, s32 *, 0x1C)) != 0) {
                temp_r6_3 = M2C_FIELD(arg1, u8 **, 0x14);
                temp_r8_2 = sub_main_0036F518(&data_0057AA2C, 0);
                u8 * h0 = temp_r6_3;
                temp_r0_4 = sub_main_001235A8(0x2C, M2C_FIELD(h0, s32 *, 4));
                if (temp_r0_4 == 0) {
                    var_r7 = 0;
                } else {
                    var_r7 = sub_main_0019C100(temp_r0_4);
                }
                M2C_FIELD(var_r7, u8 **, 0x1C) = h0;
                M2C_FIELD(var_r7, s32 *, 0x10) = temp_r8_2;
                sub_main_003AB610(h0, var_r7);
                var_r0_2 = sub_main_001235A8(0x18, sub_main_0012BC9C(M2C_FIELD(arg1, void **, 0x18)));
                if (var_r0_2 != 0) {
                    goto block_33;
                }
block_39:
                Piece2(arg1, var_r0_2, arg0);
                sub_main_0019C108(var_r7, arg0 + 0x1C);
                var_r0 = 3;
                goto block_85;
            }
            temp_r6_4 = M2C_FIELD(arg1, s32 *, 0x1C);
            sub_main_001E75B0(temp_r6_4, sub_main_0012BCA4(0x16));
            sub_main_00112044();
            sub_main_001E70E8();
            temp_r0_5 = sub_main_0012BAEC();
            temp_r0_6 = sub_main_0036F624(temp_r0_5, &data_0057AA14, 1);
            sub_main_0036F75C(temp_r0_5, temp_r0_6, 0);
            temp_r7 = M2C_FIELD(arg1, u8 **, 0x14);
            temp_sb = sub_main_0036F518(&data_0057A9FC, 0);
            temp_r0_7 = sub_main_001235A8(0xBC, M2C_FIELD(temp_r7, s32 *, 4));
            if (temp_r0_7 == 0) {
                var_r6 = 0;
            } else {
                var_r6 = sub_main_0019C978(temp_r0_7);
            }
            M2C_FIELD(var_r6, u8 **, 0x1C) = temp_r7;
            M2C_FIELD(var_r6, s32 *, 0x10) = temp_sb;
            sub_main_003AB610(temp_r7, var_r6);
            temp_sb_2 = M2C_FIELD(arg1, void **, 0x18);
            var_r0_3 = sub_main_001235A8(0x18, sub_main_0012BC9C(temp_sb_2));
            var_r0_3 = Step1(var_r0_3, temp_sb_2);
            sub_main_00108D40(temp_sb_2, var_r0_3);
            Piece1(var_r6, arg1, 1);
            {
                u8 * var_r6_in = var_r6;
                if (!((u32) M2C_FIELD(var_r6_in, u32 *, 0x18) > 0U)) {
                    sub_main_0011F074(0, 0, 0);
                }
            }
            *M2C_FIELD(var_r6, s32 **, 0x14) = temp_r0_6;
            var_r0 = 6;
            goto block_85;
sw0_3:
            if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
                temp_r0_8 = sub_main_0012BAEC();
                M2C_FIELD(arg0, s32 *, 0x54) = sub_main_0036F624(temp_r0_8, "...", 1);
                M2C_FIELD(arg0, s32 *, 0x58) = sub_main_0036F624(temp_r0_8, "...", 1);
                M2C_FIELD(arg0, s32 *, 0x5C) = sub_main_0036F624(temp_r0_8, "...", 1);
                M2C_FIELD(arg0, s32 *, 0x60) = sub_main_0036F624(temp_r0_8, "...", 1);
                sub_main_0041B47C(arg0, M2C_FIELD(arg1, u8 **, 0x14));
            } else {
                temp_r0_9 = M2C_FIELD(arg0, u8 *, 0x1D);
                if (temp_r0_9 == 0) {
                    goto block_61;
                }
                if (temp_r0_9 == 1) {
                    goto block_62;
                }
                if (temp_r0_9 == 2) {
                    goto block_63;
                }
                if (temp_r0_9 == 3) {
                    goto block_66;
                }
                sub_00126174(0, 0, 0);
sw0_4:
block_57:
                sub_main_0041B600(arg1);
                var_r0_4 = M2C_FIELD(arg0, u8 *, 0x4C);
                if (var_r0_4 != 1) {
                    var_r0_4 = 0;
                }
                sp0 = var_r0_4;
                sub_main_003D5358(M2C_FIELD(arg1, s32 *, 0x18), &sp0);
            }
            var_r0 = 5;
            goto block_85;
block_61:
            sub_main_00112044();
            sub_main_001E70E8();
            M2C_FIELD(arg0, u8 *, 0x4C) = 1U;
            goto block_57;
block_62:
            sub_main_00369964(M2C_FIELD(arg1, u8 **, 0x14), arg0 + 0x44);
            var_r0 = 8;
            goto block_85;
block_63:
            temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x14), u8 **, 0x14), void **, 0x18);
            var_r0_5 = sub_main_001235A8(0xBC, sub_main_0012BC9C(temp_r4));
            if (var_r0_5 != 0) {
                var_r0_5 = sub_main_003D1240(var_r0_5, sub_main_0012BC9C(temp_r4));
            }
            sub_main_00108D40(temp_r4, var_r0_5);
            goto block_92;
block_66:
            sub_main_00367F88(M2C_FIELD(arg1, u8 **, 0x14), arg0 + 0x48, arg2, arg3);
            var_r0 = 0xA;
            goto block_85;
sw0_5:
            return 1;
sw0_6:
            var_r0 = 7;
            goto block_85;
sw0_7:
            if (sub_main_004A6E48(arg1) != 0) {
                goto block_92;
            }
            sub_main_00112044();
            sub_main_001E70E8();
            var_r0 = 4;
            M2C_FIELD(arg0, u8 *, 0x4C) = 0U;
            goto block_85;
sw0_8:
            if (sub_main_004A6E48(arg1) == 0) {
                sub_main_0048B04C();
            }
            goto block_92;
sw0_10:
            if (sub_main_004A6E48(arg1) != 0) {
                goto block_92;
            }
            M2C_FIELD(arg0, u16 *, 0x1C) = 0;
            var_r0 = 2;
            M2C_FIELD(arg0, u8 *, 0x1E) = 0U;
            goto block_85;
sw0_11:
            temp_r0_10 = sub_main_0010E080(arg1);
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 8)(temp_r0_10);
            temp_r0_11 = sub_main_0012BAEC();
            s32 h2 = temp_r0_11;
            M2C_FIELD(arg0, s32 *, 0x54) = sub_main_0036F624(h2, "...", 1);
            M2C_FIELD(arg0, s32 *, 0x58) = sub_main_0036F624(temp_r0_11, "...", 1);
            M2C_FIELD(arg0, s32 *, 0x5C) = sub_main_0036F624(temp_r0_11, "...", 1);
            M2C_FIELD(arg0, s32 *, 0x60) = sub_main_0036F624(temp_r0_11, "...", 1);
            var_r0 = 0xC;
            goto block_85;
sw0_12:
            M2C_FIELD(arg0, u8 *, 0x4F) = 0U;
            M2C_FIELD(arg0, s8 *, 0x7B) = 1;
            M2C_FIELD(arg0, u8 **, 0x7C) = (u8 *) (arg0 + 0x4F);
            M2C_FIELD(arg0, u8 *, 0x7A) = (u8) data_005F3CB8;
            data_005F3CB8 ^= 1;
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
            sub_main_0036AA98(M2C_FIELD(arg1, u8 **, 0x14), h1 + 0x64);
            var_r0 = 0xD;
            M2C_FIELD(arg0, u8 *, 0x50) = 0U;
            goto block_85;
sw0_13:
            sub_main_00117550(sub_main_0010E080(arg1), 0);
            temp_r0_12 = sub_main_004A6E48(arg1);
            if (temp_r0_12 != 0) {
                goto block_92;
            }
            if (sub_main_0044FF48(temp_r0_12) != 0) {
                goto block_92;
            }
            if (M2C_FIELD(arg0, u8 *, 0x4F) != 0) {
                var_r0 = 0x11;
            } else {
                var_r0 = 0xF;
            }
            goto block_85;
sw0_15:
            temp_r5_2 = M2C_FIELD(arg1, u8 **, 0x14);
            M2C_FIELD(arg0, u8 *, 0x4F) = 0U;
            sub_main_0014E380();
            sub_main_0010AA20(sub_main_00117514(), 0, temp_r5_2);
            {
                u8 * *at = &M2C_FIELD(sub_main_00368048(temp_r5_2), u8 **, 0x54);
                *at = ((u8 *) (arg0 + 0x4F));
            }
            var_r0 = 0x10;
        }
block_85:
        M2C_FIELD(arg0, u32 *, 0x18) = var_r0;
        goto block_92;
sw0_16:
        if (sub_main_004A6E48(arg1) != 0) {
            goto block_92;
        }
        sub_main_0041B47C(arg0, M2C_FIELD(arg1, u8 **, 0x14));
        M2C_FIELD(arg0, u32 *, 0x18) = 5U;
        goto block_92;
sw0_17:
        if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
            sub_main_0044FC88(0x60001, 0, -1, 0);
            M2C_FIELD(sub_main_0052B308(M2C_FIELD(arg1, s32 *, 0x18)), s8 *, 0x4D) = 1;
            temp_r0_13 = sub_main_0012BAEC();
            sub_main_00129108(temp_r0_13, M2C_FIELD(arg0, s32 *, 0x54));
            sub_main_00129108(temp_r0_13, M2C_FIELD(arg0, s32 *, 0x58));
            sub_main_00129108(temp_r0_13, M2C_FIELD(arg0, s32 *, 0x5C));
            sub_main_00129108(temp_r0_13, M2C_FIELD(arg0, s32 *, 0x60));
        } else {
            sub_main_0041B47C(arg0, M2C_FIELD(arg1, u8 **, 0x14));
        }
        M2C_FIELD(arg0, u32 *, 0x18) = 5U;
sw0_9:
sw0_14:
    }
block_92:
    return 0;
}
