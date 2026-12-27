//! DllBattle:0x0000C80C sub_DllBattle_0000C80C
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


extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, s16 c);
extern "C" s32 sub_DllBattle_00000488(s32, int, u8);

//! DllBattle:0x0000C80C sub_DllBattle_0000C80C
extern "C" s32 sub_DllBattle_0000C80C(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 *temp_r0;
    s8 temp_r1;
    s32 temp_r7;
    u32 temp_r5;
    u8 temp_r6;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 * arg0_l = arg0;
    {
        s8 rc = M2C_FIELD(arg2, s32 *, 0);
        temp_r1 = rc;
    }
    temp_r7 = M2C_FIELD(arg0_l, s32 *, 8);
    s32 h6 = (u8) M2C_FIELD(arg2, s32 *, 4);
    temp_r5 = h6;
    temp_r6 = (u8) M2C_FIELD(arg2, s32 *, 8);
    if ((u32) (u8) temp_r1 >= 0x18U) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
    }
    temp_r7 = temp_r7;
    u32 h5 = temp_r7 + ((u8) temp_r1 * 4);
    temp_r4 = (u8 *) (h5);
    if (M2C_FIELD(temp_r4, s32 **, 0x84) == 0) {
        u8 h11 = 0U;
        h5 = 0U;
        sub_DllBattle_000003A8(h5, (s8)h11, h11);
    }
    u8* a_89 = temp_r4;
    s32 * h3 = M2C_FIELD(a_89, s32 **, 0x84);
    temp_r0 = h3;
    u8 * h1 = (u8 *)(temp_r0);
    s32 h10 = temp_r5;
    temp_r5 = (s8)h10;
    s32 h9 = 0;
    u32 h8 = temp_r5 * 0xE;
    u8 * h0 = h1 + (h8);
    temp_r3 = (u8 *) ((s32 *)(h0));
    if (M2C_FIELD(temp_r3, u8 *, 0x122) == h9) {
        bool h4 = h9;
        s32 var_r2_c;
        u8 h7 = M2C_FIELD(temp_r3, u8 *, 0x118);
        s32 var_r2;
        var_r2 = h7 - temp_r6;
        if ((s16)var_r2 < h9) {
            var_r2 = h9;
            var_r2_c = var_r2;
        }
        M2C_FIELD(temp_r3, u8 *, 0x118) = (u8) var_r2_c;
        temp_r0 = temp_r0;
        sub_DllBattle_00000488(*temp_r0, (s8)h4, (u8) var_r2_c);
    }
    return 1;
}
