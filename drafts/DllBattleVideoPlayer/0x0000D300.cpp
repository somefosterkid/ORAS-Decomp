//! DllBattleVideoPlayer:0x0000D300 sub_DllBattleVideoPlayer_0000D300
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattleVideoPlayer_00000898(...);
extern "C" s32 sub_DllBattleVideoPlayer_000009C8(...);
extern "C" s32 sub_DllBattleVideoPlayer_000009D0(...);
extern "C" s32 sub_DllBattleVideoPlayer_000009D8(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_000009E0(u8 **, s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_000009E8(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_000009F0(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_000009F8(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A00(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A08(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A10(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A18(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A20(u8 **);
extern "C" s32 sub_DllBattleVideoPlayer_00000A28(u8 **);














extern "C" s32 sub_DllBattleVideoPlayer_0000D300(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u32 var_r4;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r6;

    if (M2C_FIELD(arg0, u8 ***, 8) == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 ***, 0x154) != 0) {
        if (sub_DllBattleVideoPlayer_000009C8(*(u32 *)((u8 *)arg0 + 0x154)) != 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x154);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
            M2C_FIELD(arg0, u8 ***, 0x154) = 0;
        }
        goto block_7;
    }
block_7:
    if (M2C_FIELD(arg0, u8 ***, 0x1C) != 0) {
        var_r0 = sub_DllBattleVideoPlayer_000009D0(*(u32 *)((u8 *)arg0 + 0x1C));
        if (var_r0 != 0) {
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x1C);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
            }
            goto block_11;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_r0;
    }
block_11:
    if (M2C_FIELD(arg0, u8 ***, 0x110) != 0) {
        sub_DllBattleVideoPlayer_00000898(*(u32 *)((u8 *)arg0 + 0x110));
        temp_r0 = sub_DllBattleVideoPlayer_000009D8(M2C_FIELD(arg0, u8 ***, 0x110));
        if (temp_r0 != 0) {
            var_r4 = 0;
            do {
                temp_r6 = arg0 + (var_r4 * 4);
                temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x114);
                if (temp_r1 != 0) {
                    sub_DllBattleVideoPlayer_000009E0(M2C_FIELD(arg0, u8 ***, 0x110), temp_r1, 0, 0);
                    M2C_FIELD(temp_r6, s32 *, 0x114) = 0;
                }
                var_r4 += 1;
            } while (var_r4 < 4U);
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x110);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                M2C_FIELD(arg0, u8 ***, 0x110) = 0;
            }
            goto block_20;
        }
        return temp_r0;
    }
block_20:
    var_r0 = sub_DllBattleVideoPlayer_000009E8(M2C_FIELD(arg0, u8 ***, 8));
    if (var_r0 != 0) {
        sub_DllBattleVideoPlayer_000009F0(M2C_FIELD(arg0, u8 ***, 8));
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x18);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(...), 0x18)(temp_r0_5);
        }
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        sub_DllBattleVideoPlayer_000009F8(M2C_FIELD(arg0, u8 ***, 0x10));
        sub_DllBattleVideoPlayer_00000A00(M2C_FIELD(arg0, u8 ***, 0x10));
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x10);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
        }
        sub_DllBattleVideoPlayer_00000A08(M2C_FIELD(arg0, u8 ***, 8));
        sub_DllBattleVideoPlayer_00000A10(M2C_FIELD(arg0, u8 ***, 8));
        sub_DllBattleVideoPlayer_00000A18(M2C_FIELD(arg0, u8 ***, 8));
        sub_DllBattleVideoPlayer_00000A20(M2C_FIELD(arg0, u8 ***, 8));
        sub_DllBattleVideoPlayer_00000A28(M2C_FIELD(arg0, u8 ***, 8));
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 8);
        if (temp_r0_7 != 0) {
            M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
        }
        var_r0 = 1;
        M2C_FIELD(arg0, u8 ***, 8) = 0;
    }
    return var_r0;
}
