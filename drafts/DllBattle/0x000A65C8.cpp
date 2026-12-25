//@flags: fpreg
//! DllBattle:0x000A65C8 sub_DllBattle_000A65C8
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


extern "C" s32 sub_DllBattle_00000188(...);
extern "C" s32 sub_DllBattle_000001A8(...);
extern "C" s32 sub_DllBattle_000528BC(...);



extern s32 data_DllBattle_0000F474;

extern "C" void sub_DllBattle_000A65C8(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r1;
    s32 temp_r0;

    temp_r0 = *arg2;
    s32 temp_r0_l = temp_r0;
    if (M2C_FIELD(M2C_FIELD(&data_DllBattle_0000F474, u8 **, 0), u8 *, 0x815) == (u8) temp_r0_l) {
        var_r1 = 0x22;
    } else if (M2C_FIELD((M2C_FIELD(&data_DllBattle_0000F474, u8 **, 0) + ((u8) temp_r0_l * 0x38)), s32 *, 0x838) == 0) {
        var_r1 = 0x24;
    } else {
        var_r1 = 0x23;
    }
    sub_DllBattle_00000188(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x14), var_r1, M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC));
    sub_DllBattle_000528BC(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC), arg2);
    sub_DllBattle_000001A8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), arg0, M2C_FIELD(((u8 *)&data_DllBattle_0000F474 + 8), s32 *, 4));
}
