//@flags: fpreg
//! DllBattleMatch:0x00007144 sub_DllBattleMatch_00007144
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBattleMatch_000001C4(s32, int);
extern "C" s32 sub_DllBattleMatch_0000023C(void);
extern "C" s32 sub_DllBattleMatch_000003D4(s32 *);
extern "C" s32 sub_DllBattleMatch_000003DC(void);
extern "C" s32 sub_DllBattleMatch_000003E4(...);
extern "C" s32 sub_DllBattleMatch_000003FC(s32, int, int, int);
extern "C" s32 sub_DllBattleMatch_000005AC(s32, int);
extern "C" s32 sub_DllBattleMatch_000005CC(...);
extern "C" s32 sub_DllBattleMatch_000005D4(s32);
extern "C" s32 sub_DllBattleMatch_000005DC(void);
extern "C" s32 sub_DllBattleMatch_00000644(s32 *, s32);
extern "C" s32 sub_DllBattleMatch_000006AC(s32);
extern "C" s32 sub_DllBattleMatch_000006B4(...);
extern "C" s32 sub_DllBattleMatch_000006BC(s32, u8);
extern "C" s32 sub_DllBattleMatch_000007C4(int);
extern "C" s32 sub_DllBattleMatch_000007CC(...);
extern "C" s32 sub_DllBattleMatch_000007D4(int, u8);
extern "C" s32 sub_DllBattleMatch_00007764(u8 *);
extern "C" s32 sub_DllBattleMatch_0000EB04(u8 *, int);
extern "C" s32 sub_DllBattleMatch_0000EC38(s32, int);
extern "C" s32 sub_DllBattleMatch_0000ED6C(s32, int, int);
extern "C" s32 sub_DllBattleMatch_0000F3B0(s32, int);






















typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_000171D0;
extern "C" u8 sub_DllBattleMatch_00007144(u8 *arg0) {
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_2;
    u32 temp_r0;
    u32 var_r0_2;
    u8 temp_r0_10;
    u8 temp_r0_3;
    u8 var_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_9;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 0:                                         /* switch 1 */
        temp_r6 = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x17000 + 0x1BC;
        temp_r5 = sub_DllBattleMatch_000005AC(M2C_FIELD(arg0, s32 *, 0x24), 0x19);
        if (temp_r5 == sub_DllBattleMatch_000006BC(temp_r6, M2C_FIELD(arg0, u8 *, 0x61))) {
            var_r0_2 = 6;
        } else {
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_2, s8 *, 0xD0) = 0;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_2, s32 *, 0xCC), 0);
            sub_DllBattleMatch_0000ED6C(M2C_FIELD(arg0, s32 *, 0x58), 0x50, 2);
            var_r0_2 = 1;
        }
block_53:
        M2C_FIELD(arg0, u32 *, 0x38) = var_r0_2;
        break;
    case 1:                                         /* switch 1 */
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    sub_DllBattleMatch_000005D4(var_r0_2);
        sub_DllBattleMatch_0000023C();
        if (sub_DllBattleMatch_000005DC() == 4) {
            sub_DllBattleMatch_000001C4(temp_r5_2, 1);
            temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x58);
            sub_DllBattleMatch_000003FC(temp_r5_3, 1, 7, 0x30);
            sub_DllBattleMatch_000003FC(temp_r5_3, 1, 9, 0x31);
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 0x15);
            var_r0_2 = 2;
block_43:
            M2C_FIELD(arg0, u8 *, 0x60) = 0U;
            goto block_53;
        }
        break;
    case 2:                                         /* switch 1 */
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x60);
        switch (temp_r0_3) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 1);
            sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(M2C_FIELD(arg0, s32 *, 0x58)), 0);
            sub_DllBattleMatch_0000EC38(M2C_FIELD(arg0, s32 *, 0x58), 0x51);
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_4, s8 *, 0xD0) = 1;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_4, s32 *, 0xCC));
            var_r0_2 = 3;
            M2C_FIELD(arg0, u8 *, 0x60) = 0U;
            goto block_53;
        case 2:                                     /* switch 2 */
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 3);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
block_28:
                M2C_FIELD(arg0, u8 *, 0x48) = 4U;
            }
block_51:
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            M2C_FIELD(arg0, u32 *, 0x38) = 0xDU;
            break;
        }
        break;
    case 3:                                         /* switch 1 */
        sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 1);
        temp_r0_5 = *M2C_FIELD(arg0, s32 **, 8);
        temp_r7 = temp_r0_5 + 0x17000 + 0x1BC;
        temp_r6_2 = temp_r0_5 + 0x12000 + 0x9A0;
        temp_r5_4 = sub_DllBattleMatch_000005AC(M2C_FIELD(arg0, s32 *, 0x24), 0x19);
        sub_DllBattleMatch_000007CC(temp_r7, sub_DllBattleMatch_000007C4(temp_r6_2), temp_r5_4, M2C_FIELD(arg0, u8 *, 0x61));
        sub_DllBattleMatch_00000644(M2C_FIELD(arg0, s32 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
        var_r0_2 = 4;
        goto block_53;
    case 4:                                         /* switch 1 */
        temp_r0_6 = sub_DllBattleMatch_000003D4(M2C_FIELD(arg0, s32 **, 8));
        switch (temp_r0_6) {                        /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            break;
        case 0:                                     /* switch 3 */
            M2C_FIELD(arg0, s8 *, 0x50) = 0;
            sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 0);
            sub_DllBattleMatch_0000ED6C(M2C_FIELD(arg0, s32 *, 0x58), 0x52, 1);
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_7, s8 *, 0xD0) = 0;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_7, s32 *, 0xCC), 0);
            var_r0_2 = 5;
block_60:
            M2C_FIELD(arg0, u8 *, 0x60) = 0U;
            goto block_53;
        }
        break;
    case 5:                                         /* switch 1 */
        temp_r5_5 = M2C_FIELD(arg0, s32 *, 0x58);
        sub_DllBattleMatch_000005D4(temp_r5_5);
        sub_DllBattleMatch_0000023C();
        if (sub_DllBattleMatch_000005DC() == 4) {
            sub_DllBattleMatch_000001C4(temp_r5_5, 1);
            if (M2C_FIELD(arg0, u8 *, 0x60) == 3) {
block_62:
                sub_DllBattleMatch_00007764(arg0);
            }
        }
        break;
    case 6:                                         /* switch 1 */
        temp_r0_8 = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C);
        temp_r5_6 = sub_DllBattleMatch_000007D4(temp_r0_8 + 0x17000 + 0x1BC, M2C_FIELD(arg0, u8 *, 0x61));
        if (temp_r5_6 != sub_DllBattleMatch_000007C4(temp_r0_8 + 0x12000 + 0x9A0)) {
            sub_DllBattleMatch_0000ED6C(M2C_FIELD(arg0, s32 *, 0x58), 0x53, 2);
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_9, s8 *, 0xD0) = 0;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_9, s32 *, 0xCC), 0);
            var_r0_2 = 7;
            goto block_53;
        }
        goto block_62;
    case 7:                                         /* switch 1 */
        temp_r5_7 = M2C_FIELD(arg0, s32 *, 0x58);
        sub_DllBattleMatch_000005D4(temp_r5_7);
        sub_DllBattleMatch_0000023C();
        if (sub_DllBattleMatch_000005DC() == 4) {
            sub_DllBattleMatch_000001C4(temp_r5_7, 1);
            temp_r5_8 = M2C_FIELD(arg0, s32 *, 0x58);
            sub_DllBattleMatch_000003FC(temp_r5_8, 1, 7, 0x30);
            sub_DllBattleMatch_000003FC(temp_r5_8, 1, 9, 0x31);
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 0x15);
            var_r0_2 = 8;
            goto block_43;
        }
        break;
    case 8:                                         /* switch 1 */
        temp_r0_10 = M2C_FIELD(arg0, u8 *, 0x60);
        switch (temp_r0_10) {                       /* switch 4; irregular */
        case 1:                                     /* switch 4 */
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 1);
            sub_DllBattleMatch_0000EC38(M2C_FIELD(arg0, s32 *, 0x58), 0x54);
            temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_11, s8 *, 0xD0) = 1;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_11, s32 *, 0xCC), 1);
            sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(M2C_FIELD(arg0, s32 *, 0x58)), 0);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 0x1DU;
            }
            var_r0_2 = 0xD;
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            goto block_53;
        case 2:                                     /* switch 4 */
            sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, s32 *, 0x58), 3);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                goto block_28;
            }
            goto block_51;
        }
        break;
    case 9:                                         /* switch 1 */
        sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 1);
        temp_r0_12 = *M2C_FIELD(arg0, s32 **, 8);
        temp_r7_2 = temp_r0_12 + 0x17000 + 0x1BC;
        temp_r6_3 = temp_r0_12 + 0x12000 + 0x9A0;
        temp_r5_9 = sub_DllBattleMatch_000005AC(M2C_FIELD(arg0, s32 *, 0x24), 0x19);
        sub_DllBattleMatch_000007CC(temp_r7_2, sub_DllBattleMatch_000007C4(temp_r6_3), temp_r5_9, M2C_FIELD(arg0, u8 *, 0x61));
        sub_DllBattleMatch_00000644(M2C_FIELD(arg0, s32 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
        var_r0_2 = 0xA;
        goto block_53;
    case 10:                                        /* switch 1 */
        temp_r0_13 = sub_DllBattleMatch_000003D4(M2C_FIELD(arg0, s32 **, 8));
        if (temp_r0_13 != 0) {
            if (temp_r0_13 != 1) {
                M2C_FIELD(arg0, s8 *, 0x50) = 0;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x50) = 0;
            sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 0);
            var_r0_2 = 0xB;
            goto block_53;
        }
        break;
    case 11:                                        /* switch 1 */
        if (sub_DllBattleMatch_0000EB04(arg0, 0x3E8) != 0) {
            sub_DllBattleMatch_0000EC38(M2C_FIELD(arg0, s32 *, 0x58), 0x55);
            temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD(temp_r0_14, s8 *, 0xD0) = 0;
            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_14, s32 *, 0xCC), 0);
            var_r0_2 = 0xC;
            goto block_60;
        }
        break;
    case 12:                                        /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x60) == 3) {
            goto block_62;
        }
        break;
    }
    var_r0 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
