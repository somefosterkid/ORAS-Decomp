//! DllBattleMatch:0x000024A4 sub_DllBattleMatch_000024A4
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
extern "C" s32 sub_DllBattleMatch_00000374(...);
extern "C" s32 sub_DllBattleMatch_0000037C(...);
extern "C" s32 sub_DllBattleMatch_00000384(...);
extern "C" s32 sub_DllBattleMatch_0000038C(...);
extern "C" s32 sub_DllBattleMatch_00000394(...);
extern "C" s32 sub_DllBattleMatch_0000F3B0(...);








extern "C" void sub_DllBattleMatch_000024A4(u8 *arg0, s32 arg1) {
    s32 spC;
    s32 sp14[7];
    s8 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s8 sp28;
    s32 sp2C;
    s32 temp_r1;
    s32 temp_r2;
    s8 var_r0;
    u8 *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        sp14[0] = 0;
        sp28 = 2;
        sp2C = 0;
        if (!(sub_DllBattleMatch_00000374(arg1) != 0)) {
            var_r0 = 0x25;
        } else {
            var_r0 = 0x26;
        }
        sp28 = var_r0;
        sp2C = sub_DllBattleMatch_0000037C(arg1);
        sp14[0] = 1;
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x74);
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(&spC, s32 *, 0) = temp_r1;
        M2C_FIELD(&spC, s32 *, 4) = 0;
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x8C) = sub_DllBattleMatch_00000384(M2C_FIELD(arg0, s32 *, 0x78), temp_r1, temp_r2, temp_r1, temp_r2, &sp28, &sp14[0]);
        sp18 = 3;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp1C = sub_DllBattleMatch_0000038C(sub_DllBattleMatch_000002BC(sub_DllBattleMatch_0000023C(arg0), 1), 0x3C);
        sub_DllBattleMatch_00000394(M2C_FIELD(arg0, s32 *, 0x8C), &sp18);
        sub_DllBattleMatch_0000F3B0(arg0, 0x16);
        M2C_FIELD(arg0, s8 *, 0x90) = 1;
    }
}
