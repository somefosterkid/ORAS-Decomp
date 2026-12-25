//@flags: O2
//! DllBattle:0x000A6404 sub_DllBattle_000A6404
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllBattle_00000188(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_00052790(...);
extern "C" s32 sub_DllBattle_0007A770(...);




extern s32 data_DllBattle_0000F474;

//! DllBattle:0x000A6404 sub_DllBattle_000A6404
extern "C" void sub_DllBattle_000A6404(s32 arg0, s32 arg1, s32 *arg2) {
    s32 arg0_c5;
    s32 var_r0_2;
    s32 temp_r3 = arg2[1];
    s32 temp_r2 = arg2[2];
    u8 temp_r6 = temp_r3 - 1;
    s32 var_r0;
    if (!(temp_r2 >= 3)) {
        var_r0 = 0;
    } else {
        var_r0 = 2;
    }
    const int kHeld1 = 1;
    if (temp_r2 == 2) {
        var_r0 = kHeld1;
    }
    u16 base = (u16) ((var_r0 * 0x15) + arg1);
    sub_DllBattle_00052790((u8) arg2[0], 0);
    u8 who = (u8) arg2[0];
    arg0_c5 = arg0;
    s32* p_data = &data_DllBattle_0000F474;
    if ((M2C_FIELD(p_data, u16 *, 0x7C) == 0) && ((sub_DllBattle_0007A770(who) & kHeld1) != (M2C_FIELD(p_data, s32 *, 0x78) & kHeld1))) {
        if (*M2C_FIELD(M2C_FIELD(p_data, u8 **, 0), u8 **, 0x10) == 0) {
            var_r0_2 = kHeld1;
        } else {
            var_r0_2 = 2;
        }
    } else {
        var_r0_2 = 0;
    }
    sub_DllBattle_00000188(M2C_FIELD(p_data, s32 *, 0x18), (u16) (var_r0_2 + ((temp_r6 * 3) + base)), M2C_FIELD(p_data, s32 *, 0xC));
    sub_DllBattle_000001A8(M2C_FIELD(p_data, s32 *, 8), arg0_c5, M2C_FIELD(((s32 *)((u8 *)p_data + 8)), s32 *, 4));
}
