//! DllField:0x000B6F54 sub_DllField_000B6F54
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


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000200(int);
extern "C" s32 sub_DllField_00000208(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00003A70(int);
extern "C" s32 sub_DllField_00003A78(int, int);
extern "C" s32 sub_DllField_00003B88(void);
extern "C" u8 **sub_DllField_00003C78(s32);
extern "C" s32 sub_DllField_00003E10(s32, s32);
extern "C" s32 sub_DllField_00005210(s32, int, int);
extern "C" s32 sub_DllField_000704D8(u8 *);
extern "C" s32 sub_DllField_00070CA8(u8 *, s32, s32, s32);
extern "C" s32 sub_DllField_000B67CC(u8 *, s8);













extern "C" u8 *sub_DllField_000B6F54(u8 *arg0, s8 arg1, s32 arg2, s32 arg4, f32 arg5, s32 arg6) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_4;
    s8 var_r0_3;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r6 = M2C_FIELD(&arg6, s32 *, 4);
    temp_r7 = M2C_FIELD(&arg6, s32 *, 8);
    temp_r7_c = temp_r7;
    sub_DllField_00070CA8(arg0, arg2, arg4, M2C_FIELD(&arg6, s32 *, 0));
    if (sub_DllField_00003A70(1) == 0) {
        sub_DllField_00003A78(1, 0);
    }
    temp_sl = sub_DllField_00000278(0xED);
    temp_r8 = sub_DllField_00000278(0xEE);
    temp_r8_c = temp_r8;
    M2C_FIELD(arg0, s8 *, 0x38) = arg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = arg5;
    var_r0 = sub_DllField_000001F8(0x28, temp_sl);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000208(var_r0, sub_DllField_00000200(8), 0x43, temp_r8_c, 1, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
    var_r0_2 = sub_DllField_000001F8(0x28, temp_sl);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00003E10(var_r0_2, temp_sl);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x1C), s32 *, 0x1AC);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
    if (arg1 != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x54) = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x60) = (s8) temp_r6;
    if (temp_r7_c != 0) {
        if (var_r0_3 != 0) {
            var_r0_4 = sub_DllField_000001F8(0x50, sub_DllField_00000278(0xD));
            if (var_r0_4 != 0) {
                var_r0_4 = sub_DllField_00005210(var_r0_4, 2, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0_4;
            sub_DllField_000704D8(arg0);
        } else {
            goto block_19;
        }
    } else if (var_r0_3 == 0) {
block_19:
        if (sub_DllField_00003B88() != 0) {
            temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
            M2C_FIELD(temp_r1, s32 *, 0) = 0;
            M2C_FIELD(temp_r1, s32 *, 4) = 0;
            M2C_FIELD(temp_r1, s32 *, 8) = 0;
            M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
            M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
            M2C_FIELD(temp_r1, s32 *, 0x10) = 3;
            M2C_FIELD(temp_r1, s32 *, 0x28) = 0xC;
            temp_r0_2 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_2;
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, s8 *, 0x39) = 0;
        } else {
            goto block_21;
        }
    } else {
block_21:
        sub_DllField_000B67CC(arg0, M2C_FIELD(arg0, s8 *, 0x54));
    }
    return arg0;
}
