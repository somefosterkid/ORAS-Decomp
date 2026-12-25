//! DllBattleMatch:0x000138B8 sub_DllBattleMatch_000138B8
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


extern "C" s32 sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleMatch_000001C4(s32, int);
extern "C" s32 sub_DllBattleMatch_0000023C(void);
extern "C" s32 sub_DllBattleMatch_000003D4(s32 *);
extern "C" s32 sub_DllBattleMatch_000003DC(void);
extern "C" s32 sub_DllBattleMatch_000003E4(...);
extern "C" s32 sub_DllBattleMatch_00000454(...);
extern "C" s32 sub_DllBattleMatch_000005AC(s32, int);
extern "C" s32 sub_DllBattleMatch_000005CC(s32, int);
extern "C" s32 sub_DllBattleMatch_000005D4(s32);
extern "C" s32 sub_DllBattleMatch_000005DC(...);
extern "C" s32 sub_DllBattleMatch_0000062C(s32, int, int);
extern "C" s32 sub_DllBattleMatch_0000063C(s32, int);
extern "C" s32 sub_DllBattleMatch_00000644(s32 *, s32);
extern "C" s32 sub_DllBattleMatch_000006C4(void);
extern "C" s32 sub_DllBattleMatch_000006EC(s32, u8 *);
extern "C" s32 sub_DllBattleMatch_000006F4(...);
extern "C" s32 sub_DllBattleMatch_000006FC(s32);
extern "C" s32 sub_DllBattleMatch_00000704(...);
extern "C" s32 sub_DllBattleMatch_0000076C(s32, int);
extern "C" s32 sub_DllBattleMatch_000007C4(s32);
extern "C" s32 sub_DllBattleMatch_000007CC(...);
extern "C" s32 sub_DllBattleMatch_0000084C(s32);
extern "C" s32 sub_DllBattleMatch_00000864(...);
extern "C" s32 sub_DllBattleMatch_00000914(s32, int, int);
extern "C" s32 sub_DllBattleMatch_00000BCC(s32, s32, s32);
extern "C" s32 sub_DllBattleMatch_00000BD4(...);
extern "C" s32 sub_DllBattleMatch_0000ED6C(s32, int, int);




























extern "C" u8 sub_DllBattleMatch_000138B8(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r5;
    s32 temp_r5_2;
    u8 *temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    s32 temp_sb;
    u32 temp_r0;
    u32 var_r0_2;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_8;
    u8 *temp_r5_3;

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
            M2C_FIELD(arg0, u8 *, 0x48) = 3U;
        }
        M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
        M2C_FIELD(arg0, u32 *, 0x38) = 0xBU;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 0:                                         /* switch 1 */
        temp_r6 = sub_DllBattleMatch_000006C4();
        temp_r5 = sub_DllBattleMatch_000006F4(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x12000 + 0x9A0);
        temp_r0_2 = arg0 + 0x64;
        temp_r5_2 = sub_DllBattleMatch_00000704(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 8), sub_DllBattleMatch_000006FC(temp_r6), temp_r5);
        sub_DllBattleMatch_000006EC(M2C_FIELD(arg0, s32 *, 0x64), arg0 + 0x54);
        if (temp_r5_2 != 0) {
            M2C_FIELD(arg0, u32 *, 0x38) = 1U;
        } else {
block_37:
            var_r0_2 = 9;
block_29:
            M2C_FIELD(arg0, u32 *, 0x38) = var_r0_2;
        }
        break;
    case 1:                                         /* switch 1 */
        temp_r5_3 = (u8 *) (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x3800);
        temp_r5_4 = temp_r5_3 + 0x194;
        temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x194), s32 (**)(u8 *), 0x10)(temp_r5_4);
        M2C_FIELD(arg0, s32 *, 0x70) = sub_DllBattleMatch_00000454(M2C_FIELD(arg0, s32 *, 0x10), sub_DllBattleMatch_0000084C(temp_r0_3));
        sub_DllBattleMatch_00000864(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x194), s32 (**)(u8 *), 0xC)(temp_r5_4), temp_r0_3);
        if (sub_DllBattleMatch_00000BCC(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x70), temp_r0_3) != 0) {
            var_r0_2 = 2;
        } else {
            goto block_37;
        }
        goto block_29;
    case 2:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x60) == 1) {
            var_r0_2 = 3;
block_41:
            M2C_FIELD(arg0, u8 *, 0x60) = 0U;
            goto block_29;
        }
        break;
    case 3:                                         /* switch 1 */
        temp_r0_4 = *M2C_FIELD(arg0, s32 **, 8);
        temp_r8 = temp_r0_4 + 0x3800 + 0x194;
        temp_r6_2 = temp_r0_4 + 0x12000 + 0x9A0;
        temp_r5_5 = temp_r0_4 + 0x17000 + 0x1BC;
        sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 1);
        temp_r0_5 = sub_DllBattleMatch_0000076C(temp_r5_5, 0);
        if (temp_r0_5 != 0) {
            temp_sb = sub_DllBattleMatch_000005AC(temp_r0_5, 0x19);
            sub_DllBattleMatch_000007CC(temp_r5_5, sub_DllBattleMatch_000007C4(temp_r6_2), temp_sb, 0);
            sub_DllBattleMatch_00000914(temp_r8, 1, 1);
            sub_DllBattleMatch_00000BD4(0x101, (u16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x10), 0, 0);
            sub_DllBattleMatch_00000644(M2C_FIELD(arg0, s32 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
            var_r0_2 = 4;
            M2C_FIELD(arg0, s8 *, 0x50) = 1;
        } else {
            sub_DllBattleMatch_000001BC(0, 0, 0);
            var_r0_2 = 9;
        }
        goto block_29;
    case 4:                                         /* switch 1 */
        temp_r0_6 = sub_DllBattleMatch_000003D4(M2C_FIELD(arg0, s32 **, 8));
        switch (temp_r0_6) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            break;
        case 0:                                     /* switch 2 */
            M2C_FIELD(arg0, s8 *, 0x50) = 0;
            sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 0);
            var_r0_2 = 5;
            goto block_29;
        }
        break;
    case 5:                                         /* switch 1 */
        if (sub_DllBattleMatch_0000062C(M2C_FIELD(arg0, s32 *, 0x64), 0, 3) != 0) {
            var_r0_2 = 6;
        } else {
            goto block_37;
        }
        goto block_29;
    case 6:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x60) == 1) {
            var_r0_2 = 7;
            goto block_41;
        }
        break;
    case 7:                                         /* switch 1 */
        temp_r5_6 = *M2C_FIELD(arg0, s32 **, 8) + 0x17000 + 0x1BC;
        sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 1);
        sub_DllBattleMatch_0000063C(temp_r5_6, 3);
        sub_DllBattleMatch_00000644(M2C_FIELD(arg0, s32 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
        var_r0_2 = 8;
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
        goto block_29;
    case 8:                                         /* switch 1 */
        temp_r0_7 = sub_DllBattleMatch_000003D4(M2C_FIELD(arg0, s32 **, 8));
        if (temp_r0_7 != 0) {
            if (temp_r0_7 != 1) {
                M2C_FIELD(arg0, s8 *, 0x50) = 0;
            }
        } else {
            M2C_FIELD(arg0, s8 *, 0x50) = 0;
            sub_DllBattleMatch_000003E4(sub_DllBattleMatch_000003DC(), 0);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 0x25U;
            }
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
block_54:
            M2C_FIELD(arg0, u32 *, 0x38) = 0xBU;
        }
        break;
    case 9:                                         /* switch 1 */
        sub_DllBattleMatch_0000ED6C(M2C_FIELD(arg0, s32 *, 0x58), 0x1D, 1);
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x14);
        M2C_FIELD(temp_r0_8, s8 *, 0xD0) = 0;
        sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_8, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, u32 *, 0x38) = 0xAU;
        break;
    case 10:                                        /* switch 1 */
        temp_r5_7 = M2C_FIELD(arg0, s32 *, 0x58);
        sub_DllBattleMatch_000005D4(temp_r5_7);
        if (sub_DllBattleMatch_000005DC(sub_DllBattleMatch_0000023C()) == 4) {
            sub_DllBattleMatch_000001C4(temp_r5_7, 1);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 3U;
            }
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            M2C_FIELD(arg0, s8 *, 0x4A) = 7;
            goto block_54;
        }
        break;
    }
    var_r0 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
