//! DllBattle:0x00003EE8 sub_DllBattle_00003EE8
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


extern "C" s32 sub_DllBattle_00000188(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" u8 *sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000230(u32, s32, s32);
extern "C" s32 sub_DllBattle_00000268(int, int, int, int);
extern "C" s32 sub_DllBattle_00000368(s32, int, int);
extern "C" u16 sub_DllBattle_00000388(s32);
extern "C" s32 sub_DllBattle_00000390(int);
extern "C" s32 sub_DllBattle_00000398(int, s32);
extern "C" s32 sub_DllBattle_000003A0(int);
extern "C" s32 sub_DllBattle_0002B148(s32 *, u16);
extern "C" s32 sub_DllBattle_00041608(u8 *, int, int, int, int, int);
extern "C" s32 sub_DllBattle_0004175C(u8 *, int, int, int, int, int);
extern "C" s32 sub_DllBattle_00044B7C(u8 *);
extern "C" s32 sub_DllBattle_00045CEC(u8 *, int);
extern "C" s32 sub_DllBattle_00045D80(...);
extern "C" s32 sub_DllBattle_00046E08(...);
extern "C" s32 sub_DllBattle_00047EE4(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0005CC20(s32);
extern "C" s32 sub_DllBattle_0007AD6C(u8 *);
extern "C" s32 sub_DllBattle_0007AEAC(u8 *);
extern "C" s32 sub_DllBattle_0007AF14(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0007AFCC(u8 *);
extern "C" s32 sub_DllBattle_0007AFE8(u8 *, int, int, int);
extern "C" s32 sub_DllBattle_0007B0BC(u8 *, s32, s32, s32);
extern "C" s32 sub_DllBattle_0007B158(s32, int, int);
extern "C" s32 sub_DllBattle_0007B1C8(u8 *, int, int, int, int, int, int, int, int);
extern "C" s32 sub_DllBattle_0007B274(u8 *);
extern "C" s32 sub_DllBattle_0007B2EC(u8 *);
extern "C" s32 sub_DllBattle_0007B45C(u8 *);
extern "C" s32 sub_DllBattle_0007B5DC(u8 *);
extern "C" s32 sub_DllBattle_0007B610(u8 *);
extern "C" s32 sub_DllBattle_0007B688(u8 *);
extern "C" s32 sub_DllBattle_0007B6E0(u8 *, int);
extern "C" s32 sub_DllBattle_0007B734(u8 *, int);
extern "C" s32 sub_DllBattle_0007B7C4(u8 *);
extern "C" s32 sub_DllBattle_0007C058(s32);
extern "C" s32 sub_DllBattle_0007C0AC(s32, s32, int);
extern "C" s32 sub_DllBattle_0007C200(u8 *);
extern "C" s32 sub_DllBattle_00094E28(s32);
extern "C" s32 sub_DllBattle_000956B0(s32);
extern "C" s32 sub_DllBattle_00096078(s32);
extern "C" s32 sub_DllBattle_0009923C(s32);
extern "C" s32 sub_DllBattle_000A0DB8(s32);
extern "C" s32 sub_DllBattle_000A16A4(s32);
extern "C" s32 sub_DllBattle_000AC994(s32, int);














































extern s32 data_DllBattle_00004C18;

static __forceinline void Piece1(u8 *temp_r5) { sub_DllBattle_000001A8(M2C_FIELD(temp_r5, s32 *, 0xF0C), M2C_FIELD(temp_r5, s32 *, 0xF08), M2C_FIELD(temp_r5, s32 *, 0xF04)); sub_DllBattle_0007C0AC(M2C_FIELD(temp_r5, s32 *, 0x190), M2C_FIELD((temp_r5 + 0x190), s32 *, 0xD78), 0); }
extern "C" s32 sub_DllBattle_00003EE8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u16 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    u16 var_r1_2;
    u32 temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    temp_r6 = M2C_FIELD(arg0, u8 **, 4);
    temp_r5 = M2C_FIELD(temp_r6, u8 **, 8);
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
    case 33:
        goto sw0_33;
    case 34:
        goto sw0_34;
    case 35:
        goto sw0_35;
    case 36:
        goto sw0_36;
    case 37:
        goto sw0_37;
    case 38:
        goto sw0_38;
    case 39:
        goto sw0_39;
    case 40:
        goto sw0_40;
    case 41:
        goto sw0_41;
    case 42:
        goto sw0_42;
    case 43:
        goto sw0_43;
    case 44:
        goto sw0_44;
    case 45:
        goto sw0_45;
    case 46:
        goto sw0_46;
    default:
        goto block_2;
    }
block_2:
    goto block_149;
sw0_0:
    if (sub_DllBattle_0007C200(temp_r5) != 0) {
block_51:
        sub_DllBattle_00046E08(temp_r5, M2C_FIELD(temp_r5, s32 *, 0xCC0), 0, 0, temp_r5 + 0xC00 + 0x2E4);
        sub_DllBattle_0005CC20(M2C_FIELD(temp_r5, s32 *, 0x190));
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_1:
        sub_DllBattle_0007B7C4(temp_r5);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        if (!(temp_r0_2 < 0xA)) {
            sub_DllBattle_0007B734(temp_r5, 0);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
            goto block_149;
        }
        sub_DllBattle_0007B6E0(temp_r5, 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        goto block_149;
sw0_2:
        if (sub_DllBattle_0007B688(temp_r5) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_3:
        sub_DllBattle_000956B0(M2C_FIELD(temp_r5, s32 *, 0x190));
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_4:
        if (sub_DllBattle_0007B7C4(temp_r5) == 0) {
            goto block_149;
        }
        sub_DllBattle_00045D80(temp_r5, M2C_FIELD(temp_r5, s32 *, 0xCC0), 0, temp_r5 + 0xC00 + 0x2E4);
        sub_DllBattle_000AC994(M2C_FIELD(temp_r5, s32 *, 0x190), 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_5:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3;
        if (temp_r0_3 < 0xA) {
            goto block_149;
        }
        sub_DllBattle_0007B734(temp_r5, 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
            goto block_149;
        }
        sub_DllBattle_0007B6E0(temp_r5, 1);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        goto block_149;
sw0_6:
        if (sub_DllBattle_0007B688(temp_r5) == 0) {
            goto block_149;
        }
        sub_DllBattle_0009923C(M2C_FIELD(temp_r5, s32 *, 0x190));
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_7:
        if (sub_DllBattle_00044B7C(temp_r5) == 0) {
            goto block_149;
        }
        sub_DllBattle_0007B610(temp_r5);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_8:
        if (sub_DllBattle_0007B5DC(temp_r5) == 0) {
            goto block_149;
        }
block_69:
        sub_DllBattle_0007B45C(temp_r5);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_9:
        if (sub_DllBattle_0007B2EC(temp_r5) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_10:
        {
            int k0 = 0;
            int k1 = 0x107;
            sub_DllBattle_00000368(M2C_FIELD(temp_r5, s32 *, 0xF0C), k0, k1);
        }
        var_r1 = 0x63;
        goto block_84;
sw0_11:
        if (sub_DllBattle_0007B274(temp_r5) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_12:
        temp_r0_4 = *M2C_FIELD(temp_r5, s32 **, 0xCC4);
        if (!(M2C_FIELD(arg0, s8 *, 0x11) == 0)) {
            var_r1_2 = (sub_DllBattle_00000388(temp_r0_4) >> 1) - 3;
        } else {
            var_r1_2 = (sub_DllBattle_00000388(temp_r0_4) >> 1) - 1;
        }
        sub_DllBattle_0002B148(M2C_FIELD(temp_r5, s32 **, 0xCC4), var_r1_2);
        sub_DllBattle_0007B1C8(temp_r5, 0, 1, 0x21, 0, 0, 0, 1, 0);
        sub_DllBattle_0007B158(M2C_FIELD(temp_r5, s32 *, 0xCC0), 0, 1);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_13:
        if (sub_DllBattle_0007B0BC(temp_r5, arg1, arg2, arg3) == 0) {
            goto block_149;
        }
        u8 * temp_r5_in_2 = temp_r5;
        sub_DllBattle_0007AFE8(temp_r5_in_2, 0x21, 1, 1);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_14:
        if (sub_DllBattle_0007AFCC(temp_r5) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
        int kHeld118 = 0x118;
sw0_15:
        sub_DllBattle_00000368(M2C_FIELD(temp_r5, s32 *, 0xF0C), 0, kHeld118);
        var_r1 = 0x88;
block_84:
        sub_DllBattle_00000188(M2C_FIELD(temp_r5, s32 *, 0xEF4), var_r1, M2C_FIELD(temp_r5, s32 *, 0xF04));
        sub_DllBattle_000001A8(M2C_FIELD(temp_r5, s32 *, 0xF0C), M2C_FIELD(temp_r5, s32 *, 0xF08), M2C_FIELD((temp_r5 + 0xC00), s32 *, 0x304));
        sub_DllBattle_0007C0AC(M2C_FIELD(temp_r5, s32 *, 0x190), M2C_FIELD((temp_r5 + 0xC00), s32 *, 0x308), 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_16:
        if (sub_DllBattle_0007B274(temp_r5) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_17:
        sub_DllBattle_0007B1C8(temp_r5, 1, 0, 0x2D, 0, 0, 0, 1, 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_18:
        if (sub_DllBattle_0007AFCC(temp_r5) == 0) {
            goto block_149;
        }
        u8 * temp_r5_in_3 = temp_r5;
        sub_DllBattle_00045CEC(temp_r5_in_3, 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_19:
        if (sub_DllBattle_0007AF14(temp_r5, 0, arg2) == 0) {
            goto block_149;
        }
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_20:
        const s32 &k = 0;
        const s32 &k_2 = 0x107;
        sub_DllBattle_00000368(M2C_FIELD(temp_r5, s32 *, 0xF0C), k, k_2);
        u8 *part = temp_r5 + 0xEFC;
        sub_DllBattle_00000188(M2C_FIELD(part, s32 *, 0x0), 0x5A, M2C_FIELD(part, s32 *, 0x8));
        sub_DllBattle_000001A8(M2C_FIELD(part, s32 *, 0x10), M2C_FIELD(part, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0xF04));
        sub_DllBattle_0007C0AC(M2C_FIELD(temp_r5, s32 *, 0x190), M2C_FIELD((temp_r5 + 0x190), s32 *, 0xD78), 0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_21:
        if (sub_DllBattle_0007B274(temp_r5) == 0) {
            goto block_149;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x10) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x10) = 1U;
            M2C_FIELD(arg0, u32 *, 8) = 0U;
            M2C_FIELD(arg0, s8 *, 0x11) = 1;
            goto block_149;
sw0_22:
            sub_DllBattle_00000188(M2C_FIELD(temp_r5, s32 *, 0xEF8), 0, M2C_FIELD(temp_r5, s32 *, 0xF04));
            u8 * temp_r5_in_4 = temp_r5;
            sub_DllBattle_000001A8(M2C_FIELD(temp_r5_in_4, s32 *, 0xF0C), M2C_FIELD(temp_r5_in_4, s32 *, 0xF08), M2C_FIELD(temp_r5_in_4, s32 *, 0xF04));
            sub_DllBattle_0007C0AC(M2C_FIELD(temp_r5, s32 *, 0x190), M2C_FIELD(temp_r5, s32 *, 0xD78), 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_23:
            if (sub_DllBattle_0007AEAC(temp_r5) == 0) {
                goto block_149;
            }
            temp_r0_5 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_5;
            if (temp_r0_5 <= 0x1E) {
                goto block_149;
            }
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            M2C_FIELD((arg0 + 8), s32 *, 4) = 0;
            sub_DllBattle_0007C058(M2C_FIELD(temp_r5, s32 *, 0x190));
            goto block_149;
sw0_24:
            if (sub_DllBattle_0007C200(temp_r5) != 0) {
                goto block_51;
            }
            goto block_149;
sw0_25:
            temp_r0_6 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_6;
            if (temp_r0_6 < 0xA) {
                goto block_149;
            }
            sub_DllBattle_0007B734(temp_r5, 2);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
                goto block_149;
            }
            sub_DllBattle_0007B6E0(temp_r5, 2);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            goto block_149;
sw0_26:
            if (sub_DllBattle_0007B688(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_00094E28(M2C_FIELD(temp_r5, s32 *, 0x190));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_27:
            if (sub_DllBattle_0007B7C4(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_0004175C(temp_r5, 0, 0, 0, 0, 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_28:
            sub_DllBattle_0007AD6C(temp_r5);
            temp_r0_7 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_7;
            if (temp_r0_7 < 0xA) {
                goto block_149;
            }
            sub_DllBattle_0007B734(temp_r5, 3);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
                goto block_149;
            }
            sub_DllBattle_0007B6E0(temp_r5, 3);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            goto block_149;
sw0_29:
            sub_DllBattle_0007AD6C(temp_r5);
            if (sub_DllBattle_0007B688(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_00096078(M2C_FIELD(temp_r5, s32 *, 0x190));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_30:
            sub_DllBattle_0007AD6C(temp_r5);
            temp_r0_8 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_8;
            if (temp_r0_8 < 0xA) {
                goto block_149;
            }
            sub_DllBattle_0007B734(temp_r5, 4);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
                goto block_149;
            }
            sub_DllBattle_0007B6E0(temp_r5, 4);
            {
                u32 *at = &M2C_FIELD(arg0, u32 *, 8);
                *at = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            }
            M2C_FIELD((arg0 + 8), s32 *, 4) = 0;
            goto block_149;
sw0_31:
            sub_DllBattle_0007AD6C(temp_r5);
            if (sub_DllBattle_0007B688(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_000A16A4(M2C_FIELD(temp_r5, s32 *, 0x190));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_32:
            sub_DllBattle_0007AD6C(temp_r5);
            temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_9;
            if (temp_r0_9 < 0xA) {
                goto block_149;
            }
            sub_DllBattle_0007B734(temp_r5, 5);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xF) {
                goto block_149;
            }
            sub_DllBattle_0007B6E0(temp_r5, 5);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            goto block_149;
sw0_33:
            sub_DllBattle_0007AD6C(temp_r5);
            if (sub_DllBattle_0007B688(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_000A0DB8(M2C_FIELD(temp_r5, s32 *, 0x190));
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_34:
            if (sub_DllBattle_0007AD6C(temp_r5) == 0) {
                goto block_149;
            }
            sub_DllBattle_0007B610(temp_r5);
            sub_DllBattle_0007B5DC(temp_r5);
            goto block_69;
sw0_35:
            if (sub_DllBattle_0007B5DC(temp_r5) == 0) {
                goto block_149;
            }
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_36:
            sub_DllBattle_00000188(M2C_FIELD(temp_r5, s32 *, 0xEF8), 1, M2C_FIELD(temp_r5, s32 *, 0xF04));
            u8 * temp_r5_in_5 = temp_r5;
            sub_DllBattle_000001A8(M2C_FIELD(temp_r5_in_5, s32 *, 0xF0C), M2C_FIELD(temp_r5_in_5, s32 *, 0xF08), M2C_FIELD(temp_r5_in_5, s32 *, 0xF04));
            sub_DllBattle_0007C0AC(M2C_FIELD(temp_r5, s32 *, 0x190), M2C_FIELD(temp_r5, s32 *, 0xD78), 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_37:
            if (sub_DllBattle_0007B274(temp_r5) == 0) {
                goto block_149;
            }
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_38:
            u8 * arg4_0 = temp_r5;
            sub_DllBattle_00041608(arg4_0, 1, 4, 3, 1, 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_39:
            s32 teq;
            if ((teq = (sub_DllBattle_00047EE4(temp_r5, arg1, arg2)) ^ 1, teq == 0)) {
                goto block_149;
            }
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_40:
            sub_DllBattle_00000390(0x50004);
            const s32 &k_3 = 0;
            sub_DllBattle_00000368(M2C_FIELD(temp_r5, s32 *, 0xF0C), k_3, 0x118);
            u8 *part_2 = temp_r5 + 0xEF0;
            sub_DllBattle_00000188(M2C_FIELD(part_2, s32 *, 0x0), 0x43, M2C_FIELD(part_2, s32 *, 0x14));
            Piece1(temp_r5);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_41:
            if (sub_DllBattle_00000398(0x50004, arg1) == 0) {
                goto block_149;
            }
            sub_DllBattle_000003A0(0x1001B);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_42:
            if (sub_DllBattle_0007B274(temp_r5) != 0) {
                goto block_69;
            }
            goto block_149;
sw0_43:
            sub_DllBattle_00000268(2, 0, 5, 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_44:
            if (sub_DllBattle_00000230(temp_r0, arg1, arg2) == 0) {
                goto block_149;
            }
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            goto block_149;
sw0_45:
            M2C_FIELD(temp_r6, s8 *, 0x15) = 1;
            u8 * temp_r5_in = temp_r5;
            if (M2C_FIELD(M2C_FIELD(temp_r5_in, u8 **, 0), s32 (**)(u8 *), 0x2C)(temp_r5_in) == 0) {
                goto block_149;
            }
            temp_r0_10 = M2C_FIELD(temp_r6, u8 **, 8);
            if (temp_r0_10 == 0) {
                M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
                goto block_149;
            }
            M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_10);
            M2C_FIELD(temp_r6, u8 **, 8) = 0;
        }
block_145:
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        goto block_149;
sw0_46:
        temp_r0_11 = sub_DllBattle_000001E8(8, M2C_FIELD(temp_r6, void **, 0x1C));
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(temp_r0_11, u8 **, 4) = 0;
            u8 * temp_r0_11_in = temp_r0_11;
            M2C_FIELD(temp_r0_11_in, s32 **, 0) = &data_DllBattle_00004C18;
        }
        M2C_FIELD(temp_r6, u8 **, 0x10) = temp_r0_11;
        M2C_FIELD(temp_r0_11, u8 **, 4) = temp_r6;
    }
block_149:
    return 1;
}
