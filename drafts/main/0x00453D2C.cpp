//! 0x00453D2C sub_main_00453D2C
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0010FC54(s32 *, int);
extern "C" u8 **sub_main_0012BF74(...);
extern "C" u8 **sub_main_0013FA78(int, u8 **);
extern "C" u32 sub_main_00164710(s32 *);
extern "C" s32 sub_main_001687AC(s32, s32, u8 **);
extern "C" s32 sub_main_0016B6D4(u8 **, int);
extern "C" s32 sub_main_003B274C(s32, u8 **, u32 *);









extern "C" s32 sub_main_00453D2C(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, u8 *arg6, u8 **arg7) {
    u8 sp26;
    u8 sp2A;
    u8 sp2E;
    s32 sp4C;
    s32 sp50;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s16 sp18;
    s8 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s8 sp22;
    s8 sp23;
    u8 sp24;                                       /* compiler-managed */
    u8 sp28;                                       /* compiler-managed */
    u8 sp2C;                                       /* compiler-managed */
    s32 sp30;
    s8 sp34;
    s32 sp38;
    s16 temp_r3;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r3_2;
    s32 temp_r7;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 var_r1;
    u32 var_r4_2;
    u8 **var_r5;
    u32 *temp_r4;

    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    sub_00126174(&sp38, arg1, arg2);
    arg0 = -1U;
    sp4 = -1;
    sp8 = -1;
    M2C_FIELD(&spC, s32 *, 0) = 3;
    M2C_FIELD(&spC, s32 *, 4) = -1;
    M2C_FIELD(&spC, s32 *, 8) = -1;
    temp_r3 = 0xFF | 0xFF00;
    sp20 = temp_r3;
    sp1C = 1;
    sp18 = 0x2D2;
    sp1E = 0xFF;
    sp22 = 0xFF;
    sp30 = (s32) temp_r3;
    var_r3 = 0;
    sp1A = 0;
    sp23 = 1;
    var_r1 = 0;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sp34 = 0;
    do {
        temp_r3_2 = var_r3 + 1;
        var_r1 += 2;
        temp_r4 = (u32 *)((u8 *)(&arg0) + (temp_r3_2 * 2));
        M2C_FIELD(((u32 *)((u8 *)(&arg0) + (var_r3 * 2))), s16 *, 0x24) = 0xFFFF;
        var_r3 = temp_r3_2 + 1;
        M2C_FIELD(temp_r4, s16 *, 0x24) = 0xFFFF;
    } while (var_r1 < 6U);
    sub_main_0010FC54(&sp38, arg3 + arg2 + sp4C);
    var_r4_2 = 0;
    if ((u32) M2C_FIELD(arg5, u16 *, 2) > 0U) {
        do {
            sub_main_00164710(&sp38);
            var_r4_2 += 1;
        } while ((u32) M2C_FIELD(arg5, u16 *, 2) > var_r4_2);
    }
    temp_r0 = sub_main_00164710(&sp38);
    spC = 1;
    arg0 = temp_r0;
    sp4 = 0;
    sp8 = -1;
    M2C_FIELD(&sp10, u32 *, 0) = temp_r0;
    M2C_FIELD(&sp10, s32 *, 4) = 0;
    sp1C = (s16) arg2;
    sp18 = (s16) sp4C;
    sp1A = (s8) sp50;
    var_r5 = sub_main_0013FA78(0xC, arg7);
    if (var_r5 != 0) {
        var_r5 = sub_main_0012BF74(var_r5, M2C_FIELD(*arg7, s32 (**)(u8 **), 0x34)(arg7));
    }
    sub_main_001687AC(sp4C, sp50, var_r5);
    temp_r7 = sub_main_0016B6D4(var_r5, 0x14);
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    switch (temp_r7) {                              /* switch 1; irregular */
    case 0xFF:                                      /* switch 1 */
        sp1E = 2;
        break;
    default:                                        /* switch 1 */
        temp_r0_2 = arg4 & 0xF;
        if (temp_r0_2 != 1) {
            if (temp_r0_2 != 2) {
                if (temp_r7 <= 0x78) {
                    goto block_15;
                }
                if (temp_r7 < 0x88) {
                    sp1E = (s16) ((u32) (M2C_FIELD(arg6, u8 *, 4) << 0x1A) >> 0x1E);
                } else {
                    goto block_16;
                }
            } else {
            case 0xFE:                              /* switch 1 */
block_16:
                sp1E = 1;
            }
        } else {
        case 0x0:                                   /* switch 1 */
block_15:
            sp1E = 0;
        }
        break;
    }
    sp20 = (((u32) (temp_r0 / 800) >> 3) * -0x19) + (temp_r0 >> 8);
    temp_r0_3 = (u32) (arg4 << 0x18) >> 0x1C;
    switch (temp_r0_3) {                            /* switch 2; irregular */
    case 1:                                         /* switch 2 */
        sp22 = 0;
        break;
    case 2:                                         /* switch 2 */
        sp22 = 1;
        break;
    case 3:                                         /* switch 2 */
        sp22 = 2;
        break;
    default:                                        /* switch 2 */
        sub_00126174(0, 0, 0);
        /* fallthrough */
    case 0:                                         /* switch 2 */
        sp22 = (s8) ((u32) (temp_r0 << 0xF) >> 0x1F);
        break;
    }
    sp28 = (s16) arg3;
    sp24 = (s16) arg3;
    sp2A = (s16) arg3;
    sp2C = (s16) arg3;
    sp26 = (s16) arg3;
    sp2E = (s16) arg3;
    temp_r0_4 = _Z12sub_001235A8jPv(0x10, arg7);
    if (temp_r0_4 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_003B274C(temp_r0_4, arg7, &arg0);
    }
    sub_00126174(&sp38);
    return var_r4;
}
