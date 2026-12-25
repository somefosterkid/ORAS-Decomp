//! DllBattleMatch:0x00016504 sub_DllBattleMatch_00016504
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


extern "C" s32 sub_DllBattleMatch_000001C4(u8 *, int);
extern "C" s32 sub_DllBattleMatch_0000023C(void);
extern "C" s32 sub_DllBattleMatch_00000314(s32, int, int, int);
extern "C" s32 sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" s32 sub_DllBattleMatch_000005CC(s32, int);
extern "C" s32 sub_DllBattleMatch_000005D4(u8 *);
extern "C" s32 sub_DllBattleMatch_000005DC(s32);
extern "C" s32 sub_DllBattleMatch_000006AC(u8 *);
extern "C" s32 sub_DllBattleMatch_000006B4(...);
extern "C" s32 sub_DllBattleMatch_0000CF7C(u8 *, s32, int);
extern "C" s32 sub_DllBattleMatch_0000F3B0(u8 *, int);
extern "C" s32 sub_DllBattleMatch_0001677C(u8 *);












extern "C" u8 sub_DllBattleMatch_00016504(u8 *arg0) {
    s32 temp_r7;
    u32 temp_r2;
    u32 var_r0_2;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x38);
    temp_r7 = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x3800 + 0x194;
    switch (temp_r2) {
    case 1:
        break;
    default:
        break;
    case 0:
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x14);
        M2C_FIELD(temp_r0, s8 *, 0xD0) = 0;
        sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0, s32 *, 0xCC), 0);
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_000003FC(temp_r5, 1, 3, 0x73);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5, s32 *, 0x5C), 1, 0, 1);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5, s32 *, 0x5C), 1, 0x9B, 0);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5, s32 *, 0x5C), 1, 0xA6, 0);
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_000003FC(temp_r6, 1, 0xF5, 0x66);
        sub_DllBattleMatch_000003FC(temp_r6, 1, 0xFB, 0x67);
        sub_DllBattleMatch_0000CF7C(M2C_FIELD(arg0, u8 **, 0x58), temp_r7, 0);
        sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, u8 **, 0x58), 0x10);
        sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(M2C_FIELD(arg0, u8 **, 0x58)), 1);
        M2C_FIELD(arg0, u32 *, 0x38) = 1U;
        break;
    case 2:
        if (sub_DllBattleMatch_0001677C(arg0) == 0) {
            var_r0_2 = 3;
block_17:
            M2C_FIELD(arg0, u32 *, 0x38) = var_r0_2;
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 0x29U;
            }
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            M2C_FIELD(arg0, s8 *, 0x4A) = 2;
        }
        break;
    case 3:
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_000005D4(temp_r5_2);
        s32 afret0 = sub_DllBattleMatch_0000023C();
        if (sub_DllBattleMatch_000005DC(afret0) == 4) {
            sub_DllBattleMatch_000001C4(temp_r5_2, 1);
            M2C_FIELD(arg0, s8 *, 0x4A) = 7;
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 3U;
            }
            var_r0_2 = 4;
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
            goto block_17;
        }
        break;
    }
    var_r0 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
