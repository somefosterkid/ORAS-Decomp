//@flags: O2
//! DllBattle:0x00065250 sub_DllBattle_00065250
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


extern "C" u32 sub_DllBattle_000003E0(...);
extern "C" s32 sub_DllBattle_000004A0(...);
extern "C" s32 sub_DllBattle_00000868(...);
extern "C" s32 sub_DllBattle_000019E8(...);
extern "C" s32 sub_DllBattle_00068978(...);
extern "C" s32 sub_DllBattle_0007126C(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_00071748(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);












extern s32 data_DllBattle_001092B0;

static __forceinline bool Roll(u8 per) {
    return per > sub_DllBattle_000003E0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), 0x64);
}
extern "C" u16 sub_DllBattle_00065250(u8 *arg0, u8 arg1, u8 *arg2, u8 *arg3, s32 *arg4) {
    u8 *arg3_c = arg3;
    u8 *arg0_c = arg0;
    s32 k0;
    u8 * arg2_l;
        s32 twinVec[2];
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r7;
    u16 temp_sl;
    u16 var_r4;
    u8 temp_r7_2;
    u8 temp_r7_2_c;
    arg2_l = arg2;
    temp_sl = (u16) sub_DllBattle_000004A0(arg1, 0xB);
    k0 = 0;
    {
        s32 rc = sub_DllBattle_000019E8(arg1);
        temp_r7 = rc;
    }
    twinVec[1] = sub_DllBattle_000004A0(arg1, 0xC);
    sub_DllBattle_00068978(temp_r7, arg2_l, &twinVec[0]);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(4, M2C_FIELD(arg3_c, u8 *, 0x19));
    sub_DllBattle_0007180C(3, M2C_FIELD(arg2_l, u8 *, 0x19));
    sub_DllBattle_0007180C(0x12, arg1);
    sub_DllBattle_0007126C(0x1E, temp_sl);
    sub_DllBattle_00071748(0x42, k0);
    sub_DllBattle_00071748(0x1F, twinVec[0]);
    sub_DllBattle_0007126C(0x27, twinVec[1]);
    sub_DllBattle_000716F0(arg0_c, 0x6D);
    {
        u16 rc = sub_DllBattle_00071668(0x1E);
        var_r4 = rc;
    }
    temp_r6 = sub_DllBattle_00071668(0x27);
    temp_r7_2 = (u8) sub_DllBattle_00071668(0x42);
    temp_r7_2_c = temp_r7_2;
    temp_r1 = (var_r4 - 0xFF00) - 0xFF;
    if (!temp_r1) {
        var_r4 = k0;
    }
    twinVec[0] = (s32) sub_DllBattle_00071668(0x1F, temp_r1);
    sub_DllBattle_000715CC();
    if ((temp_r7_2_c == 0) && ((s32) temp_r6 > 0) && (var_r4 != 0) && (Roll(temp_r6) || (sub_DllBattle_00000868(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), s32 *, 0x10), (u8)k0) != 0))) {
        *arg4 = twinVec[0];
        return var_r4;
    }
    return 0U;
}
