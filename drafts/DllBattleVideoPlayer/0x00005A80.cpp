//! DllBattleVideoPlayer:0x00005A80 sub_DllBattleVideoPlayer_00005A80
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoPlayer_00000230(int, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_000003B0(s32);
extern "C" u8 *sub_DllBattleVideoPlayer_00000438(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000440(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattleVideoPlayer_00000480(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000004D8(...);
extern "C" s32 sub_DllBattleVideoPlayer_000004E0(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000004E8(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000530(s32);
extern "C" s32 sub_DllBattleVideoPlayer_000005E8(s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_000005F0(s32);
extern "C" s32 sub_DllBattleVideoPlayer_000005F8(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000600(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000608(u8 *, u8, s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000610(u8 *, s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000013F4(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000022B4(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00002678(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008230(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_0000856C(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00008718(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00008768(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008C04(u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000CC64(u8 *, u8 *, u8);


























extern "C" s32 sub_DllBattleVideoPlayer_00005A80(u8 *arg0, s32 arg1) {
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r7;
    s32 temp_r7_2;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r0_10;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7_3;
    u8 *var_r1;

    temp_r6 = arg0 + 0x10;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x4F8);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x24);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        return 0x14;
    case 0:                                         /* switch 1 */
        temp_r0_2 = sub_DllBattleVideoPlayer_00000438(M2C_FIELD(temp_r6, s32 *, 0x60));
        if ((u32) M2C_FIELD(temp_r0_2, u8 *, 0x192) > 0x65U) {
            sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 6);
            M2C_FIELD(temp_r4, u32 *, 0x24) = 5U;
        } else if (M2C_FIELD(temp_r0_2, u8 *, 0x206) == 0) {
            M2C_FIELD(temp_r4, u32 *, 0x24) = 1U;
        } else {
            sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 7);
            M2C_FIELD(temp_r4, u32 *, 0x24) = 5U;
        }
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return 0x14;
    case 1:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x33) != 1) {
block_17:
            M2C_FIELD(temp_r4, u32 *, 0x24) = 3U;
        } else {
            temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0);
            M2C_FIELD(temp_r0_3, s8 *, 0x14) = 0;
            sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_3, s32 *, 0x10), 0);
            sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 1);
            sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 0xC);
            sub_DllBattleVideoPlayer_000022B4(arg0);
            var_r0 = 2;
block_19:
            M2C_FIELD(temp_r4, u32 *, 0x24) = var_r0;
        }
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return 0x14;
    case 2:                                         /* switch 1 */
        sub_DllBattleVideoPlayer_000005E8(M2C_FIELD(temp_r4, s32 *, 0xC), arg1);
        sub_DllBattleVideoPlayer_000005F0(M2C_FIELD(temp_r4, s32 *, 0xC));
        if (sub_DllBattleVideoPlayer_000005F8(M2C_FIELD(temp_r4, s32 *, 0xC)) != 0) {
            temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x4F8);
            temp_r7 = sub_DllBattleVideoPlayer_00000600(M2C_FIELD(temp_r4, s32 *, 0xC));
            temp_r0_4 = M2C_FIELD(temp_r6_2, u8 ***, 0xC);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                M2C_FIELD(temp_r6_2, u8 ***, 0xC) = 0;
            }
            temp_r0_5 = M2C_FIELD(temp_r6_2, u8 ***, 8);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                M2C_FIELD(temp_r6_2, u8 ***, 8) = 0;
            }
            switch (temp_r7) {                      /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                M2C_FIELD(temp_r4, u8 *, 0x271) = 0U;
                goto block_17;
            case 1:                                 /* switch 2 */
                M2C_FIELD(temp_r4, u8 *, 0x271) = 1U;
                goto block_17;
            default:                                /* switch 2 */
                sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 0);
                sub_DllBattleVideoPlayer_0000856C(M2C_FIELD(temp_r4, u8 **, 0));
                temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0);
                M2C_FIELD(temp_r0_6, s8 *, 0x14) = 1;
                sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_6, s32 *, 0x10), 1);
                sub_DllBattleVideoPlayer_00008C04(arg0, 0x20000002, 1);
                M2C_FIELD(temp_r4, u32 *, 0x24) = 0U;
                return 0xD;
            }
        } else {
            /* Duplicate return node #55. Try simplifying control flow for better match */
            return 0x14;
        }
        break;
    case 3:                                         /* switch 1 */
        temp_r0_7 = M2C_FIELD(temp_r4, u8 **, 0);
        M2C_FIELD(temp_r0_7, s8 *, 0x14) = 0;
        sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_7, s32 *, 0x10), 0);
        sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 1);
        sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 4);
        sub_DllBattleVideoPlayer_000013F4(arg0);
        var_r0 = 4;
        goto block_19;
    case 4:                                         /* switch 1 */
        sub_DllBattleVideoPlayer_000005E8(M2C_FIELD(temp_r4, s32 *, 0xC), arg1);
        sub_DllBattleVideoPlayer_000005F0(M2C_FIELD(temp_r4, s32 *, 0xC));
        if (sub_DllBattleVideoPlayer_000005F8(M2C_FIELD(temp_r4, s32 *, 0xC)) != 0) {
            temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x4F8);
            temp_r7_2 = sub_DllBattleVideoPlayer_00000600(M2C_FIELD(temp_r4, s32 *, 0xC));
            temp_r0_8 = M2C_FIELD(temp_r6_3, u8 ***, 0xC);
            if (temp_r0_8 != 0) {
                M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
                M2C_FIELD(temp_r6_3, u8 ***, 0xC) = 0;
            }
            temp_r0_9 = M2C_FIELD(temp_r6_3, u8 ***, 8);
            if (temp_r0_9 != 0) {
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
                M2C_FIELD(temp_r6_3, u8 ***, 8) = 0;
            }
            if (temp_r7_2 != 0) {
                if (temp_r7_2 != 1) {
                    /* Duplicate return node #38. Try simplifying control flow for better match */
                    sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 0);
                    sub_DllBattleVideoPlayer_0000856C(M2C_FIELD(temp_r4, u8 **, 0));
                    temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0);
                    M2C_FIELD(temp_r0_6, s8 *, 0x14) = 1;
                    sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_6, s32 *, 0x10), 1);
                    sub_DllBattleVideoPlayer_00008C04(arg0, 0x20000002, 1);
                    M2C_FIELD(temp_r4, u32 *, 0x24) = 0U;
                    return 0xD;
                }
                if (sub_DllBattleVideoPlayer_00002678(arg0, 0) != 0) {
                    goto block_42;
                }
                goto block_43;
                /* Duplicate return node #55. Try simplifying control flow for better match */
                return 0x14;
            }
            if (sub_DllBattleVideoPlayer_00002678(arg0, 1) == 0) {
block_43:
                sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 5);
                M2C_FIELD(temp_r4, u32 *, 0x24) = 5U;
            } else {
block_42:
                M2C_FIELD(temp_r4, u32 *, 0x24) = 6U;
            }
            /* Duplicate return node #55. Try simplifying control flow for better match */
            return 0x14;
        }
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return 0x14;
    case 5:                                         /* switch 1 */
        if (sub_DllBattleVideoPlayer_00008718(M2C_FIELD(temp_r4, s32 *, 4)) != 0) {
            sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 0);
            sub_DllBattleVideoPlayer_0000856C(M2C_FIELD(temp_r4, u8 **, 0));
            sub_DllBattleVideoPlayer_00008C04(arg0, 0x20000002, 1);
            M2C_FIELD(temp_r4, u32 *, 0x24) = 0U;
            return 0xD;
        }
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return 0x14;
    case 6:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x33) != 0) {
            var_r1 = temp_r4 + 0xA0;
        } else {
            temp_r0_10 = M2C_FIELD(temp_r6, u8 *, 0x22);
            if ((u32) temp_r0_10 < 0x64U) {
                var_r1 = M2C_FIELD((temp_r6 + (temp_r0_10 * 4)), u8 **, 0x64);
            } else {
                sub_DllBattleVideoPlayer_00000218(0, 0, 0);
                var_r1 = M2C_FIELD(temp_r6, u8 **, 0x64);
            }
        }
        sub_DllBattleVideoPlayer_0000CC64(M2C_FIELD(temp_r4, u8 **, 0), var_r1, M2C_FIELD(temp_r4, u8 *, 0x271));
        sub_DllBattleVideoPlayer_00008230(arg0);
        M2C_FIELD(temp_r4, u32 *, 0x24) = 7U;
        /* Duplicate return node #55. Try simplifying control flow for better match */
        return 0x14;
    case 7:                                         /* switch 1 */
        temp_r0_11 = sub_DllBattleVideoPlayer_00000530(M2C_FIELD(temp_r4, s32 *, 0x10));
        if (temp_r0_11 != 0) {
            if (temp_r0_11 != 1) {
                /* Duplicate return node #55. Try simplifying control flow for better match */
                return 0x14;
            }
            temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x4F8);
            temp_r0_12 = M2C_FIELD(temp_r6_4, s32 *, 0x10);
            if (temp_r0_12 != 0) {
                sub_DllBattleVideoPlayer_000003B0(temp_r0_12);
                _ZdlPv();
                M2C_FIELD(temp_r6_4, s32 *, 0x10) = 0;
            }
            goto block_65;
        }
        temp_r7_3 = M2C_FIELD(arg0, u8 **, 0x4F8);
        temp_r0_13 = M2C_FIELD(temp_r7_3, s32 *, 0x10);
        if (temp_r0_13 != 0) {
            sub_DllBattleVideoPlayer_000003B0(temp_r0_13);
            _ZdlPv();
            M2C_FIELD(temp_r7_3, s32 *, 0x10) = 0;
        }
        M2C_FIELD(temp_r4, u32 *, 0x24) = 0U;
        if (sub_DllBattleVideoPlayer_000004D8(M2C_FIELD(arg0, s32 *, 0x70), arg0 + 0x2C8, *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 **, 0x1C) + 0x14C00 + 0x368) != 0) {
            M2C_FIELD((arg0 + 0x10), s8 *, 0x4D0) = 1;
            if (sub_DllBattleVideoPlayer_00000608(temp_r6 + 0x2B8, M2C_FIELD(temp_r4, u8 *, 0x271), M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 8)) != 0) {
                sub_DllBattleVideoPlayer_00000610(temp_r6 + 0x2B8, M2C_FIELD(temp_r6, s32 *, 0x4D4), 0);
                sub_DllBattleVideoPlayer_000004E0(temp_r6 + 0x2B8);
                sub_DllBattleVideoPlayer_000004E8(M2C_FIELD(temp_r6, s32 *, 0x2F4), 0xA);
                M2C_FIELD(temp_r6, s8 *, 0x24) = 1;
                M2C_FIELD(temp_r6, s32 *, 0x14) = 0x17;
                sub_DllBattleVideoPlayer_00000230(2, 0, 8, 0);
                M2C_FIELD(arg0, s32 *, 0x28) = 1;
                return 2;
            }
            goto block_65;
        }
block_65:
        temp_r0_14 = M2C_FIELD(temp_r4, u8 **, 0);
        M2C_FIELD(temp_r0_14, s8 *, 0x14) = 1;
        sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_14, s32 *, 0x10), 1);
        /* Duplicate return node #45. Try simplifying control flow for better match */
        sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 0, 0xB3, 0);
        sub_DllBattleVideoPlayer_0000856C(M2C_FIELD(temp_r4, u8 **, 0));
        sub_DllBattleVideoPlayer_00008C04(arg0, 0x20000002, 1);
        M2C_FIELD(temp_r4, u32 *, 0x24) = 0U;
        return 0xD;
    }
}
