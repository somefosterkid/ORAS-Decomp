//! DllPssAssistPower:0x00002ED0 sub_DllPssAssistPower_00002ED0
// fuzzy twin of DllPssAssistPower:0x00002138 sub_DllPssAssistPower_00002138 (tools/g6/fuzzytwin.py, similarity 0.886)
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


extern "C" s32 sub_DllPssAssistPower_000002E0(s32, int, s32, int);
extern "C" s32 sub_DllPssAssistPower_00000418(...);
extern "C" u8 sub_DllPssAssistPower_00000460(...);
extern "C" s32 sub_DllPssAssistPower_00000488(u8 *);
extern "C" s32 sub_DllPssAssistPower_00000490(u8);
extern "C" s32 sub_DllPssAssistPower_000016AC(u8 *, s32, u8);
extern "C" s32 sub_DllPssAssistPower_0000180C(u8 *, s32, u8);







extern s32 data_DllPssAssistPower_000040E8;

extern "C" void sub_DllPssAssistPower_00002ED0(u8 *arg0, s32 arg3, u32 argA) {
    u8 temp_r7;
    u8 temp_r7_2;
    u8 *temp_r0;
    u8 *temp_r5;

    if (arg3 == -1) {
        return;
    }
    temp_r5 = (u8 *) (&data_DllPssAssistPower_000040E8 + (arg3 * 0x10));
    if (M2C_FIELD(arg0, u8 *, 0x19C) != 0) {
        temp_r7 = sub_DllPssAssistPower_00000460(M2C_FIELD(arg0, s32 *, 0x8C), (u8) (M2C_FIELD(arg0, u8 *, 0x19D) + argA));
        sub_DllPssAssistPower_00000418(arg0, 1, M2C_FIELD(temp_r5, s32 *, 0), sub_DllPssAssistPower_00000488(arg0));
        sub_DllPssAssistPower_00000418(arg0, 1, M2C_FIELD(temp_r5, s32 *, 4), sub_DllPssAssistPower_00000490(temp_r7));
        sub_DllPssAssistPower_000002E0(M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD(temp_r5, s32 *, 4), 0);
        sub_DllPssAssistPower_0000180C(arg0, arg3, temp_r7);
        sub_DllPssAssistPower_000016AC(arg0, arg3, temp_r7);
        return;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x198) > argA) {
        temp_r0 = arg0 + (argA * 0xC);
        temp_r7_2 = M2C_FIELD(temp_r0, u8 *, 0xC0);
        sub_DllPssAssistPower_00000418(arg0, 1, M2C_FIELD(temp_r5, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 0xC4));
        sub_DllPssAssistPower_000002E0(M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD(temp_r5, s32 *, 4), 0);
        sub_DllPssAssistPower_0000180C(arg0, arg3, temp_r7_2);
        sub_DllPssAssistPower_000016AC(arg0, arg3, temp_r7_2);
    }
}