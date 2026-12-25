//! DllBattleVideoPlayer:0x0000D860 sub_DllBattleVideoPlayer_0000D860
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


extern "C" s32 sub_DllBattleVideoPlayer_00000208(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000238(int);
extern "C" u8 *sub_DllBattleVideoPlayer_00000248(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000288(...);
extern "C" s32 sub_DllBattleVideoPlayer_000009B0(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000A78(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000A80(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000A88(s32, float);
extern "C" s32 sub_DllBattleVideoPlayer_00000A90(int);
extern "C" s32 sub_DllBattleVideoPlayer_00000A98(int);
extern "C" u8 *sub_DllBattleVideoPlayer_0000C390(u8 *, s32, s32);











extern s32 sub_DllBattleVideoPlayer_00000518;

//! DllBattleVideoPlayer:0x0000D860 sub_DllBattleVideoPlayer_0000D860
extern "C" s32 sub_DllBattleVideoPlayer_0000D860(u8 *arg0, u8 *arg1) {
    u8* arg1_c40 = arg1;
    s32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r0;

    temp_r6 = M2C_FIELD(arg1_c40, u8 **, 0x14);
    u8 * temp_r6_t30 = temp_r6;
    sub_DllBattleVideoPlayer_00000A78(M2C_FIELD(temp_r6_t30, s32 *, 0x4C));
    temp_r0 = sub_DllBattleVideoPlayer_00000288(sub_DllBattleVideoPlayer_00000238(0x16), 0x1AA, 0x1A000, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    var_r0 = sub_DllBattleVideoPlayer_00000248(&sub_DllBattleVideoPlayer_00000518, temp_r0);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattleVideoPlayer_0000C390(var_r0, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x24) = var_r0;
    temp_r4 = var_r0 + 0x10;
    M2C_FIELD(var_r0, u8 **, 0x14) = (u8 *) M2C_FIELD(arg1_c40, u8 **, 0x14);
    M2C_FIELD(temp_r4, s32 *, 8) = sub_DllBattleVideoPlayer_000009B0(arg0);
    M2C_FIELD(temp_r4, s32 *, 0xC) = sub_DllBattleVideoPlayer_00000A80(M2C_FIELD(temp_r4, s32 *, 4));
    sub_DllBattleVideoPlayer_00000A88(M2C_FIELD(temp_r4, s32 *, 4), 0.0f);
    if (sub_DllBattleVideoPlayer_00000208(M2C_FIELD(temp_r6, s32 *, 0x24)) != 0) {
        if (sub_DllBattleVideoPlayer_00000A90(1) == 0) {
            sub_DllBattleVideoPlayer_00000A98(1);
        }
    }
    return 1;
}
