//! 0x002AA73C sub_main_002AA73C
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 **sub_main_00179C84(u32, s32);
extern "C" u32 sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0018BCBC(s32 * *);
extern "C" u32 sub_main_0022D57C(...);
extern "C" u32 sub_main_0023473C(...);
extern "C" s32 sub_main_00234980(u8 *);
extern "C" s32 sub_main_00242FA4(u8 *);
extern "C" s32 **sub_main_002A1348(s32 * *, s32 *, s32 * *);
extern "C" s32 sub_main_002A14AC(...);
extern "C" s32 sub_main_002A1750(u8 *, s32 **);
extern "C" u32 sub_main_002A8FB4(u32);
extern "C" u32 sub_main_002AA184(u32);
extern "C" s32 sub_main_002AC9C0(u8 *, int);
extern "C" u32 sub_main_004ACCE8(...);
extern "C" u32 sub_main_004B14CC(u8 *);
extern "C" s32 sub_main_0056E45C(s32 * *);




















extern s32 data_00598E78;
extern s32 data_005D52F4;
extern s32 data_005D8598;
extern s32 data_0060EF28;
extern u8 **data_00612588;
extern s32 data_006699FC;
extern s32 data_0066AB78;

extern "C" void sub_main_002AA73C(u8 *arg0, u8 *arg1) {
    s32 sp24;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 *sp10;
    s32 *sp20;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **var_r5_2;
    s32 var_r7;
    s32 *var_r0_2;
    s32 *var_r0_4;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r5_3;
    s32 temp_r7;
    s32 var_r4;
    s8 var_r5;
    u16 temp_r0_4;
    u16 temp_r2;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_7;
    u32 var_r0;
    u32 var_r0_5;
    u8 temp_r5;
    u8 **temp_r5_2;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *var_r0_3;

    var_r5 = 0;
    var_r0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0xC)(arg1) - 5;
    switch (var_r0) {                               /* switch 1 */
    default:                                        /* switch 1 */
    case 2:                                         /* switch 1 */
    case 5:                                         /* switch 1 */
    case 6:                                         /* switch 1 */
    case 7:                                         /* switch 1 */
block_54:
        if (var_r5 != 0) {
block_55:
            temp_sb = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(var_r0)), u8 **, 0x1C);
            temp_r5 = (u8) M2C_FIELD(arg0, u16 *, 0x98);
            var_r7 = 0;
            temp_r0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1);
            switch (temp_r0) {                      /* switch 2; irregular */
            case 9:                                 /* switch 2 */
                if ((temp_r5 != 4) && (temp_r5 != 5) && (temp_r5 != 3)) {

                } else if (sub_main_004B14CC(arg0) == 0) {
                    var_r7 = 2;
                    sub_main_00234980(temp_sb);
                }
                break;
            case 6:                                 /* switch 2 */
                if (temp_r5 == 3) {
block_68:
                    var_r7 = 1;
                    sub_main_00234980(temp_sb);
                }
                break;
            case 8:                                 /* switch 2 */
                if (temp_r5 == 3) {
                    goto block_68;
                }
                break;
            }
            if (M2C_FIELD(temp_sb, s32 (**)(s32 *, s32), 0x78) != 0) {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
                if (((u32) (temp_r1 << 0xA) >> 0xA) != 0) {
                    sp4 = temp_r1;
                } else {
                    sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
                    sp4 = 0;
                }
                M2C_FIELD(temp_sb, s32 (**)(s32 *, s32), 0x78)(&sp4, var_r7);
            }
        }
        break;
    case 0:                                         /* switch 1 */
        if (sub_main_004ACCE8(arg0) != 0) {
            sub_main_002AC9C0(arg0, 5);
            sub_main_00242FA4(arg0);
        }
        break;
    case 8:                                         /* switch 1 */
        temp_r7 = M2C_FIELD(arg1, s32 *, 0x38);
        temp_r0_2 = sub_main_00171F48(var_r0);
        if (temp_r0_2 != 0) {
            var_r0_2 = M2C_FIELD(&data_006699FC, s32 * *, 8) + (temp_r0_2 * 4);
        } else {
            var_r0_2 = (s32 *)((u8 *)(&data_006699FC) + 0xC);
        }
        if (temp_r7 == *var_r0_2) {
            temp_r0_3 = sub_main_004B14CC(arg0);
            if (temp_r0_3 != 0) {
                sub_main_001712AC(&data_0066AB78, 1, sub_main_00171F48(sub_main_0022D57C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(temp_r0_3)), s32 *, 0x24), arg0)));
                temp_r5_2 = data_00612588;
                sub_main_0018BCBC(&sp10);
                if ((M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, s32 **), 8)(temp_r5_2, &sp10) != 0) && (sp24 != 0)) {
                    M2C_FIELD(arg0, s32 *, 0x8C) = M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, s32), 0x1C)(temp_r5_2, *sp20 + 8);
                }
                sub_main_0056E45C(&sp10);
            }
        }
        break;
    case 1:                                         /* switch 1 */
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
        var_r0_3 = arg0;
        if (temp_r1_2 != 0) {
            var_r0_3 = (u8 *) sub_main_004ACCE8(var_r0_3, temp_r1_2);
        }
block_48:
        var_r0 = sub_main_002AA184((u32) var_r0_3);
        goto block_55;
    case 4:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u16 *, 0x30) & 0x10) {
            temp_r0_4 = M2C_FIELD(arg0, u16 *, 0x98);
            if (((u8) temp_r0_4 != 4) && ((u8) temp_r0_4 != 5)) {
                sub_main_002AC9C0(arg0, 4);
            }
        }
        var_r5_2 = 0;
        if (sub_main_004ACCE8(arg0) != 0) {
            temp_r0_5 = sub_main_0018490C(0x20);
            if (temp_r0_5 != 0) {
                temp_r0_6 = sub_main_00171F48(temp_r0_5);
                if (temp_r0_6 != 0) {
                    var_r0_4 = M2C_FIELD(&data_006699FC, s32 * *, 8) + (temp_r0_6 * 4);
                } else {
                    var_r0_4 = (s32 *)((u8 *)(&data_006699FC) + 0xC);
                }
                var_r5_2 = sub_main_00179C84(temp_r0_5, *var_r0_4);
                M2C_FIELD(var_r5_2, s32 **, 0) = &data_005D8598;
                M2C_FIELD(var_r5_2, s32 *, 0x18) = 0;
                M2C_FIELD(var_r5_2, s8 *, 0x1C) = 1;
                M2C_FIELD(var_r5_2, s32 *, 0x14) = 0;
                M2C_FIELD(var_r5_2, s32 **, 0x10) = &data_005D52F4;
                sub_main_002A14AC(((s32 **) &M2C_FIELD(var_r5_2, u8 *, 0x10)), arg0);
            }
            if (M2C_FIELD(&data_0060EF28, s32 (**)(s32 **), 0x44) != 0) {
                M2C_FIELD(&data_0060EF28, s32 (**)(s32 **), 0x44)(var_r5_2);
            }
        }
        var_r0_3 = (u8 *) sub_main_004B14CC(arg0);
        if (var_r0_3 != (u8 *)1) {
            var_r0_3 = (u8 *) sub_main_0023473C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48((u32) var_r0_3)), s32 *, 0x1C), arg0);
        }
        if (var_r5_2 != 0) {
            if (M2C_FIELD(&data_0060EF28, s32 (**)(s32 **), 0x48) != 0) {
                M2C_FIELD(&data_0060EF28, s32 (**)(s32 **), 0x48)(var_r5_2);
            }
            var_r0_3 = M2C_FIELD(*var_r5_2, u8 *(**)(s32 **), 4)(var_r5_2);
        }
        goto block_48;
    case 3:                                         /* switch 1 */
        if ((arg1 != 0) && (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1) == 8)) {
            var_r0 = (u32) arg1;
        } else {
            var_r0 = 0;
        }
        var_r5 = M2C_FIELD(var_r0, s8 *, 0x28);
        goto block_54;
    }
    temp_sb_2 = M2C_FIELD(arg0, u8 **, 0x224);
    temp_r0_7 = sub_main_004B14CC(arg0);
    if (temp_r0_7 != 0) {
        var_r0_5 = sub_main_002A8FB4(temp_r0_7);
        if (var_r0_5 == 1) {
            var_r0_5 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1);
            if (var_r0_5 != 6) {
                goto block_79;
            }
            goto block_81;
        }
block_79:
        if ((sub_main_002A8FB4(var_r0_5) != 1) && (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1) == 0xD)) {
            goto block_81;
        }
        goto block_93;
    }
    if ((M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1) != 8) || (temp_r2 = M2C_FIELD(arg0, u16 *, 0x98), (M2C_FIELD(temp_sb_2, u8 *, 0x44) == (u8) temp_r2)) || ((u8) temp_r2 != 3)) {
block_93:
        var_r4 = 0;
    } else {
block_81:
        var_r4 = 1;
        temp_r5_3 = temp_sb_2 + 4;
        sub_main_002A14AC(temp_sb_2 + 0x14, arg0);
        if (M2C_FIELD(&data_0060EF28, s32 (**)(s32), 0x38) != 0) {
            M2C_FIELD(&data_0060EF28, s32 (**)(u8 *), 0x38)(temp_r5_3);
        }
        spC = 0;
        temp_r0_8 = sub_main_002A1348(&sp20, &spC, &sp20);
        *temp_r0_8 = &data_005D52F4;
        sub_main_002A1750(temp_r5_3 + 0x10, temp_r0_8);
        _ZN22Unk_main_Base_002A146CD1Ev(&sp20);
    }
    if ((var_r4 == 0) && (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), u32 (**)(u8 *), 0xC)(arg1) == 9)) {
        temp_r4 = temp_sb_2 + 0x24;
        sub_main_002A14AC(temp_sb_2 + 0x34, arg0);
        if (M2C_FIELD(&data_0060EF28, s32 (**)(s32), 0x38) != 0) {
            M2C_FIELD(&data_0060EF28, s32 (**)(u8 *), 0x38)(temp_r4);
        }
        sp8 = 0;
        temp_r0_9 = sub_main_002A1348(&sp10, &sp8, &sp10);
        *temp_r0_9 = &data_005D52F4;
        sub_main_002A1750(temp_r4 + 0x10, temp_r0_9);
        _ZN22Unk_main_Base_002A146CD1Ev(&sp10);
    }
}
