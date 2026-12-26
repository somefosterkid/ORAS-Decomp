//@flags: fpreg
//! DllField:0x00026C3C sub_DllField_00026C3C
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


extern "C" s32 sub_DllField_000001F8(int, s32);
extern "C" s32 sub_DllField_00000330(int, int, int);
extern "C" s32 sub_DllField_00000420(int, int, int);
extern "C" s32 sub_DllField_00000560(s32, int, int, int, int);
extern "C" u8 *sub_DllField_00000570(s32);
extern "C" u8 *sub_DllField_00001770(s32);
extern "C" s32 sub_DllField_00001778(s32);
extern "C" s32 sub_DllField_00001780(s32, s32);
extern "C" s32 sub_DllField_00001788(s32, s32);
extern "C" s32 sub_DllField_00089958(...);
extern "C" s32 sub_DllField_0008A3D8(s32, s8);











extern "C" void sub_DllField_00026C3C(u8 *arg0, u8 *arg1) {
    s32 var_r5;
    s32 temp_r0_4;
    s32 temp_r0_4_c2;
    s32 temp_r0_4_c;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r5_2;
    s8 temp_r7;
    u32 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6_2;

    temp_r6 = M2C_FIELD(arg1, s32 *, 0xC);
    if (M2C_FIELD(arg0, u8 **, 4) != 0) {
        M2C_FIELD(arg0, u8 **, 4) = arg1;
        u8 *a1 = arg1;
        temp_r0 = sub_DllField_00000570(M2C_FIELD(arg0, s32 *, 0));
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, u8 **, 0x1C) = a1;
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, u8 *), 0x1C)(temp_r0, a1);
        }
        temp_r0_2 = sub_DllField_00001770(M2C_FIELD(arg0, s32 *, 0));
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, u8 **, 0x1C) = a1;
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, u8 *), 0x1C)(temp_r0_2, a1);
        }
        if (sub_DllField_00001778(M2C_FIELD(arg0, s32 *, 0)) != 0) {
            sub_DllField_00000420(0, 0, 0);
            return;
        }
        return;
    }
    M2C_FIELD(arg0, u8 **, 4) = arg1;
    M2C_FIELD((arg0 + 4), s32 *, 4) = temp_r6;
    M2C_FIELD(arg0, s32 *, 0xC) = sub_DllField_00000560(temp_r6, 0x5C, 0x1000, 0, 0);
    if ((var_r0 = sub_DllField_000001F8(0x14, temp_r6)) != 0) {
        var_r0 = sub_DllField_00001780(var_r0, temp_r6);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    var_r5 = 2;
    temp_r6_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x60), u8 **, 0x1C), u8 **, 0x1E4);
    temp_r0_3 = M2C_FIELD(temp_r6_2, u32 *, 0);
    temp_r8 = M2C_FIELD(temp_r6_2, s32 *, 4);
    temp_r7 = M2C_FIELD(temp_r6_2, s8 *, 0x10);
    switch (temp_r0_3) {
    case 3:
        var_r5 = 3;
        break;
    case 1:
        var_r5 = 1;
        break;
    case 4:
        var_r5 = 4;
        break;
    case 5:
        var_r5 = 5;
        break;
    case 6:
        var_r5 = 6;
        break;
    case 7:
        var_r5 = 7;
        break;
    case 8:
        var_r5 = 0;
        break;
    case 9:
        var_r5 = 8;
        break;
    case 0:
    case 2:
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    temp_r0_4 = sub_DllField_000001F8(0x128, M2C_FIELD(arg0, s32 *, 8));
    temp_r0_4_c2 = temp_r0_4;
    if ((temp_r0_4_c = temp_r0_4_c2) == 0) {
        var_r5_2 = 0;
    } else {
        var_r5_2 = sub_DllField_00089958(temp_r0_4_c, M2C_FIELD(arg0, u8 **, 4), var_r5, temp_r8, (s32) temp_r7, (s32) M2C_FIELD(temp_r6_2, s8 *, 0x15));
    }
    sub_DllField_0008A3D8(var_r5_2, M2C_FIELD(temp_r6_2, s8 *, 0x14));
    M2C_FIELD(temp_r6_2, s8 *, 0x10) = 0;
    M2C_FIELD(temp_r6_2, s32 *, 4) = 0;
    sub_DllField_00001788(M2C_FIELD(arg0, s32 *, 0), var_r5_2);
}
