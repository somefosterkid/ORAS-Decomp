//@flags: fpreg
//! DllField:0x0004EB6C sub_DllField_0004EB6C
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_00002648(...);
extern "C" s32 sub_DllField_00002650(...);
extern "C" s32 sub_DllField_00002658(...);
extern "C" s32 sub_DllField_00002660(...);
extern "C" s32 sub_DllField_00002668(...);









extern "C" s32 sub_DllField_0004EB6C(s32 arg0, u8 *arg1) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 temp_r0;
    s32 temp_r7;
    u16 temp_r4;
    u16 temp_r5_c;
    u16 temp_r6;
    u32 temp_r1;
    temp_r4 = (u16) M2C_FIELD(arg1, s32 *, 4);
    temp_r5_c = ((u16) M2C_FIELD((arg1 + 4), s32 *, 4));
    {
        temp_r6 = ((u16) M2C_FIELD(arg1, s32 *, 0xC));
    }
    temp_r7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x1C), s32 *, 0x14);
    if (sub_DllField_00000B28(temp_r7) <= (u32) temp_r4) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    temp_r0 = sub_DllField_000010A8(temp_r7, temp_r4);
    temp_r1 = temp_r5_c - 0x3E8;
    switch (temp_r1) {
    case 0:
        var_r1 = 0;
        sub_DllField_00002648(temp_r0, var_r1, temp_r6);
        break;
    case 1:
        var_r1 = 1;
        {
            sub_DllField_00002648(temp_r0, var_r1, temp_r6);
            break;
        }
    case 2:
        var_r1 = 2;
        {
            sub_DllField_00002648(temp_r0, var_r1, temp_r6);
            break;
        }
    case 3:
        var_r1 = 3;
        {
            sub_DllField_00002648(temp_r0, var_r1, temp_r6);
            break;
        }
    case 4:
        var_r1 = 4;
        {
            sub_DllField_00002648(temp_r0, var_r1, temp_r6);
            break;
        }
    case 5:
        var_r1 = 5;
        {
            sub_DllField_00002648(temp_r0, var_r1, temp_r6);
            break;
        }
    case 7:
        sub_DllField_00002650(temp_r0, temp_r6);
        break;
    case 6:
        sub_DllField_00002658(temp_r0, temp_r6);
        break;
    case 8:
        var_r1_2 = 0;
        sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
        break;
    case 9:
        var_r1_2 = 1;
        {
            sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
            break;
        }
    case 10:
        var_r1_2 = 2;
        {
            sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
            break;
        }
    case 11:
        var_r1_2 = 3;
        {
            sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
            break;
        }
    case 12:
        var_r1_2 = 4;
        {
            sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
            break;
        }
    case 13:
        var_r1_2 = 5;
        {
            sub_DllField_00002660(temp_r0, var_r1_2, temp_r6);
            break;
        }
    case 14:
        var_r1_3 = 0;
        sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
        break;
    case 15:
        var_r1_3 = 1;
        {
            sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
            break;
        }
    case 16:
        var_r1_3 = 2;
        {
            sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
            break;
        }
    case 17:
        var_r1_3 = 3;
        {
            sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
            break;
        }
    case 18:
        var_r1_3 = 4;
        {
            sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
            break;
        }
    case 19:
        var_r1_3 = 5;
        {
            sub_DllField_00002668(temp_r0, var_r1_3, temp_r6);
            break;
        }
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
