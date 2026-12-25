//@flags: fpreg
//! DllBattle:0x000A9DA0 sub_DllBattle_000A9DA0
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


extern "C" s32 sub_DllBattle_000001E8(...);
extern "C" s32 sub_DllBattle_000002F0(...);
extern "C" s32 sub_DllBattle_000002F8(...);
extern "C" s32 sub_DllBattle_00000958(...);
extern "C" s32 sub_DllBattle_00000B70(...);
extern "C" s32 sub_DllBattle_00001EB0(...);
extern "C" s32 sub_DllBattle_00001EB8(...);
extern "C" __softfp s32 sub_DllBattle_0002E14C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern "C" s32 sub_DllBattle_000A0C9C(...);
extern "C" s32 sub_DllBattle_000A0CAC(...);
extern "C" s32 sub_DllBattle_000ABAB0(...);
extern "C" s32 sub_DllBattle_000ABE64(...);












//! DllBattle:0x000A9DA0 sub_DllBattle_000A9DA0
extern "C" void sub_DllBattle_000A9DA0(u8 *arg0) {
    s32 sp8;
    f32 temp_s16;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    temp_r7 = M2C_FIELD(temp_r0, s32 *, 0x1C);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x6C);
    temp_r5_c = temp_r5;
    temp_s16 = M2C_FIELD(temp_r0, f32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xA04) = 0;
    M2C_FIELD(arg0, s32 *, 0xA08) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA10) = 0;
    M2C_FIELD(arg0, s32 *, 0xA14) = 0;
    M2C_FIELD(arg0, s32 *, 0xA18) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 0x168)(temp_r0) == 0) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), u8 *(**)(...), 0x38)(M2C_FIELD(arg0, u8 **, 0)), u8 **, 0x1C), s32 *, 0x1AC);
        M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
        if (temp_r0_2 != 0) {
            sub_DllBattle_00001EB0(temp_r0_2, 0, 0, 0x140, 0x1E);
            sub_DllBattle_00001EB8(M2C_FIELD(arg0, s32 *, 4), 1);
            M2C_FIELD(arg0, s8 *, 8) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x8E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x8EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8F8) = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 **, 0)) == 0) {
        sub_DllBattle_000ABAB0(arg0);
    }
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1C);
    temp_r6_c = temp_r6;
    s32 temp_r6_t68 = temp_r6_c;
    if ((var_r0 = sub_DllBattle_000001E8(0x28, temp_r6_t68)) != 0) {
        var_r0 = sub_DllBattle_000002F8(var_r0, sub_DllBattle_000002F0(8), 0x10, temp_r6_c, 1, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x8E0) = var_r0;
    var_r0_2 = sub_DllBattle_000001E8(0x78, temp_r7);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBattle_00000958(var_r0_2, temp_r7, 4, 1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    {
        u8 * c55_0 = M2C_FIELD(arg0, u8 **, 0);
        temp_r6_2 = M2C_FIELD(c55_0, s32 *, 0x80);
    }
    s32 a_4 = temp_r5_c;
    M2C_FIELD(arg0, s32 *, 0x9B4) = sub_DllBattle_00000B70(temp_r6_2, a_4, var_r0_2, 0, 1, 0x47);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 **, 0)) == 0) {
        s32 temp_r7_in = temp_r7;
        M2C_FIELD(&sp8, s32 *, 0) = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x9C4), s32 (**)(...), 0x3C)(M2C_FIELD(arg0, u8 ***, 0x9C4));
        s32 a_71 = temp_r7_in;
        u8 * arg8_1 = M2C_FIELD(arg0, u8 **, 0);
        sub_DllBattle_0002E14C(arg0 + 0x770, arg8_1, temp_r6_2, a_71, temp_s16, temp_r5_c, sp8, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x9CC) = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 **, 0)) != 0) {
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), s32 (**)(...), 0x168)(M2C_FIELD(arg0, u8 **, 0)) == 5) {
            sub_DllBattle_000ABE64(arg0);
            return;
        }
        return;
    }
    sub_DllBattle_000ABE64(arg0);
    sub_DllBattle_000A0CAC(M2C_FIELD(arg0, s32 *, 0x9B8));
    sub_DllBattle_000A0C9C(M2C_FIELD(arg0, s32 *, 0x9C0));
}
