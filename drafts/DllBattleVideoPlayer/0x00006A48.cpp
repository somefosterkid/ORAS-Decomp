//! DllBattleVideoPlayer:0x00006A48 sub_DllBattleVideoPlayer_00006A48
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


extern "C" s32 sub_DllBattleVideoPlayer_00000210(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000218(int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000220(s32, int, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000480(s32);
extern "C" u32 sub_DllBattleVideoPlayer_00007D58(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00007DC8(u8 *, u8 *, u32, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008768(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008C04(u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008C80(u8 *, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008D0C(u8 *, s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000099B8(...);
extern "C" s32 sub_DllBattleVideoPlayer_00009D40(s32);












extern "C" s32 sub_DllBattleVideoPlayer_00006A48(u8 *arg0) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 temp_r0;
    s32 var_r1;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 var_r7;
    u8 temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r5 = arg0_c + 0x10;
    temp_r4 = M2C_FIELD(arg0_c, u8 **, 0x4F8);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x24);
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            sub_DllBattleVideoPlayer_00008C04(arg0_c, 0x10000004, 1);
            M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
            return 8;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 7;
    }
    temp_r0_2 = M2C_FIELD(temp_r5, u8 *, 0x1E) - M2C_FIELD(temp_r5, u8 *, 0x1D);
    M2C_FIELD(temp_r5, u8 *, 0x1E) = temp_r0_2;
    temp_r1 = (u32) (temp_r0_2 * 0xCD) >> 0xB;
    M2C_FIELD(temp_r5, u8 *, 0x1F) = (u8) temp_r1;
    if ((temp_r0_2 + ((0 - (((u32) (temp_r0_2) / 10U))) * 0xA)) != 0) {
        M2C_FIELD(temp_r5, u8 *, 0x1F) = (u8) (temp_r1 + 1);
    }
    M2C_FIELD(temp_r5, u8 *, 0x20) = 0U;
    M2C_FIELD(temp_r5, s8 *, 0x21) = 0;
    if ((M2C_FIELD(temp_r5, u8 *, 0x1F) - 1) != 0) {
        sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 4, 1, 1);
    } else {
        sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 3, 1, 1);
    }
    sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 0xE, 1, 1);
    var_r7 = M2C_FIELD(arg0_c, u8 *, 0x2E) + ((0 - M2C_FIELD(temp_r5, u8 *, 0x20)) * 0xA);
    if (var_r7 > 0xAU) {
        var_r7 = 0xA;
    } else if ((s32) var_r7 < 0) {
        var_r7 = 0;
    }
    sub_DllBattleVideoPlayer_00009D40(M2C_FIELD(temp_r4, s32 *, 4));
    sub_DllBattleVideoPlayer_000099B8(M2C_FIELD(temp_r4, s32 *, 4), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8)), var_r7);
    sub_DllBattleVideoPlayer_00007DC8(M2C_FIELD(temp_r4, u8 **, 0), temp_r5 + 0x64, var_r7, 0);
    sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 9, 1, 1);
    sub_DllBattleVideoPlayer_00008768(M2C_FIELD(temp_r4, u8 **, 0), 0xE);
    temp_r0_3 = sub_DllBattleVideoPlayer_00007D58(arg0_c, 0);
    temp_r5_2 = arg0_c + 0x10;
    if (temp_r0_3 < 0x64U) {
        var_r1 = M2C_FIELD((temp_r5_2 + (temp_r0_3 * 4)), s32 *, 0x64);
    } else {
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        var_r1 = M2C_FIELD(temp_r5_2, s32 *, 0x64);
    }
    sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r4, u8 **, 0), var_r1, 0);
    temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0);
    M2C_FIELD(temp_r0_4, s8 *, 0x14) = 0;
    sub_DllBattleVideoPlayer_00000480(M2C_FIELD(temp_r0_4, s32 *, 0x10));
    sub_DllBattleVideoPlayer_00008C80(M2C_FIELD(temp_r4, u8 **, 0), 0, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x24) + 1);
    return 7;
}
