//@flags: fpreg
//! DllBattleMatch:0x00015D94 sub_DllBattleMatch_00015D94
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


extern "C" s32 sub_DllBattleMatch_000001E4(...);
extern "C" s32 sub_DllBattleMatch_0000023C(...);
extern "C" s32 sub_DllBattleMatch_00000314(...);
extern "C" s32 sub_DllBattleMatch_0000031C(...);
extern "C" s32 sub_DllBattleMatch_00000324(...);
extern "C" s32 sub_DllBattleMatch_000005CC(...);
extern "C" s32 sub_DllBattleMatch_000005F4(...);
extern "C" s32 sub_DllBattleMatch_0000067C(...);
extern "C" s32 sub_DllBattleMatch_000006AC(...);
extern "C" s32 sub_DllBattleMatch_000006B4(...);
extern "C" s32 sub_DllBattleMatch_000006BC(...);
extern "C" s32 sub_DllBattleMatch_000006C4(...);
extern "C" s32 sub_DllBattleMatch_000006CC(...);
extern "C" s32 sub_DllBattleMatch_000006D4(...);
extern "C" s32 sub_DllBattleMatch_000006DC(...);
extern "C" s32 sub_DllBattleMatch_000006E4(...);
extern "C" s32 sub_DllBattleMatch_00000A7C(...);
extern "C" s32 sub_DllBattleMatch_00000A84(...);
extern "C" s32 sub_DllBattleMatch_0000CE24(...);
extern "C" s32 sub_DllBattleMatch_0000EC38(...);




















extern s32 data_DllBattleMatch_0000207C;

static s32 sub_DllBattleMatch_00015D94_body(u8 *arg0, s32 k0, s32 k1) {
    u8 *arg0_c = arg0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;

    M2C_FIELD(arg0_c, s32 *, 0x68) = (s32) (*M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 **, 0x1C) + 0x17000 + 0x1BC);
    if (M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x14)), u8 *, 0xC4) == 0) {
        sub_DllBattleMatch_000005F4((M2C_FIELD(arg0_c, u8 **, 0x14)), M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x14)), u8 **, 0xAC));
    }
    M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x14)), u8 *, 0xC4) = 1U;
    M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x14)), u8 **, 0xAC), s32 *, 0x88) = k0;
    sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x14)), u8 **, 0xAC)), k0);
    temp_r5_2 = M2C_FIELD(arg0_c, u8 **, 0x14);
    if (M2C_FIELD(temp_r5_2, u8 *, 0xC5) == 0) {
        sub_DllBattleMatch_000005F4(temp_r5_2, M2C_FIELD(temp_r5_2, u8 **, 0xBC));
    }
    M2C_FIELD(temp_r5_2, u8 *, 0xC5) = 1U;
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x14);
    temp_r2 = M2C_FIELD(temp_r0, u8 **, 0xAC);
    M2C_FIELD(arg0_c, u8 **, 0x5C) = temp_r2;
    M2C_FIELD(arg0_c, u8 **, 0x60) = (u8 *) M2C_FIELD(temp_r0, u8 **, 0xBC);
    sub_DllBattleMatch_0000EC38(temp_r2, 0x6C);
    temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x14);
    M2C_FIELD(temp_r0_2, s8 *, 0xD0) = 1;
    sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_2, s32 *, 0xCC), 1);
    temp_r5_3 = M2C_FIELD(arg0_c, u8 **, 0x60);
    sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_3), k0, 0x11F);
    sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_3), k0, 0x1CC, k0);
    temp_r5_4 = M2C_FIELD(arg0_c, u8 **, 0x60);
    M2C_FIELD(temp_r5_4, s32 *, 0x7C) = k0;
    sub_DllBattleMatch_0000031C(M2C_FIELD(temp_r5_4, s32 *, 0x5C), k0, k0, k0);
    sub_DllBattleMatch_00000324(M2C_FIELD(temp_r5_4, s32 *, 0x5C), k0, k0, 1, 1);
    M2C_FIELD(arg0_c, s32 *, 0x7C) = sub_DllBattleMatch_00000A7C(M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(arg0_c, s32 *, 0xC));
    temp_r0_3 = sub_DllBattleMatch_00000A84(M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(arg0_c, s32 *, 0xC));
    M2C_FIELD(arg0_c, s32 *, 0x80) = temp_r0_3;
    sub_DllBattleMatch_0000CE24(M2C_FIELD(arg0_c, u8 **, 0x60), M2C_FIELD(arg0_c, s32 *, 0x7C), temp_r0_3, *(u32 *)((u8 *)arg0_c + 0x60));
    M2C_FIELD(arg0_c, s32 *, 0x64) = sub_DllBattleMatch_000006BC(*M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 **, 0x1C) + 0x17000 + 0x1BC, k0);
    temp_r6 = sub_DllBattleMatch_000006C4();
    temp_r0_4 = sub_DllBattleMatch_000006CC();
    M2C_FIELD(arg0_c, s32 *, 0x6C) = temp_r0_4;
    sub_DllBattleMatch_0000067C(temp_r0_4, arg0_c + 0x54);
    if (sub_DllBattleMatch_000006DC(M2C_FIELD(arg0_c, s32 *, 0x6C), sub_DllBattleMatch_000006D4(temp_r6), k0) != 0) {
        sub_DllBattleMatch_000001E4(&data_DllBattleMatch_0000207C, M2C_FIELD(arg0_c, s32 *, 0xC));
        return sub_DllBattleMatch_000006E4();
    }
    M2C_FIELD(arg0_c, s32 *, 0x38) = k1;
    return 1;
}

extern "C" s32 sub_DllBattleMatch_00015D94(s32 unused, u8 *arg0) {
    return sub_DllBattleMatch_00015D94_body(arg0, 0, 11);
}
