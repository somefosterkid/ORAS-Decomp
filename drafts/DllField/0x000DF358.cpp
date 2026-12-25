//@flags: fpreg
//! DllField:0x000DF358 sub_DllField_000DF358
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


extern "C" s32 sub_DllField_00000D90(...);
extern "C" u8 sub_DllField_00000BE8(...);
extern "C" s32 sub_DllField_00067AA4(...);
extern "C" s32 sub_DllField_00000DE0(...);
extern "C" s32 sub_DllField_00000E80(...);
extern "C" s32 sub_DllField_00005B60(...);
extern "C" s32 sub_DllField_00066F80(...);
extern "C" s32 sub_DllField_00067DFC(...);








static void sub_DllField_000DF358_body(s32 arg0, u8 *arg1, s32 k0) {
    s32 temp_r0;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_sb;
    s32 var_r0;
    u8 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r5 = arg1 + 0x1C;
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x1C);
    switch (temp_r0) {
        /* irregular */
        case 0:
        temp_r0_3 = M2C_FIELD(arg1, u8 **, 4);
        if (M2C_FIELD(temp_r0_3, u8 *, 0x893) != 0) {
            temp_r6 = temp_r0_3 + 0x9A0;
            temp_sb = sub_DllField_00005B60(temp_r6);
            temp_r7 = sub_DllField_00000E80(M2C_FIELD(arg1, u8 **, 4), 0x08000000);
            var_r0 = sub_DllField_00067DFC(M2C_FIELD(arg1, s32 *, 0), temp_r6, sub_DllField_00000D90(M2C_FIELD(arg1, u8 **, 4)), temp_sb, M2C_FIELD(arg1, u8 **, 4), temp_r7, 0);
        } else {
            temp_r6_2 = M2C_FIELD(temp_r0_3, s32 *, 0x8B4);
            temp_r6_3 = sub_DllField_00000DE0(temp_r6_2, sub_DllField_00000D90());
            temp_r7_2 = sub_DllField_00000E80(M2C_FIELD(arg1, u8 **, 4), 0x08000000);
            var_r0 = sub_DllField_00067AA4(M2C_FIELD(arg1, s32 *, 0), sub_DllField_00000D90(M2C_FIELD(arg1, u8 **, 4)), temp_r6_3, k0, M2C_FIELD(arg1, u8 **, 4), temp_r7_2, 0);
        }
        {
            s32 *at_0 = &M2C_FIELD(temp_r5, s32 *, 4);
            *at_0 = var_r0;
        }
        if (var_r0 != 0) {
            M2C_FIELD(temp_r5, s32 *, 0x0) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x0) + 1);
        } else {
            return;
            case 1:
        }
        temp_r0_2 = sub_DllField_00000BE8(M2C_FIELD(arg1, u8 **, 4));
        if (M2C_FIELD(arg1, u8 *, 9) != temp_r0_2) {
            M2C_FIELD(arg1, u8 *, 9) = temp_r0_2;
        }
        sub_DllField_00066F80(M2C_FIELD(temp_r5, s32 *, 4), arg1);
        return;
    }
}

extern "C" void sub_DllField_000DF358(s32 arg0, u8 *arg1) {
    sub_DllField_000DF358_body(arg0, arg1, 0);
}
