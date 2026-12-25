//! DllBattle:0x00065118 sub_DllBattle_00065118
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


extern "C" u8 sub_DllBattle_000654BC(...);
extern "C" u8 sub_DllBattle_000655BC(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s8 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_00071748(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);
extern "C" s32 sub_DllBattle_0009022C(...);









//! DllBattle:0x00065118 sub_DllBattle_00065118
extern "C" u8 sub_DllBattle_00065118(s32 arg0, u8 *arg1, u8 *arg2, u8 arg3, s32 arg4) {
    s32 var_r6;
    s8 temp_r5;
    s8 temp_r5_c3;
    u8 temp_r5_c2;
    s32 var_r7;
    u8 var_r4;

    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1, u8 *, 0x19));
    sub_DllBattle_0007180C(4, M2C_FIELD(arg2, u8 *, 0x19));
    s32 arg4_t52 = arg4;
    sub_DllBattle_0007180C(0x15,  arg4_t52);
    sub_DllBattle_0007180C(0x16, arg3);
    sub_DllBattle_00071748(0x4C, 0);
    sub_DllBattle_00071748(0x4D, 0);
    sub_DllBattle_00071748(0x39, 0xE);
    sub_DllBattle_00071748(0x17, 0x12);
    sub_DllBattle_0009022C(arg2);
    sub_DllBattle_000716F0(arg0, 0x44);
    if (sub_DllBattle_00071668(0x4C) != 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (sub_DllBattle_00071668(0x4D) != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r5 = sub_DllBattle_00071668(0x17);
    temp_r5_c3 = temp_r5;
    temp_r5_c2 = temp_r5_c3;
    u8 temp_r5_c;
    temp_r5_c = temp_r5_c2;
    var_r4 = sub_DllBattle_00071668(0x39);
    sub_DllBattle_000715CC();
    if (var_r6 == 0) {
        if (var_r4 == 0xE) {
            var_r4 = sub_DllBattle_000655BC(arg3, arg4);
        }
        if (temp_r5_c != 0x12) {
            var_r4 = sub_DllBattle_000654BC(var_r4, sub_DllBattle_000655BC(temp_r5_c, arg4));
        }
        if ((var_r4 == 0) && (var_r7 != 0)) {
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 7U;
        }
        return var_r4;
    }
    return 7U;
}
