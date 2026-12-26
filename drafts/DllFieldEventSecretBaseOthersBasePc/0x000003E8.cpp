//! DllFieldEventSecretBaseOthersBasePc:0x000003E8 sub_DllFieldEventSecretBaseOthersBasePc_000003E8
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


extern "C" u8 *sub_DllFieldEventSecretBaseOthersBasePc_00000190(void);
extern "C" u16 sub_DllFieldEventSecretBaseOthersBasePc_00000198(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001A0(s32 *, s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001A8(s32 *, u16, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001B0(...);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001B8(...);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001C0(s32);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001C8(s32, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001D0(s32 *, int, s32);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001D8(...);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001E0(...);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001E8(...);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001F0(s32, s32 *, s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000001F8(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000200(s32, s32 *, u8 *, int, u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000208(s32);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000210(s32);
extern "C" u16 sub_DllFieldEventSecretBaseOthersBasePc_00000218(s32);
extern "C" u16 *sub_DllFieldEventSecretBaseOthersBasePc_00000220(s32, u16);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000228(s32 *, s32 *, u16);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000230(s32 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000238(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000240(s32, s32 *, s32, u8 *, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000248(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000250(s32, s32 *, s32, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000258(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000260(s32 *, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000268(s32 *, s32 *, u16);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000270(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000278(s32);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000280(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000288(s32 *, u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000290(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_00000298(s32 *, u8 *, s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000002A0(u8 *);
extern "C" s32 sub_DllFieldEventSecretBaseOthersBasePc_000002A8(...);




































extern s32 data_DllFieldEventSecretBaseOthersBasePc_00000010;
extern s32 data_DllFieldEventSecretBaseOthersBasePc_0000001C;
extern s32 data_DllFieldEventSecretBaseOthersBasePc_00002000;
extern s32 data_DllFieldEventSecretBaseOthersBasePc_00002028;

static __forceinline s32 Step1(s32 *sp4, s32 &sp10, s32 var_r3_3, u16 temp_r7) {
    sub_DllFieldEventSecretBaseOthersBasePc_00000228(&sp10, sp4, temp_r7);
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(&sp10) == 0)) {
                var_r3_3 = 1;
            } else {
                var_r3_3 = 0;
            }
    return var_r3_3;
}
static __forceinline s32 Step2(u8 *arg0_c, s32 *twinVec, s32 &sp18, s32 &sp200, s32 var_r5) {
    sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&twinVec[0], 0x20, M2C_FIELD(arg0_c, s32 *, 0x3C));
    if (!(M2C_FIELD(&sp200, u16 *, 0x4C) == 0)) {
        sub_DllFieldEventSecretBaseOthersBasePc_000001D8(&twinVec[0], &sp18 + 0x234);
        var_r5 = 0x53;
    } else {
        sub_DllFieldEventSecretBaseOthersBasePc_000001D8(&twinVec[0], &sp18 + 0x200 + 0x1A);
        var_r5 = 0;
    }
    return var_r5;
}
static __forceinline void Step3(u8 *arg0_c, s32 &sp328) {
    sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&sp328, 0x100, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x4A, &sp328);
}
static __forceinline s32 Step4(s32 *sp4, s32 &sp328, s32 var_r3, u16 temp_r7) {
    sub_DllFieldEventSecretBaseOthersBasePc_00000228(&sp328, sp4, temp_r7);
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(&sp328) == 0)) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
    return var_r3;
}
static __forceinline void Call1(s32 * const &a0, s32 * const &a1, const u16 &a2) { sub_DllFieldEventSecretBaseOthersBasePc_00000228(a0, a1, a2); }
static __forceinline bool Ask1(u8 *arg0_c) {
    if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0)) {
        return true;
    }
    return false;
}

static __forceinline void Step5(u8 *arg0_c, s32 *sp4, s32 &sp10, s8 var_r0_6, u16 temp_r2) {
    sub_DllFieldEventSecretBaseOthersBasePc_00000228(&sp10, sp4, temp_r2);
    if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000230(&sp10, 9) == 0)) {
        var_r0_6 = 0x19;
    } else {
        var_r0_6 = 0x1B;
    }
    M2C_FIELD(arg0_c, s8 *, 0x54) = var_r0_6;
}
static __forceinline void Part1(u8 *obj1, u8 val_1) { M2C_FIELD ( obj1 , s8 * , 0x54 ) = ( s8 ) val_1 ; }
static __forceinline void Step6(s32 *twinVec, u8 *arg0_c) { sub_DllFieldEventSecretBaseOthersBasePc_000001D0 ( & twinVec [ 0 ] , 0x40 , M2C_FIELD ( arg0_c , s32 * , 0x3C ) ) ; sub_DllFieldEventSecretBaseOthersBasePc_000001E8 ( M2C_FIELD ( arg0_c , s32 * , 0x58 ) , 0x25 , & twinVec [ 0 ] ) ; }
static __forceinline u8 Step7(u8 *arg0_c) { u8 var_r0; var_r0 = M2C_FIELD ( arg0_c , u8 * , 0x20 ) ; if ( ! ( var_r0 == 0 ) ) { var_r0 = 1 ; } return var_r0; }
extern "C" u8 sub_DllFieldEventSecretBaseOthersBasePc_000003E8(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 *sp4;
    s32 twinVec[2];
    s32 sp10;
    s32 sp18;
    s32 sp200;
    s32 sp300;
    s32 sp328;
    s32 sp338;
    s32 sp400;
    s32 sp700;
    s32 sp800;
    s32 spB10;
    s32 *spB24;
    s32 *temp_r0;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 *var_r6;
    s32 *var_r7;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r7_2;
    s8 temp_r0_2;
    s32 var_r0_2;
    s8 var_r0_5;
    s8 var_r0_6;
    u16 *temp_r5;
    u16 temp_r0_10;
    u16 temp_r0_11;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r0_7;
    u16 temp_r0_9;
    u16 temp_r2;
    u16 temp_r7;
    u16 var_r0_3;
    s32 var_r5_4;
    u8 var_r0;
    u8 *temp_r0_8;
    u8 *temp_r5_2;
    u8 *temp_r6;
    s32 *temp_sb;
    u8 *temp_sl;
    temp_r0 = (s32 *) (*M2C_FIELD(sub_DllFieldEventSecretBaseOthersBasePc_00000190(), s32 **, 0x1C) + 0x20400);
    sp4 = temp_r0;
    temp_r7 = sub_DllFieldEventSecretBaseOthersBasePc_00000198(temp_r0);
    sub_DllFieldEventSecretBaseOthersBasePc_000001A0(temp_r0, &sp18);
    sub_DllFieldEventSecretBaseOthersBasePc_000001A8(sp4, temp_r7, (int)(&sp400 + 0x308));
    if (M2C_FIELD(arg0_c, u8 *, 0x259) != 0) {
        var_r0 = Step7(arg0_c);
        return var_r0;
    }
loop_5:
    temp_r0_2 = M2C_FIELD(arg0_c, s8 *, 0x54);
    switch (temp_r0_2) {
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
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    case 18:
        goto sw0_18;
    case 19:
        goto sw0_19;
    case 20:
        goto sw0_20;
    case 21:
        goto sw0_21;
    case 22:
        goto sw0_22;
    case 23:
        goto sw0_23;
    case 24:
        goto sw0_24;
    case 25:
        goto sw0_25;
    case 26:
        goto sw0_26;
    case 27:
        goto sw0_27;
    case 28:
        goto sw0_28;
    case 29:
        goto sw0_29;
    case 30:
        goto sw0_30;
    case 31:
        goto sw0_31;
    case 32:
        goto sw0_32;
    default:
        goto block_7;
    }
block_7:
    goto block_182;
sw0_0:
    sub_DllFieldEventSecretBaseOthersBasePc_000001B0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), s32 *, 0x1A0), &data_DllFieldEventSecretBaseOthersBasePc_0000001C);
    sub_DllFieldEventSecretBaseOthersBasePc_000001B8(M2C_FIELD(sub_DllFieldEventSecretBaseOthersBasePc_00000190(), s32 *, 0x1C), &data_DllFieldEventSecretBaseOthersBasePc_0000001C);
    M2C_FIELD(arg0_c, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
    goto block_182;
sw0_1:
    { s32 rc = M2C_FIELD(arg0_c, s32 *, 0x23C) + 1; temp_r0_3 = rc; }
    M2C_FIELD(arg0_c, s32 *, 0x23C) = temp_r0_3;
    if (!(M2C_BITWISE(s32, (f32) temp_r0_3) < 0x40C00000)) {
        Part1(arg0_c, M2C_FIELD(arg0_c, u8 *, 0x258));
        goto loop_5;
    }
    return 0U;
sw0_2:
    sub_DllFieldEventSecretBaseOthersBasePc_000001B0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), s32 *, 0x1A0), &data_DllFieldEventSecretBaseOthersBasePc_00000010);
    sub_DllFieldEventSecretBaseOthersBasePc_000001C0(M2C_FIELD(sub_DllFieldEventSecretBaseOthersBasePc_00000190(), s32 *, 0x1C));
    M2C_FIELD(arg0_c, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
    goto block_182;
sw0_3:
    temp_r0_4 = M2C_FIELD(arg0_c, s32 *, 0x23C) + 1;
    M2C_FIELD(arg0_c, s32 *, 0x23C) = temp_r0_4;
    if (!(M2C_BITWISE(s32, (f32) temp_r0_4) < 0x40C00000)) {
        s32 spB00;
        s32 sp500;
        sub_DllFieldEventSecretBaseOthersBasePc_000001C8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), s32 *, 0x1A0), 0x40C00000);
        M2C_FIELD(arg0_c, u8 *, 0x259) = 1U;
        return 0U;
sw0_4:
        var_r5 = Step2(arg0_c, twinVec, sp18, sp200, var_r5);
        s32 r_ = sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, &twinVec[0], 2, 0);
        sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&sp328, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
        sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), var_r5, r_);
        sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x60), &sp328);
        sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&sp328);
        sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&twinVec[0]);
        var_r5_2 = 0;
        do {
            temp_r6 = arg0_c + (var_r5_2 * 4);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), M2C_FIELD((&data_DllFieldEventSecretBaseOthersBasePc_00002000 + (var_r5_2 * 4)), s32 *, 0), M2C_FIELD(temp_r6, s32 **, 0x6C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), M2C_FIELD(((s32 *)((u8 *)(&data_DllFieldEventSecretBaseOthersBasePc_00002000) + 0x14) + (var_r5_2 * 4)), s32 *, 0), M2C_FIELD(temp_r6, s32 **, 0xEC));
            var_r5_2 += 1;
        } while (var_r5_2 < 5);
        sp4 = &data_DllFieldEventSecretBaseOthersBasePc_00002028;
        s32 * ahead = M2C_FIELD(arg0_c, s32 **, 0x60);
        u16 ahead_2 = M2C_FIELD(arg0_c, u16 *, 0x52);
        twinVec[0] = 5;
        M2C_FIELD(&twinVec[1], s32 *, 0) = (s32) ahead_2;
        M2C_FIELD(&twinVec[1], s32 *, 4) = 0;
        sub_DllFieldEventSecretBaseOthersBasePc_00000200(M2C_FIELD(arg0_c, s32 *, 0x238), ahead, arg0_c + 0x6C, 0, arg0_c + 0xC);
        var_r0_2 = (u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1;
        goto block_92;
sw0_5:
        sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
        if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
            goto block_186;
        }
        { u16 rc = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238)); temp_r0_5 = rc; }
        if (temp_r0_5 == 2) {
            M2C_FIELD(arg0_c, s8 *, 0x54) = 6;
            M2C_FIELD(arg0_c, u16 *, 0x52) = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            goto loop_5;
block_63:
            M2C_FIELD(arg0_c, s8 *, 0x54) = 0xF;
            M2C_FIELD(arg0_c, u16 *, 0x52) = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            M2C_FIELD(arg0_c, u8 *, 0x236) = 0U;
            M2C_FIELD(arg0_c, u8 *, 0x237) = 1U;
            goto loop_5;
block_64:
            M2C_FIELD(arg0_c, s8 *, 0x54) = 0x16;
            M2C_FIELD(arg0_c, u16 *, 0x52) = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            goto loop_5;
block_65:
            M2C_FIELD(arg0_c, s8 *, 0x54) = 0x18;
            var_r0_3 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
            goto loop_5;
sw0_6:
            Call1(&sp10, sp4, temp_r7);
            var_r5_3 = (!(sub_DllFieldEventSecretBaseOthersBasePc_00000230(&sp10, 8) == 0)) ? 1 : 0;
            var_r0_4 = (!(sub_DllFieldEventSecretBaseOthersBasePc_00000238(sp4) != 0)) ? 1 : 0;
            if (!(var_r5_3 == 0)) {
                sub_DllFieldEventSecretBaseOthersBasePc_000001D8(M2C_FIELD(arg0_c, s32 **, 0x68), &sp200 + 0x32);
                M2C_FIELD(arg0_c, u16 *, 0x234) = (u16) M2C_FIELD(&sp700, u16 *, 0xA);
                M2C_FIELD(arg0_c, s8 *, 0x54) = 0xB;
                M2C_FIELD(arg0_c, u16 *, 0x52) = 2U;
            } else {
                if (var_r0_4 == 0) {
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x27, M2C_FIELD(arg0_c, s32 **, 0x64));
                    sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
                    {
                        s8 *at_2 = &M2C_FIELD(arg0_c, s8 *, 0x54);
                        *at_2 = 7;
                    }
                } else {
                    sub_DllFieldEventSecretBaseOthersBasePc_000001D8(M2C_FIELD(arg0_c, s32 **, 0x68), &sp200 + 0x32);
                    s32 r_ = sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), 2, 0);
                    s32 *sp328_at = &sp328;
                    sub_DllFieldEventSecretBaseOthersBasePc_000001D0(sp328_at, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x22, r_);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), sp328_at);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x35, M2C_FIELD(arg0_c, s32 **, 0x16C));
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x36, M2C_FIELD(arg0_c, s32 **, 0x170));
                    sub_DllFieldEventSecretBaseOthersBasePc_00000240(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), arg0_c + 0x16C, 0);
                    M2C_FIELD(arg0_c, s8 *, 0x54) = 8;
                    sub_DllFieldEventSecretBaseOthersBasePc_000001F8(sp328_at);
                }
            }
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            goto block_186;
sw0_7:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!Ask1(arg0_c)) {
                goto block_186;
sw0_8:
                sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
                if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                    goto block_186;
                }
                temp_r0_6 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
                if (!(temp_r0_6 != 0)) {
                    var_r0_5 = 9;
                    goto block_103;
                }
                if (temp_r0_6 != 1) {
                    goto block_186;
                }
            }
            var_r0_3 = 2;
            M2C_FIELD(arg0_c, s8 *, 0x54) = 4;
block_85:
            M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
            goto loop_5;
sw0_9:
            var_r3 = Step4(sp4, sp328, var_r3, temp_r7);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3, 0);
            Step6(twinVec, arg0_c);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_00000260(&sp328, 8, 1);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp328);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_10:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) != 0) {
                goto block_109;
            }
            goto block_186;
block_92:
            M2C_FIELD(arg0_c, s8 *, 0x54) = var_r0_2;
            goto block_186;
sw0_11:
            var_r6 = &sp328;
            sub_DllFieldEventSecretBaseOthersBasePc_00000228(var_r6, sp4, temp_r7);
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(var_r6) == 0)) {
                var_r3_2 = 1;
            } else {
                var_r3_2 = 0;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3_2, 0);
            var_r7 = &twinVec[0];
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(var_r7, 0x80, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x23, var_r7);
            goto block_173;
sw0_12:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            temp_r0_7 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(temp_r0_7 != 0)) {
                var_r0_5 = 0xD;
            } else {
                if (!(temp_r0_7 != 1)) {
                    var_r0_5 = 4;
                    goto block_103;
                }
                goto block_186;
            }
block_103:
            M2C_FIELD(arg0_c, s8 *, 0x54) = var_r0_5;
            goto loop_5;
sw0_13:
            var_r3_3 = Step1(sp4, sp10, var_r3_3, temp_r7);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3_3, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&sp328, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x24, &sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            s32 *sp338_at = &sp338;
            sub_DllFieldEventSecretBaseOthersBasePc_00000228(sp338_at, sp4, M2C_FIELD(arg0_c, u16 *, 0x234));
            sub_DllFieldEventSecretBaseOthersBasePc_00000260(sp338_at, 8, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(sp338_at);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_14:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
block_109:
            *sub_DllFieldEventSecretBaseOthersBasePc_00000220(M2C_FIELD(arg0_c, s32 *, 0x4C), M2C_FIELD(arg0_c, u16 *, 0x50)) = 0xB;
            var_r0_2 = 2;
            goto block_92;
sw0_15:
            if (M2C_FIELD(arg0_c, u8 *, 0x37) == 0) {
                goto block_114;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 3, M2C_FIELD(arg0_c, s32 **, 0x60));
            var_r7_2 = 0;
            var_r5_4 = 0;
            temp_sb = &sp800 + 0x2E8;
            spB24 = &sp500 + 0x42;
loop_112:
            sub_DllFieldEventSecretBaseOthersBasePc_00000268(&sp10, sp4, var_r5_4);
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000270(&sp10) == 0) {
                goto block_115;
block_114:
                sub_DllFieldEventSecretBaseOthersBasePc_00000278(M2C_FIELD(arg0_c, s32 *, 0x238));
                goto block_124;
block_115:
                if (sub_DllFieldEventSecretBaseOthersBasePc_00000230(&sp10, 8) == 0) {
                    goto block_120;
                }
                sub_DllFieldEventSecretBaseOthersBasePc_00000280((u8 *)temp_sb);
                sub_DllFieldEventSecretBaseOthersBasePc_00000288(&sp10, (u8 *)temp_sb);
                if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000290((u8 *)temp_sb) == 0)) {
                    if (sub_DllFieldEventSecretBaseOthersBasePc_00000298(sp4, (u8 *)temp_sb, &sp328) == 0) {
                        goto block_119;
                    }
                    sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&spB00, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
                    sub_DllFieldEventSecretBaseOthersBasePc_000001D8(&spB00, spB24);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, &spB00, 2, 0);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&spB10, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x32, &spB10);
                    temp_sl = arg0_c + (var_r7_2 * 4);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(temp_sl, s32 **, 0x6C), &spB10);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&spB10);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&spB00);
                    sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x20, M2C_FIELD(temp_sl, s32 **, 0xEC));
                    M2C_FIELD(temp_sl, s32 *, 0x174) = var_r7_2;
                    temp_r0_8 = arg0_c + (var_r7_2 * 2) + 0x100;
                    var_r7_2 += 1;
                    M2C_FIELD(temp_r0_8, u16 *, 0xF4) = (u16) M2C_FIELD(&sp300, u16 *, 0x2A);
                }
block_119:
                sub_DllFieldEventSecretBaseOthersBasePc_000002A0((u8 *)temp_sb);
                sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            } else {
block_120:
                sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            }
            var_r5_4 += 1;
            if ((u32) var_r5_4 < 0x1EU) {
                goto loop_112;
            }
            if (var_r7_2 != 0) {
                temp_r5_2 = arg0_c + (var_r7_2 * 4);
                sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x13, M2C_FIELD(temp_r5_2, s32 **, 0x6C));
                sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x20, M2C_FIELD(temp_r5_2, s32 **, 0xEC));
                M2C_FIELD(temp_r5_2, s32 *, 0x174) = -1;
                sp4 = (s32 *)(arg0_c + 0x174);
                twinVec[0] = var_r7_2 + 1;
                twinVec[1] = 0;
                sp10 = 0;
                sub_DllFieldEventSecretBaseOthersBasePc_00000200(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), arg0_c + 0x6C, 0, arg0_c + 0xEC);
block_124:
                var_r0_2 = 0x10;
                goto block_92;
            }
            if (!(M2C_FIELD(arg0_c, u8 *, 0x36) == 0)) {
                M2C_FIELD(arg0_c, s8 *, 0x54) = 4;
                M2C_FIELD(arg0_c, u16 *, 0x52) = 3U;
                goto block_186;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x26, M2C_FIELD(arg0_c, s32 **, 0x64));
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 1);
            var_r0_2 = 0x11;
            goto block_92;
sw0_16:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            if (!((s32) sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238)) < 0)) {
                sub_DllFieldEventSecretBaseOthersBasePc_000002A8(M2C_FIELD(arg0_c, s32 **, 0x68), M2C_FIELD((arg0_c + (sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238)) * 4)), s32 *, 0x6C));
                u8 *part = arg0_c + 0x234;
                M2C_FIELD(part, u16 *, 0x0) = (u16) M2C_FIELD((arg0_c + (sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(part, s32 *, 0x4)) * 2)), u16 *, 0x1F4);
                M2C_FIELD(arg0_c, s8 *, 0x54) = 0x12;
                var_r0_3 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
                M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
                goto loop_5;
sw0_17:
                sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
                if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                    goto block_186;
                }
            }
            var_r0_3 = 3;
            {
                s8 *at = &M2C_FIELD(arg0_c, s8 *, 0x54);
                *at = 4;
            }
            M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
            goto loop_5;
sw0_18:
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), 2, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&twinVec[0], 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x21, &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x35, M2C_FIELD(arg0_c, s32 **, 0x16C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x36, M2C_FIELD(arg0_c, s32 **, 0x170));
            sub_DllFieldEventSecretBaseOthersBasePc_00000240(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), arg0_c + 0x16C, 1);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_19:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            temp_r0_9 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(temp_r0_9 == 0)) {
                if (temp_r0_9 != 1) {
                    goto block_186;
                }
            } else {
                M2C_FIELD(arg0_c, s8 *, 0x54) = 0x14;
                M2C_FIELD(arg0_c, u8 *, 0x237) = 1U;
                goto loop_5;
            }
            M2C_FIELD(arg0_c, s8 *, 0x54) = 0xF;
            M2C_FIELD(arg0_c, u8 *, 0x237) = 0U;
            goto loop_5;
sw0_20:
            s32 * arg1_0 = &sp10;
            sub_DllFieldEventSecretBaseOthersBasePc_00000228(arg1_0, sp4, M2C_FIELD(arg0_c, u16 *, 0x234));
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(&sp10) == 0)) {
                var_r3_4 = 1;
            } else {
                var_r3_4 = 0;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3_4, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&sp328, 0x40, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x24, &sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_00000260(&sp10, 8, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_21:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            M2C_FIELD(arg0_c, s8 *, 0x54) = 0xF;
            M2C_FIELD(arg0_c, u8 *, 0x236) = 1U;
            goto loop_5;
sw0_22:
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x31, M2C_FIELD(arg0_c, s32 **, 0x64));
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_23:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0)) {
                var_r0_3 = 4;
                M2C_FIELD(arg0_c, s8 *, 0x54) = 4;
                M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
                goto loop_5;
            }
            goto block_186;
sw0_24:
            sub_DllFieldEventSecretBaseOthersBasePc_000001D8(M2C_FIELD(arg0_c, s32 **, 0x68), &sp200 + 0x32);
            temp_r2 = M2C_FIELD(&sp700, u16 *, 0xA);
            M2C_FIELD(arg0_c, u16 *, 0x234) = temp_r2;
            Step5(arg0_c, sp4, sp10, var_r0_6, temp_r2);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            goto loop_5;
sw0_25:
            s32 * arg2_0 = &sp10;
            u16 arg2_2 = M2C_FIELD(arg0_c, u16 *, 0x234);
            sub_DllFieldEventSecretBaseOthersBasePc_00000228(arg2_0, sp4, arg2_2);
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(&sp10) == 0)) {
                var_r3_5 = 1;
            } else {
                var_r3_5 = 0;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3_5, 0);
            Step3(arg0_c, sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&sp328);
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(&sp10);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_26:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) != 0) {
                goto block_179;
            }
            goto block_186;
sw0_27:
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), 2, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&twinVec[0], 0x100, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x51, &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x35, M2C_FIELD(arg0_c, s32 **, 0x16C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x36, M2C_FIELD(arg0_c, s32 **, 0x170));
            sub_DllFieldEventSecretBaseOthersBasePc_00000240(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), arg0_c + 0x16C, 1);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_28:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            temp_r0_10 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(temp_r0_10 != 0)) {
                var_r0_5 = 0x1D;
                goto block_103;
            }
            if (temp_r0_10 != 1) {
                goto block_186;
            }
            goto block_179;
sw0_29:
            var_r6 = &sp10;
            sub_DllFieldEventSecretBaseOthersBasePc_00000228(var_r6, sp4, M2C_FIELD(arg0_c, u16 *, 0x234));
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000258(var_r6) == 0)) {
                var_r3_6 = 1;
            } else {
                var_r3_6 = 0;
            }
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), var_r3_6, 0);
            var_r7 = &sp328;
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(var_r7, 0x100, M2C_FIELD(arg0_c, s32 *, 0x3C));
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000230(var_r6, 8) == 0)) {
                var_r1 = 0x4D;
                sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), var_r1, var_r7);
            } else {
                var_r1 = 0x4C;
                sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), var_r1, var_r7);
            }
block_173:
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), var_r7);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(var_r7);
            sub_DllFieldEventSecretBaseOthersBasePc_00000248(var_r6);
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x35, M2C_FIELD(arg0_c, s32 **, 0x16C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x36, M2C_FIELD(arg0_c, s32 **, 0x170));
            sub_DllFieldEventSecretBaseOthersBasePc_00000240(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), arg0_c + 0x16C, 1);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
            goto block_182;
sw0_30:
            sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0) {
                goto block_186;
            }
            temp_r0_11 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(temp_r0_11 == 0)) {
                if (temp_r0_11 != 1) {
                    goto block_186;
                }
            } else {
                M2C_FIELD(arg0_c, s8 *, 0x54) = 0x1F;
                M2C_FIELD(arg0_c, u8 *, 0x237) = 1U;
                goto loop_5;
            }
block_179:
            var_r0_3 = 0xD;
block_180:
            M2C_FIELD(arg0_c, s8 *, 0x54) = 4;
            M2C_FIELD(arg0_c, u16 *, 0x52) = var_r0_3;
            goto loop_5;
sw0_31:
            sub_DllFieldEventSecretBaseOthersBasePc_000001E0(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, M2C_FIELD(arg0_c, s32 **, 0x68), 2, 0);
            sub_DllFieldEventSecretBaseOthersBasePc_000001D0(&twinVec[0], 0x100, M2C_FIELD(arg0_c, s32 *, 0x3C));
            sub_DllFieldEventSecretBaseOthersBasePc_000001E8(M2C_FIELD(arg0_c, s32 *, 0x58), 0x52, &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F0(M2C_FIELD(arg0_c, s32 *, 0x5C), M2C_FIELD(arg0_c, s32 **, 0x64), &twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_000001F8(&twinVec[0]);
            sub_DllFieldEventSecretBaseOthersBasePc_00000250(M2C_FIELD(arg0_c, s32 *, 0x238), M2C_FIELD(arg0_c, s32 **, 0x60), M2C_FIELD((arg0_c + 0x60), s32 *, 4), 0, 0);
            M2C_FIELD(arg0_c, s8 *, 0x54) = (s8) ((u8) M2C_FIELD(arg0_c, s8 *, 0x54) + 1);
block_182:
            if (0 == 0) {
            }
        } else {
            if (temp_r0_5 == 3) {
                goto block_63;
            }
            if (temp_r0_5 == 4) {
                goto block_64;
            }
            if (temp_r0_5 == 0xD) {
                goto block_65;
            }
            temp_r5 = sub_DllFieldEventSecretBaseOthersBasePc_00000220(M2C_FIELD(arg0_c, s32 *, 0x4C), M2C_FIELD(arg0_c, u16 *, 0x50));
            *temp_r5 = sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238));
            if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000218(M2C_FIELD(arg0_c, s32 *, 0x238)) != 0xB)) {
                M2C_FIELD(arg0_c, s8 *, 0x54) = 2;
                goto block_186;
            }
        }
block_183:
        M2C_FIELD(arg0_c, u8 *, 0x259) = 1U;
        return 0U;
sw0_32:
        sub_DllFieldEventSecretBaseOthersBasePc_00000208(M2C_FIELD(arg0_c, s32 *, 0x238));
        if (!(sub_DllFieldEventSecretBaseOthersBasePc_00000210(M2C_FIELD(arg0_c, s32 *, 0x238)) == 0)) {
            *sub_DllFieldEventSecretBaseOthersBasePc_00000220(M2C_FIELD(arg0_c, s32 *, 0x4C), M2C_FIELD(arg0_c, u16 *, 0x50)) = 0xE;
            sub_DllFieldEventSecretBaseOthersBasePc_000001C0(M2C_FIELD(sub_DllFieldEventSecretBaseOthersBasePc_00000190(), s32 *, 0x1C));
            M2C_FIELD(arg0_c, u8 *, 0x259) = 1U;
            return 0U;
        }
    }
block_186:
    return 0U;
}
