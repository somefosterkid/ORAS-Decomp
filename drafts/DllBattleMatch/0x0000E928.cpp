//! DllBattleMatch:0x0000E928 sub_DllBattleMatch_0000E928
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


extern "C" s32 sub_DllBattleMatch_0000023C(...);
extern "C" s32 sub_DllBattleMatch_000002BC(...);
extern "C" s32 sub_DllBattleMatch_00000314(...);
extern "C" s32 sub_DllBattleMatch_00000714(...);
extern "C" s32 sub_DllBattleMatch_0000071C(...);
extern "C" s32 sub_DllBattleMatch_00000B44(...);






extern s32 data_DllBattleMatch_0001D49C;

extern "C" void sub_DllBattleMatch_0000E928(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r4;

    var_r5 = 1;
loop_1:
    temp_r1 = M2C_FIELD(arg0_c, u8 **, 0x1C);
    temp_r0 = M2C_FIELD(temp_r1, u8 *, 3) + 1;
    M2C_FIELD(temp_r1, u8 *, 3) = temp_r0;
    if ((u32) temp_r0 >= 0x17U) {
        var_r5 = 0;
        M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 3) = 0U;
    }
    temp_r0_2 = M2C_FIELD((&data_DllBattleMatch_0001D49C + (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 3) * 0xC)), u8 *, 4);
    if (temp_r0_2 != 1) {
        if (((u32) temp_r0_2 >= 2U) && (sub_DllBattleMatch_00000B44(*M2C_FIELD(arg0_c, s32 **, 8) + 0x13140, (u16) *(&data_DllBattleMatch_0001D49C + 0x114 + ((temp_r0_2 - 2) * 4))) == 0)) {
            goto block_8;
        }
    } else if (sub_DllBattleMatch_00000B44(*M2C_FIELD(arg0_c, s32 **, 8) + 0x13140, 0xAA0U) == 0) {
block_8:
        if (var_r5 != 0) {
            goto loop_1;
        }
    }
    *M2C_FIELD(arg0_c, s32 **, 0x34) = *(&data_DllBattleMatch_0001D49C + (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 *, 3) * 0xC));
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x14), u8 **, 0xA4);
    temp_r7 = M2C_FIELD((&data_DllBattleMatch_0001D49C + (M2C_FIELD(M2C_FIELD((arg0_c + 0x14), u8 **, 8), u8 *, 3) * 0xC)), s32 *, 8);
    temp_r5 = sub_DllBattleMatch_000002BC(sub_DllBattleMatch_0000023C(temp_r4), 1);
    sub_DllBattleMatch_0000071C(sub_DllBattleMatch_00000714(M2C_FIELD(temp_r4, s32 *, 0x5C)), temp_r5, 0x42, M2C_FIELD(temp_r4, s32 *, 0x94), temp_r7);
    sub_DllBattleMatch_00000314(M2C_FIELD(temp_r4, s32 *, 0x5C), 1, 0x107, 1);
}
