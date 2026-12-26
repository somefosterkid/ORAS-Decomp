//@flags: fpreg
//! DllBoxSearch:0x00001A2C sub_DllBoxSearch_00001A2C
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


extern "C" s32 sub_DllBoxSearch_00000208(s32, s8);
extern "C" s32 sub_DllBoxSearch_00000210(...);
extern "C" s32 sub_DllBoxSearch_00000328(s32, s32, s32, int, int);
extern "C" s32 sub_DllBoxSearch_00000330(s32);
extern "C" s32 sub_DllBoxSearch_00000338(s32, u8 *, u8 *);
extern "C" s32 sub_DllBoxSearch_00000340(s32, int);
extern "C" s32 sub_DllBoxSearch_00000360(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_00000368(u32 v);
extern "C" s32 sub_DllBoxSearch_00000370(s32, int);
extern "C" s32 sub_DllBoxSearch_00000378(int, int, int, int);
extern "C" s32 sub_DllBoxSearch_00000380(s32);
extern "C" s32 sub_DllBoxSearch_00000388(...);
extern "C" s32 sub_DllBoxSearch_000010EC(u8 *);
extern "C" s32 sub_DllBoxSearch_00002268(u8 *, u32);
extern "C" u32 sub_DllBoxSearch_00004E18(u8 *);















extern s32 data_DllBoxSearch_00006184;
extern s32 data_DllBoxSearch_000061B8;
extern s32 data_DllBoxSearch_00006680;
extern s32 data_DllBoxSearch_000066B4;

static __forceinline void Piece1(u8 *arg0, s32 val1, s32 val1_1) { M2C_FIELD ( M2C_FIELD ( arg0 , u8 * * , 4 ) , s32 * , 4 ) = val1 ; M2C_FIELD ( arg0 , s32 * , 0x1C ) = val1_1 ; }
static __forceinline void Piece2(u8 *part_2, s32 val2) { M2C_FIELD ( M2C_FIELD ( part_2 , u8 * * , 0x0 ) , s32 * , 4 ) = val2 ; M2C_FIELD ( part_2 , s32 * , 0x18 ) = 0xB ; M2C_FIELD ( part_2 , s32 * , 0x20 ) = 0 ; }
extern "C" s32 sub_DllBoxSearch_00001A2C(u8 *arg0) {
    s32 var_r0;
    s16 temp_r0_2;
    s16 temp_r1;
    s32 temp_r0_16;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    u8 *temp_r7;
    s8 var_r1;
    u16 temp_r0_15;
    u32 temp_r0;
    u8 temp_r0_12;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r0_9;
    u8 temp_r1_11;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r1_7;
    u8 temp_r1_8;
    u8 temp_r1_9;
    u8 temp_r5;
    u8 temp_r6_2;
    u8 var_r0_2;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_sb;
    u8 *temp_sl;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
    temp_r7 = temp_r4 + 0x3C;
    temp_r6 = M2C_FIELD(temp_r4, u8 **, 4);
    temp_sl = temp_r4 + 0x3E;
    if (sub_DllBoxSearch_00000330(M2C_FIELD(temp_r6, s32 *, 0x10)) != 0) {
        if (!(temp_r7 == 0)) {
            if (temp_sl == 0) {
                goto block_4;
            }
        } else {
block_4:
            goto block_6;
        }
        sub_DllBoxSearch_00000338(M2C_FIELD(temp_r6, s32 *, 0x10), temp_r7, temp_sl);
block_6:
        if (M2C_FIELD(temp_r4, u8 *, 0x34) != 1) {
            goto block_17;
        }
    } else {
        M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
        if (M2C_FIELD(temp_r4, u8 *, 0x34) != 1) {
            goto block_17;
        }
        { s16 rc = (s16) M2C_FIELD(temp_r4, u16 *, 0x46); temp_r0_2 = rc; }
        { s16 rc = M2C_FIELD(temp_r4, s16 *, 0x42); temp_r1 = rc; }
        M2C_FIELD(temp_r4, u8 *, 0x34) = 0U;
        if ((u32) ((temp_r0_2 - temp_r1) + 2) <= 4U) {
            goto block_17;
        }
        if (!((s32) temp_r0_2 <= (s32) temp_r1)) {
            if (M2C_FIELD(temp_r4, f32 *, 0x24) == 0.0f) {
                goto block_17;
            }
            sub_DllBoxSearch_00000360(0x60004, 0, -1, 0);
            sub_DllBoxSearch_00000340(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0xC), 0);
            sub_DllBoxSearch_00000368(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x14));
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x28);
            M2C_FIELD(temp_r0_3, s8 *, 0x2A) = 0;
            M2C_FIELD(temp_r0_3, s8 *, 0x2B) = 0xFF;
        } else {
            if (M2C_BITWISE(s32, M2C_FIELD(temp_r4, f32 *, 0x24)) == 0x40800000) {
                goto block_17;
            }
            sub_DllBoxSearch_00000360(0x60004, 0, -1, 0);
            sub_DllBoxSearch_00000340(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0xC), 0);
            sub_DllBoxSearch_00000368(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x14));
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x28);
            M2C_FIELD(temp_r0_4, s8 *, 0x2A) = 0;
            M2C_FIELD(temp_r0_4, s8 *, 0x2B) = 1;
        }
        return 8;
    }
    M2C_FIELD(temp_r4, u16 *, 0x44) = (u16) M2C_FIELD(temp_r4, u16 *, 0x3C);
    M2C_FIELD(temp_r4, u16 *, 0x46) = (u16) M2C_FIELD(temp_r4, u16 *, 0x3E);
block_17:
    temp_r0 = sub_DllBoxSearch_00004E18(M2C_FIELD(temp_r4, u8 **, 4));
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
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    default:
        goto block_19;
    }
block_19:
    goto block_77;
sw0_0:
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    if (sub_DllBoxSearch_00000370(M2C_FIELD(temp_r4_2, s32 *, 4), 4) == 0) {
        sub_DllBoxSearch_00000370(M2C_FIELD(temp_r4_2, s32 *, 4), 8);
        goto block_75;
sw0_1:
        Piece1(arg0, 0, 0xB);
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        const s32 &k_2 = 2;
        const s32 &k_3 = 0;
        const s32 &k_4 = 8;
        const s32 &k_5 = 0;
        sub_DllBoxSearch_00000378(k_2, k_3, k_4, k_5);
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
        return 2;
sw0_2:
        M2C_FIELD(temp_r4, u8 *, 0x28) = 0xCU;
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r0_5 = M2C_FIELD(temp_r4_3, u8 *, 0x28);
        temp_r1_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006680) + (temp_r0_5 * 4))), s32 *, 0);
        M2C_FIELD(temp_r4_3, s32 *, 0x30) = temp_r1_2;
        temp_r2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000066B4) + (temp_r0_5 * 4))), s32 *, 0);
        M2C_FIELD(temp_r4_3, s32 *, 0x2C) = temp_r2;
        {
            u8 * c152_0 = M2C_FIELD(temp_r4_3, u8 **, 0);
            sub_DllBoxSearch_00000328(M2C_FIELD(c152_0, s32 *, 4), temp_r1_2, temp_r2, 1, 1);
        }
        if (M2C_FIELD(temp_r4_3, u8 *, 0x28) == 0xC) {
            goto block_41;
        }
        goto block_40;
block_36:
        sub_DllBoxSearch_00000360(var_r0, 0, -1, 0);
        return 5;
sw0_3:
        u8 *part_2 = arg0 + 0x4;
        Piece2(part_2, 1);
        const s32 &k = 0;
        sub_DllBoxSearch_00000378(2, k, 8, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
        return 2;
sw0_4:
        return sub_DllBoxSearch_000010EC(arg0);
sw0_5:
        temp_r4_4 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r0_6 = M2C_FIELD(temp_r4_4, u8 *, 0x28);
        temp_r1_3 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006680) + (temp_r0_6 * 4))), s32 *, 0);
        M2C_FIELD(temp_r4_4, s32 *, 0x30) = temp_r1_3;
        temp_r2_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000066B4) + (temp_r0_6 * 4))), s32 *, 0);
        M2C_FIELD(temp_r4_4, s32 *, 0x2C) = temp_r2_2;
        {
            u8 * c177_0 = M2C_FIELD(temp_r4_4, u8 **, 0);
            sub_DllBoxSearch_00000328(M2C_FIELD(c177_0, s32 *, 4), temp_r1_3, temp_r2_2, 1, 1);
        }
        if (M2C_FIELD(temp_r4_4, u8 *, 0x28) != 0xC) {
block_40:
            var_r0 = 0x60001;
            goto block_36;
        }
block_41:
        var_r0 = 0x60003;
        goto block_36;
sw0_6:
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r1_4 = M2C_FIELD(temp_r0_7, u8 *, 0x28);
        if (!((u32) temp_r1_4 > 6U)) {
            if (M2C_FIELD(temp_r0_7, f32 *, 0x24) > 0.0f) {
            } else {
                goto block_45;
            }
            { u32 k0 = 0x60004; u32 k1 = 0; s32 k2 = -1; u32 k3 = 0; sub_DllBoxSearch_00000360(k0, k1, k2, k3);
             }temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x28);
            s32 ret = 6;
            M2C_FIELD(temp_r0_8, s8 *, 0x2A) = 0;
            M2C_FIELD(temp_r0_8, s8 *, 0x2B) = 0xFF;
            return ret;
        }
block_45:
        if (!((u32) temp_r1_4 < 0xAU)) {
            M2C_FIELD(temp_r0_7, u8 *, 0x29) = temp_r1_4;
            M2C_FIELD(temp_r0_7, u8 *, 0x28) = 9U;
        } else {
            temp_r0_9 = M2C_FIELD(temp_r4, u8 *, 0x28);
            if (!(temp_r0_9 == 0)) {
                var_r0_2 = temp_r0_9 - 1;
            } else {
                goto block_75;
            }
block_50:
            M2C_FIELD(temp_r4, u8 *, 0x28) = var_r0_2;
            goto block_69;
sw0_7:
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x28);
            temp_r1_5 = M2C_FIELD(temp_r0_10, u8 *, 0x28);
            if (!((u32) temp_r1_5 < 3U)) {
                if (M2C_BITWISE(s32, M2C_FIELD(temp_r0_10, f32 *, 0x24)) >= 0x40800000) {
                    goto block_54;
                }
                sub_DllBoxSearch_00000360(0x60004, 0, -1, 0);
                s32 ret_2 = 6;
                temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x28);
                M2C_FIELD(temp_r0_11, s8 *, 0x2A) = 0;
                M2C_FIELD(temp_r0_11, s8 *, 0x2B) = 1;
                return ret_2;
            }
block_54:
            if (!(temp_r1_5 != 9)) {
                M2C_FIELD(temp_r0_10, u8 *, 0x28) = (u8) M2C_FIELD(temp_r0_10, u8 *, 0x29);
                goto block_69;
            }
            temp_r0_12 = M2C_FIELD(temp_r4, u8 *, 0x28);
            if (!((u32) temp_r0_12 >= 9U)) {
                var_r0_2 = temp_r0_12 + 1;
                goto block_50;
            }
            goto block_75;
sw0_8:
            temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x28);
            temp_r1_6 = M2C_FIELD(temp_r0_13, u8 *, 0x28);
            if ((u32) temp_r1_6 < 0xAU) {
                goto block_75;
            }
            temp_r1_7 = temp_r1_6 - 1;
            M2C_FIELD(temp_r0_13, u8 *, 0x28) = temp_r1_7;
            if (!((u32) temp_r1_7 < 0xAU)) {
                if ((u32) temp_r1_7 <= 0xCU) {
                    goto block_69;
                }
                goto block_68;
block_63:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s8 *, 0x28) = var_r1;
                goto block_69;
sw0_9:
                temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x28);
                temp_r1_8 = M2C_FIELD(temp_r0_14, u8 *, 0x28);
                if ((u32) temp_r1_8 < 0xAU) {
                    goto block_75;
                }
                temp_r1_9 = temp_r1_8 + 1;
                M2C_FIELD(temp_r0_14, u8 *, 0x28) = temp_r1_9;
                if ((u32) temp_r1_9 >= 0xAU) {
                    goto block_67;
                }
            }
            var_r1 = 0xC;
            goto block_63;
block_67:
            if ((u32) temp_r1_9 <= 0xCU) {
                goto block_69;
            }
block_68:
            var_r1 = 0xA;
            goto block_63;
        }
block_69:
        sub_DllBoxSearch_00000360(0x60004, 0, -1, 0);
        temp_r4_5 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x28);
        sub_DllBoxSearch_00000210(M2C_FIELD(temp_r4_5, s32 *, 0xC), sub_DllBoxSearch_00000208(M2C_FIELD(temp_r4_5, s32 *, 4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006184) + (temp_r5 * 4))), s32 *, 0)), M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000061B8) + (temp_r5 * 4))), s32 *, 0));
        goto block_75;
sw0_10:
        if (!(M2C_FIELD(temp_r4, u8 *, 0x34) != 0)) {
            u16 v_3C = M2C_FIELD(temp_r4, u16 *, 0x3C);
            temp_r0_15 = M2C_FIELD(temp_r4, u16 *, 0x3E);
            M2C_FIELD(temp_r4, u8 *, 0x34) = 1U;
            M2C_FIELD(temp_r4, u16 *, 0x40) = v_3C;
            u8 *part = temp_r4 + 0x3C;
            M2C_FIELD(temp_r4, u16 *, 0x44) = M2C_FIELD(part, u16 *, 0x0);
            M2C_FIELD(part, s16 *, 0x6) = (s16) temp_r0_15;
            M2C_FIELD(part, u16 *, 0xA) = temp_r0_15;
        }
        M2C_FIELD(temp_r4, u8 *, 0x28) = (u8) (sub_DllBoxSearch_00000380(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x14)) - 0x80000003);
        temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x28);
        u8 * val = (u8 *)(&data_DllBoxSearch_00006184);
        temp_sb = (u8 *)((s32 *)(val + 0x34));
        s32 val_2 = M2C_FIELD(temp_r5_2, s32 *, 4);
        s32 val_3 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006184) + (temp_r6_2 * 4))), s32 *, 0);
        sub_DllBoxSearch_00000210(M2C_FIELD(temp_r5_2, s32 *, 0xC), sub_DllBoxSearch_00000208(val_2, val_3), M2C_FIELD((temp_sb + (temp_r6_2 * 4)), s32 *, 0));
        temp_r1_11 = M2C_FIELD(temp_r4, u8 *, 0x28);
        if (!(sub_DllBoxSearch_00000388(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_00006184) + (temp_r1_11 * 4))), s32 *, 0), M2C_FIELD((temp_sb + (temp_r1_11 * 4)), s32 *, 0)) != 0)) {
            M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
            goto block_75;
        }
        temp_r0_16 = M2C_FIELD(temp_r4, s32 *, 0x38) + 1;
        M2C_FIELD(temp_r4, s32 *, 0x38) = temp_r0_16;
        if (temp_r0_16 == 0xA) {
            goto block_76;
        }
    }
block_75:
    return 4;
block_76:
    M2C_FIELD(temp_r4, u8 *, 0x34) = 0U;
    {
        s32 one = 0;
        sub_DllBoxSearch_00000340(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0xC), one);
    }
    sub_DllBoxSearch_00000368(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x14));
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
    return 7;
block_77:
    return sub_DllBoxSearch_00002268(arg0, temp_r0 - 0xB);
}
