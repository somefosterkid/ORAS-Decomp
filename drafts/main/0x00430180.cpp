//! 0x00430180 sub_main_00430180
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


extern "C" s32 sub_00126174(s32 *, s32 b, s32 c);
extern "C" s32 sub_main_0014643C(s32 *);
extern "C" s32 sub_main_003AB5A0(u8 *);
extern "C" s32 sub_main_003AB5B0(u8 *);
extern "C" s32 sub_main_00428B30(u8 *);
extern "C" s32 sub_main_00428C2C(u8 *, s32, s32);
extern "C" s32 sub_main_00428F14(u8 *);
extern "C" s32 sub_main_00429004(u8 *, s8, s32, s32);
extern "C" s32 sub_main_00429C3C(void);
extern "C" s32 sub_main_0042C580(s32);
extern "C" s32 sub_main_004304BC(u8 *);











extern s32 data_005A5FF4;
extern s32 data_00617970;

extern "C" void sub_main_00430180(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0_8;
    s32 temp_r5;
    u16 temp_r0_5;
    u32 temp_r0_2;
    u8 temp_r0_10;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x20);
    if (temp_r0 != 0) {
        sub_main_00428C2C(temp_r0, arg1, arg2);
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x78);
    switch (temp_r0_2) {                            /* switch 1 */
    default:                                        /* switch 1 */
        return;
    case 0:                                         /* switch 1 */
        M2C_FIELD(arg0, s8 *, 0x82) = 1;
        M2C_FIELD(arg0, u32 *, 0x78) = 1U;
        /* fallthrough */
    case 1:                                         /* switch 1 */
        M2C_FIELD(arg0, u32 *, 0x78) = 2U;
        /* fallthrough */
    case 2:                                         /* switch 1 */
        sub_main_004304BC(arg0);
        M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        /* fallthrough */
    case 3:                                         /* switch 1 */
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x20);
        if (temp_r0_3 != 0) {
            sub_main_00429004(temp_r0_3, M2C_FIELD(arg0, s8 *, 0x18), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        }
        M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        /* fallthrough */
    case 4:                                         /* switch 1 */
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x20);
        if (temp_r0_4 != 0) {
            temp_r1 = M2C_FIELD(temp_r0_4, u8 *, 0x130);
            switch (temp_r1) {                      /* switch 2; irregular */
            case 2:                                 /* switch 2 */
            case 4:                                 /* switch 2 */
            case 3:                                 /* switch 2 */
                if (M2C_FIELD(temp_r0_4, s32 *, 0x10) == 0) {
                default:                            /* switch 2 */
                    if (M2C_FIELD(temp_r0_4, u8 *, 0x105) != 0) {
block_32:
                        sub_main_0042C580(M2C_FIELD(arg0, s32 *, 0x24));
                        M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
                        return;
                    }
                }
                break;
            case 7:                                 /* switch 2 */
                if (M2C_FIELD(*M2C_FIELD(&data_00617970, u8 ***, 0x24), s32 (**)(u8 **), 0x40)(M2C_FIELD(&data_00617970, u8 ***, 0x24)) != 0) {

                } else {
                    goto block_32;
                }
                break;
            }
        }
        break;
    case 5:                                         /* switch 1 */
        if ((s32) M2C_FIELD(&data_00617970, s32 *, 0xC) > 0) {
            temp_r5 = M2C_FIELD(((s32 *)((u8 *)(&data_00617970) + 8)), s32 *, 8);
            temp_r6 = M2C_FIELD(M2C_FIELD(&data_00617970, u8 **, 8), u8 **, 0x1038);
            if (temp_r6 != 0) {
                if (temp_r5 == 0) {
                    sub_00126174((s32 *)((u8 *)(&data_005A5FF4) - 0x164), 0x2CE, (s32)(&data_005A5FF4));
                }
                temp_r0_5 = (u16) temp_r5;
                if ((M2C_FIELD(temp_r6, u16 *, 0x410) == temp_r0_5) && (temp_r0_5 != 0)) {
                    /* Duplicate return node #41. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s8 *, 0x81) = 1;
                    M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
                    return;
                }
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x81) = 1;
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
            return;
        }
        break;
    case 7:                                         /* switch 1 */
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x20);
        temp_r5_2 = arg0 + 0x60;
        if (temp_r0_6 != 0) {
            temp_r0_7 = M2C_FIELD(temp_r0_6, u8 **, 0x6C);
            if (temp_r0_7 != 0) {
                M2C_FIELD(temp_r0_7, s8 *, 0x35) = 1;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x3C;
        sub_main_0014643C(&sp0);
        M2C_FIELD(temp_r5_2, s32 *, 8) = sp0;
        M2C_FIELD(temp_r5_2, s32 *, 0xC) = sp4;
        M2C_FIELD(temp_r5_2, s8 *, 0x15) = 1;
        /* Duplicate return node #50. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        return;
    case 8:                                         /* switch 1 */
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x7C);
        if (temp_r0_8 > 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_r0_8 - 1);
        } else {
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x20);
            if (temp_r0_9 != 0) {
                sub_main_00428F14(temp_r0_9);
            }
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
            return;
        }
        break;
    case 9:                                         /* switch 1 */
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x20);
        if (temp_r5_3 != 0) {
            temp_r0_10 = M2C_FIELD(temp_r5_3, u8 *, 0x130);
            if ((temp_r0_10 != 2) && (temp_r0_10 != 4) && (temp_r0_10 != 3)) {
                if (sub_main_003AB5A0(temp_r5_3) != 0) {

                } else if ((sub_main_003AB5B0(temp_r5_3) == 0) && (M2C_FIELD(temp_r5_3, s32 *, 0x10) == 0)) {
                    goto block_60;
                }
            } else if (M2C_FIELD(temp_r5_3, s8 *, 0x107) != 0) {
block_60:
                sub_main_00428B30(M2C_FIELD(arg0, u8 **, 0x20));
                if ((M2C_FIELD(arg0, s32 *, 0x24) != 0) && (M2C_FIELD(&data_00617970, u8 **, 8) != 0)) {
                    sub_main_00429C3C();
                }
                goto block_63;
            }
        } else {
block_63:
            M2C_FIELD(arg0, u8 *, 0x80) = 1U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
            M2C_FIELD(arg0, s8 *, 0x75) = 0;
            /* Duplicate return node #50. Try simplifying control flow for better match */
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
            return;
        }
        return;
    case 10:                                        /* switch 1 */
        M2C_FIELD(arg0, s8 *, 0x75) = 0;
        return;
    }
}
