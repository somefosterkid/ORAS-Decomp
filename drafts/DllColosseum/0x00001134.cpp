//! DllColosseum:0x00001134 sub_DllColosseum_00001134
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


extern "C" u32 sub_DllColosseum_00000180(s32);
extern "C" s32 sub_DllColosseum_00000198(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllColosseum_000001A0(u32 size, void* heap);
extern "C" s32 sub_DllColosseum_000001C8(s32, int, s32);
extern "C" s32 sub_DllColosseum_00000230(...);
extern "C" s32 sub_DllColosseum_00000260(u8 *, int, int, int);
extern "C" s32 sub_DllColosseum_00000268(u8 *);
extern "C" s32 sub_DllColosseum_00000278(int, int, int, int);
extern "C" s32 sub_DllColosseum_000002A0(void);
extern "C" s32 sub_DllColosseum_000002A8(...);
extern "C" s32 sub_DllColosseum_000002B0(void);
extern "C" s32 sub_DllColosseum_000002B8(...);
extern "C" s32 sub_DllColosseum_000002C0(int);
extern "C" s32 sub_DllColosseum_000002C8(void* owner);
extern "C" s32 sub_DllColosseum_000002D0(s32);
extern "C" s32 sub_DllColosseum_000002D8(u8 *, int);
extern "C" s32 sub_DllColosseum_000002E0(s32);
extern "C" s32 sub_DllColosseum_000002E8(u8);
extern "C" s32 sub_DllColosseum_000002F0(int, int);
extern "C" s32 sub_DllColosseum_000002F8(u8* a0);
extern "C" s32 sub_DllColosseum_00000300(...);
extern "C" s32 sub_DllColosseum_00000308(s32, u8 * *, u8 *, s32);
extern "C" s32 sub_DllColosseum_00000310(s32, u8 *, s32, int);
extern "C" s32 sub_DllColosseum_00000318(s32);
extern "C" s32 sub_DllColosseum_00000320(void);
extern "C" s32 sub_DllColosseum_00000328(u8 * *);
extern "C" s32 sub_DllColosseum_00000330(s32, int);
extern "C" s32 sub_DllColosseum_00000338(s32, int);
extern "C" u8 *sub_DllColosseum_000009C4(u8 *, s32, s32, u8 *);
extern "C" s32 sub_DllColosseum_00001048(u8 *);
extern "C" s32 sub_DllColosseum_00002744(u8 *);
extern "C" s32 sub_DllColosseum_00002870(u8 *);
extern "C" s32 sub_DllColosseum_00002938(u8 *, int);
extern "C" s32 sub_DllColosseum_00002A30(u8 *);
extern "C" s32 sub_DllColosseum_00002C2C(u8 *);
extern "C" s32 sub_DllColosseum_00002F68(u8 *, int);
extern "C" s32 sub_DllColosseum_0000323C(u8 *);
extern "C" s32 sub_DllColosseum_000032DC(...);
extern "C" s32 sub_DllColosseum_000041B8(u8 *, s32);
extern "C" s32 sub_DllColosseum_000045EC(u8 *);








































extern s32 data_DllColosseum_000065A4;

extern "C" s32 sub_DllColosseum_00001134(u8 *arg0) {
    u8 *sp0;                                      /* compiler-managed */
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s8 sp24;
    s8 sp25;
    s8 sp26;
    s8 sp27;
    s16 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp50;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r6;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0_3;
    s8 temp_r0_13;
    s8 temp_r0_4;
    s8 temp_r0_9;
    s8 var_r0_4;
    u32 temp_r0_12;
    u32 temp_r0_3;
    u32 temp_r0_8;
    u8 *temp_r0_5;
    u8 temp_r0;
    u8 temp_r0_16;
    u8 temp_r0_17;
    u8 temp_r0_2;
    u8 var_r0_2;
    u8 var_r1;
    u8 var_r2;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_18;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r2_2;
    u8 *temp_r5;
    u8 *temp_r5_10;
    u8 *temp_r5_11;
    u8 *temp_r5_12;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *var_r0;

    if ((*M2C_FIELD(arg0, u8 **, 0x28) != 2) && ((sub_DllColosseum_000002A8(sub_DllColosseum_000002A0()) != 0) || (sub_DllColosseum_000002A0(), (sub_DllColosseum_000002B0() != 0))) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0) = 2;
        sub_DllColosseum_00000278(2, 0, 8, 0);
        M2C_FIELD(arg0, u8 *, 0x2D) = 0x18U;
        M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
        sub_DllColosseum_000002B8(sub_DllColosseum_000002A0());
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x2C);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
block_160:
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x2C);
        switch (temp_r0_2) {                        /* switch 4; irregular */
        case 4:                                     /* switch 4 */
        case 6:                                     /* switch 4 */
block_170:
            temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
            if (M2C_FIELD(temp_r5, u8 *, 0x14) != 0) {
                temp_r6 = M2C_FIELD(arg0, u8 **, 8);
                temp_r0_3 = sub_DllColosseum_00000180(M2C_FIELD(temp_r5, s32 *, 8));
                if (temp_r0_3 < 4U) {
                    temp_r0_4 = M2C_FIELD((temp_r0_3 + temp_r5), s8 *, 0xC);
                    switch (temp_r0_4) {            /* switch 5; irregular */
                    case 0:                         /* switch 5 */
                        var_r3 = 0x15;
                        break;
                    case 1:                         /* switch 5 */
                        var_r3 = 0x17;
                        break;
                    case 2:                         /* switch 5 */
                        var_r3 = 0x16;
                        break;
                    case 3:                         /* switch 5 */
                        var_r3 = 0x18;
                        break;
                    }
                } else {
                    var_r3 = 0x19;
                }
                sub_DllColosseum_00000260(temp_r6, 2, 0x1B, var_r3);
                sub_DllColosseum_00002A30(arg0);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x14) = 0U;
            }
            break;
        case 12:                                    /* switch 4 */
        case 14:                                    /* switch 4 */
            goto block_170;
        }
        return 1;
    case 0:                                         /* switch 1 */
        sub_DllColosseum_000002C0(0x16);
        sub_DllColosseum_000002C0(0x17);
        M2C_FIELD(arg0, s32 *, 0x8C) = sub_DllColosseum_000002C8(M2C_FIELD(arg0, u8 **, 0x88));
        sub_DllColosseum_00002C2C(arg0);
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllColosseum_000002D0(M2C_FIELD(temp_r5_2, s32 *, 0x10));
        sub_DllColosseum_000002D8(temp_r5_2, 0);
        var_r0 = sub_DllColosseum_000001A0(0x58, M2C_FIELD(arg0, void **, 4));
        if (var_r0 != 0) {
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x28);
            sp0 = temp_r0_5 + 8;
            var_r0 = sub_DllColosseum_000009C4(var_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(temp_r0_5, s32 *, 0x28), temp_r0_5 + 4);
        }
        M2C_FIELD(arg0, u8 **, 0xC) = var_r0;
        sub_DllColosseum_00000230(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88), u8 **, 0x1C), s32 *, 0x14));
        sub_DllColosseum_000002C0(0x119);
        sub_DllColosseum_000002C0(0x11A);
        sub_DllColosseum_000041B8(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x10));
        var_r1 = 1;
block_54:
        M2C_FIELD(arg0, u8 *, 0x2C) = var_r1;
        goto block_160;
    case 1:                                         /* switch 1 */
        if (sub_DllColosseum_000002E0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8)) != 0) {
            if (sub_DllColosseum_0000323C(arg0) != 0) {
                temp_r1 = M2C_FIELD(((s32 *)((u8 *)(&data_DllColosseum_000065A4) + (M2C_FIELD(arg0, u8 *, 0x34) * 0xC))), s32 *, 0);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 4) = temp_r1;
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x2C) == 1) {
                    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0xC);
                    var_r2 = M2C_FIELD(temp_r0_6, u8 *, 0x24);
                    if ((var_r2 != 0) && (var_r2 != 2)) {
                        var_r2 = M2C_FIELD(temp_r0_6, u8 *, 0x34);
                        if ((var_r2 != 0) && (var_r2 != 2)) {
                            var_r2 = M2C_FIELD(temp_r0_6, u8 *, 0x44);
                            if ((var_r2 != 0) && (var_r2 != 2)) {

                            } else {
                                M2C_FIELD(temp_r0_6, s32 *, 0x50) = temp_r1;
                            }
                        } else {
                            M2C_FIELD(temp_r0_6, s32 *, 0x40) = temp_r1;
                        }
                    } else {
                        M2C_FIELD(temp_r0_6, s32 *, 0x30) = temp_r1;
                    }
                    sub_DllColosseum_000032DC(temp_r0_6, 2, (u8 *) var_r2);
                }
            }
            var_r1 = 3;
            goto block_54;
        }
        goto block_160;
    case 2:                                         /* switch 1 */
        if (sub_DllColosseum_000002E8(temp_r0) != 0) {
            var_r1 = M2C_FIELD(arg0, u8 *, 0x2D);
            goto block_54;
        }
        goto block_160;
    case 3:                                         /* switch 1 */
        if (sub_DllColosseum_000045EC(M2C_FIELD(arg0, u8 **, 8)) != 0) {
            sub_DllColosseum_000002F0(2, 8);
            M2C_FIELD(arg0, u8 *, 0x2D) = 4U;
            M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
        }
        goto block_160;
    case 4:                                         /* switch 1 */
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 8);
        if (sub_DllColosseum_000001C8(M2C_FIELD(temp_r5_3, s32 *, 0x5C), 3, M2C_FIELD(temp_r5_3, s32 *, 0xA8)) != 0) {
            if (sub_DllColosseum_000001C8(M2C_FIELD(temp_r5_3, s32 *, 0x5C), 2, M2C_FIELD(temp_r5_3, s32 *, 0xA8)) != 0) {
                var_r6 = 1;
                sub_DllColosseum_000002F8(M2C_FIELD(temp_r5_3, u8 **, 0x10));
            } else {
                goto block_66;
            }
        } else {
block_66:
            var_r6 = 0;
            sub_DllColosseum_000002D0(M2C_FIELD(temp_r5_3, s32 *, 0x10));
        }
        sub_DllColosseum_000002D8(temp_r5_3, var_r6);
        if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
            temp_r5_4 = M2C_FIELD(arg0, u8 **, 8);
            sub_DllColosseum_000002D0(M2C_FIELD(temp_r5_4, s32 *, 0x10));
            sub_DllColosseum_000002D8(temp_r5_4, 0);
            var_r1 = 0x15;
            goto block_54;
        }
        goto block_160;
    case 5:                                         /* switch 1 */
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xC);
        if (M2C_FIELD(temp_r0_7, u8 *, 0x14) != 0) {
            M2C_FIELD(temp_r0_7, u8 *, 0x14) = 0U;
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r6_2 = M2C_FIELD(arg0, u8 **, 8);
            temp_r0_8 = sub_DllColosseum_00000180(M2C_FIELD(temp_r5_5, s32 *, 8));
            if (temp_r0_8 < 4U) {
                temp_r0_9 = M2C_FIELD((temp_r0_8 + temp_r5_5), s8 *, 0xC);
                switch (temp_r0_9) {                /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    var_r3_2 = 0x15;
                    break;
                case 1:                             /* switch 2 */
                    var_r3_2 = 0x17;
                    break;
                case 2:                             /* switch 2 */
                    var_r3_2 = 0x16;
                    break;
                case 3:                             /* switch 2 */
                    var_r3_2 = 0x18;
                    break;
                }
            } else {
                var_r3_2 = 0x19;
            }
            sub_DllColosseum_00000260(temp_r6_2, 2, 0x1B, var_r3_2);
            sub_DllColosseum_00002A30(arg0);
            var_r1 = 6;
            goto block_54;
        }
        goto block_160;
    case 6:                                         /* switch 1 */
        if (sub_DllColosseum_00002938(arg0, 2) != 0) {
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 8);
            sub_DllColosseum_000002F8(M2C_FIELD(temp_r5_6, u8 **, 0x10));
            sub_DllColosseum_000002D8(temp_r5_6, 1);
            temp_r5_7 = M2C_FIELD(arg0, u8 **, 8);
            if (M2C_FIELD(temp_r5_7, s32 *, 0x84) != 0) {
                M2C_FIELD(temp_r5_7, s8 *, 0xAF) = 1;
            }
            sub_DllColosseum_00000300(sub_DllColosseum_00000268(temp_r5_7), 3, 0);
            sub_DllColosseum_00000300(sub_DllColosseum_00000268(temp_r5_7), 2, 1);
            sub_DllColosseum_00002F68(temp_r5_7, 0xFF);
            var_r1 = 4;
            goto block_54;
        }
        goto block_160;
    case 7:                                         /* switch 1 */
        if (sub_DllColosseum_00002870(arg0) != 0) {
            temp_r3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88), s32 *, 0x14);
            sp10 = 0;
            sp24 = 0;
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp14 = 0;
            sp25 = 0;
            sp18 = 0;
            sp1C = 0;
            sp20 = 0;
            sp26 = 0;
            sp28 = 0;
            sp27 = 0;
            sp2C = 0;
            sp30 = 0;
            sp34 = 0;
            sp50 = 0;
            sp0 = (u8 *) (6);
            sp50 = 1;
            sp4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x88), u8 **, 0x1C), s32 *, 0x14);
            sub_DllColosseum_00000308(temp_r3, &sp0, arg0 + 0x36, temp_r3);
            var_r1 = 8;
            goto block_54;
        }
        goto block_160;
    case 9:                                         /* switch 1 */
        if (sub_DllColosseum_00002870(arg0) != 0) {
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x88);
            temp_r2 = M2C_FIELD(temp_r0_10, s32 *, 0x14);
            temp_r0_11 = M2C_FIELD(temp_r0_10, u8 **, 0x1C);
            M2C_FIELD(arg0, s8 *, 0x44) = 5;
            M2C_FIELD(arg0, u8 *, 0x45) = (u8) ((M2C_FIELD(arg0, u8 *, 0x45) & ~0xF) | 0xF0);
            M2C_FIELD(arg0, s16 *, 0x46) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r0_11, s32 *, 0) + 0x12000 + 0x9A0);
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(temp_r0_11, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(temp_r0_11, s32 *, 0) + 0x2D4);
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(temp_r0_11, s32 *, 0) + 0xE80);
            M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0_11, s32 *, 0x180);
            M2C_FIELD(arg0, s32 *, 0x68) = 1;
            sub_DllColosseum_00000310(temp_r2, arg0 + 0x44, temp_r2, 1);
            var_r1 = 0xA;
            goto block_54;
        }
        goto block_160;
    case 8:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x36) != 8) {
block_94:
            sub_DllColosseum_00002C2C(arg0);
            var_r0_2 = 0xB;
        } else {
block_96:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0) = 2;
            var_r0_2 = 0x18;
        }
block_128:
        M2C_FIELD(arg0, u8 *, 0x2C) = var_r0_2;
        goto block_160;
    case 10:                                        /* switch 1 */
        if (M2C_FIELD(arg0, u16 *, 0x86) == 2) {
            goto block_96;
        }
        goto block_94;
        goto block_128;
    case 11:                                        /* switch 1 */
        temp_r6_3 = M2C_FIELD(arg0, u8 **, 8);
        if (M2C_FIELD(temp_r6_3, u8 *, 0xE0) != 0) {
            temp_r5_8 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r0_12 = sub_DllColosseum_00000180(M2C_FIELD(temp_r5_8, s32 *, 8));
            if (temp_r0_12 < 4U) {
                temp_r0_13 = M2C_FIELD((temp_r0_12 + temp_r5_8), s8 *, 0xC);
                switch (temp_r0_13) {               /* switch 3; irregular */
                case 0:                             /* switch 3 */
                    var_r3_3 = 0x15;
                    break;
                case 1:                             /* switch 3 */
                    var_r3_3 = 0x17;
                    break;
                case 2:                             /* switch 3 */
                    var_r3_3 = 0x16;
                    break;
                case 3:                             /* switch 3 */
                    var_r3_3 = 0x18;
                    break;
                }
            } else {
                var_r3_3 = 0x19;
            }
            sub_DllColosseum_00000260(temp_r6_3, 2, 0x1B, var_r3_3);
            sub_DllColosseum_00002A30(arg0);
            sub_DllColosseum_000002F0(2, 8);
            var_r0_2 = 2;
            M2C_FIELD(arg0, u8 *, 0x2D) = 4U;
            goto block_128;
        }
        goto block_160;
    case 12:                                        /* switch 1 */
        if (sub_DllColosseum_00002744(arg0) == 0) {
            temp_r5_9 = M2C_FIELD(arg0, u8 **, 0xC);
            if (M2C_FIELD(temp_r5_9, s32 *, 0x18) == (sub_DllColosseum_00000318(M2C_FIELD(temp_r5_9, s32 *, 8)) - 1)) {
                sub_DllColosseum_000032DC(M2C_FIELD(arg0, u8 **, 0xC), 5);
block_112:
                sub_DllColosseum_000002D0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10));
                sub_DllColosseum_000002D8(M2C_FIELD(arg0, u8 **, 8), 0);
                var_r0_2 = 0xF;
                goto block_128;
            }
        }
        goto block_160;
    case 13:                                        /* switch 1 */
        sub_DllColosseum_000032DC(M2C_FIELD(arg0, u8 **, 0xC), 6);
        var_r0_2 = 0xE;
        goto block_128;
    case 14:                                        /* switch 1 */
        if (sub_DllColosseum_00002744(arg0) == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x1C) == 1) {
                goto block_112;
            }
        }
        goto block_160;
    case 15:                                        /* switch 1 */
        if (sub_DllColosseum_00000320() != 0) {
            temp_r2_2 = M2C_FIELD(arg0, u8 **, 0xC);
            var_r0_3 = 0;
loop_122:
            if (M2C_FIELD((temp_r2_2 + (var_r0_3 * 0x10)), u8 *, 0x24) != 0) {
                var_r0_3 += 1;
                if (var_r0_3 < 3) {
                    goto loop_122;
                }
            } else {
                M2C_FIELD((temp_r2_2 + (var_r0_3 * 0x10)), s32 *, 0x2A) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x10);
            }
            sub_DllColosseum_000032DC(temp_r2_2, 7, temp_r2_2);
        }
        temp_r0_14 = M2C_FIELD(arg0, u8 **, 8);
        if (M2C_FIELD(temp_r0_14, s32 *, 0x84) != 0) {
            M2C_FIELD(temp_r0_14, s8 *, 0xAF) = 1;
        }
        sub_DllColosseum_00000260(temp_r0_14, 3, 0, 0x1D);
        sub_DllColosseum_00000328(&sp0);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) sp0;
        M2C_FIELD(arg0, s32 *, 0x94) = sp4;
        var_r0_2 = 0x10;
        goto block_128;
    case 16:                                        /* switch 1 */
        if (sub_DllColosseum_00002938(arg0, 3) != 0) {
            temp_r0_15 = M2C_FIELD(arg0, u8 **, 0xC);
            if (M2C_FIELD(temp_r0_15, u8 *, 0x15) != 0) {
                M2C_FIELD(temp_r0_15, u8 *, 0x14) = 0U;
                var_r0_2 = 0x11;
                goto block_128;
            }
        }
        goto block_160;
    case 17:                                        /* switch 1 */
        sub_DllColosseum_00000330(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8), 0x14);
        var_r0_2 = 0x12;
        goto block_128;
    case 18:                                        /* switch 1 */
        if (sub_DllColosseum_00000338(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8), 0x14) != 0) {
            M2C_FIELD(arg0, u8 *, 0x2E) = 1U;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0) = 1;
            temp_r5_10 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r0_16 = (u8) sub_DllColosseum_00000180(M2C_FIELD(temp_r5_10, s32 *, 8));
            if ((u32) temp_r0_16 < 4U) {
                var_r0_4 = M2C_FIELD((temp_r0_16 + temp_r5_10), s8 *, 0x10);
            } else {
                sub_DllColosseum_00000198(0, 0, 0);
                var_r0_4 = -1;
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s8 *, 2) = var_r0_4;
            var_r0_2 = 0x15;
            goto block_128;
        }
        goto block_160;
    case 19:                                        /* switch 1 */
        if (sub_DllColosseum_00000320() == 0) {
            sub_DllColosseum_000032DC(M2C_FIELD(arg0, u8 **, 0xC), 8);
        }
        M2C_FIELD(arg0, u8 *, 0x2C) = 4U;
        goto block_160;
    case 20:                                        /* switch 1 */
        if (sub_DllColosseum_00002938(arg0, 5) != 0) {
            var_r0_2 = 0x15;
            goto block_128;
        }
        goto block_160;
    case 21:                                        /* switch 1 */
        temp_r0_17 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0);
        if (temp_r0_17 != 0) {
            if (temp_r0_17 == 1) {
block_155:
                sub_DllColosseum_00000278(2, 0, 8, 0);
                var_r0_2 = 2;
                M2C_FIELD(arg0, u8 *, 0x2D) = 0x18U;
                goto block_128;
            }
        } else {
            sub_DllColosseum_00000330(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8), 0x13);
            sub_DllColosseum_00000328(&sp0);
            M2C_FIELD(arg0, s32 *, 0x90) = (s32) sp0;
            M2C_FIELD(arg0, s32 *, 0x94) = sp4;
            var_r0_2 = 0x16;
            goto block_128;
        }
        goto block_160;
    case 22:                                        /* switch 1 */
        if (sub_DllColosseum_00002938(arg0, 0x1E) != 0) {
            temp_r0_18 = M2C_FIELD(arg0, u8 **, 8);
            if (M2C_FIELD(temp_r0_18, s32 *, 0x84) != 0) {
                M2C_FIELD(temp_r0_18, s8 *, 0xAF) = 1;
            }
            sub_DllColosseum_00000260(temp_r0_18, 3, 0, 0x23);
            temp_r5_11 = M2C_FIELD(arg0, u8 **, 8);
            sub_DllColosseum_000002F8(M2C_FIELD(temp_r5_11, u8 **, 0x10));
            sub_DllColosseum_000002D8(temp_r5_11, 1);
            sub_DllColosseum_00000328(&sp0);
            M2C_FIELD(arg0, s32 *, 0x90) = (s32) sp0;
            M2C_FIELD(arg0, s32 *, 0x94) = sp4;
            M2C_FIELD(arg0, u8 *, 0x2C) = 0x17U;
        }
        if (sub_DllColosseum_00000338(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 8), 0x13) != 0) {
            goto block_155;
        }
        goto block_160;
    case 23:                                        /* switch 1 */
        if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) || (sub_DllColosseum_00002938(arg0, 5) != 0)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0) = 2;
            temp_r5_12 = M2C_FIELD(arg0, u8 **, 8);
            sub_DllColosseum_000002D0(M2C_FIELD(temp_r5_12, s32 *, 0x10));
            sub_DllColosseum_000002D8(temp_r5_12, 0);
            goto block_155;
        }
        goto block_160;
    case 24:                                        /* switch 1 */
        sub_DllColosseum_00001048(arg0);
        goto block_160;
    case 25:                                        /* switch 1 */
        return 0;
    }
}
