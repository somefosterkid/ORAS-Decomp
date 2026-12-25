//@flags: fpreg
//! DllField:0x000B5600 sub_DllField_000B5600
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


extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000898(u32, u32);
extern "C" s32 sub_DllField_00003A88(s32, int);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003D90(void);
extern "C" s32 sub_DllField_00003DA0(...);
extern "C" s32 sub_DllField_000051A0(u8);
extern "C" s32 sub_DllField_00070880(void);
extern "C" s32 sub_DllField_00070FB4(s32);
extern "C" s32 sub_DllField_00071008(s32, int);










//! DllField:0x000B5600 sub_DllField_000B5600
extern "C" s32 sub_DllField_000B5600(u8 *arg0) {
    s32 temp_r8;
    s32 temp_r8_c;
    u8 temp_r0_2;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r7;
    u8 * arg0_l = arg0;
    if (sub_DllField_00070880() != 0) {
        return 0;
    }
    temp_r7 = M2C_FIELD(arg0_l, u8 **, 0x28);
    if (M2C_FIELD(temp_r7, u8 *, 0xD) != 0) {
        temp_r0 = M2C_FIELD(arg0_l, u8 **, 0x18);
        temp_r8 = *M2C_FIELD(temp_r0, s32 **, 0x1C) + 0x12000 + 0x9A0;
        temp_r8_c = temp_r8;
        sub_DllField_00003DA0(sub_DllField_000005C8(M2C_FIELD(temp_r0, s32 *, 0x38)), M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x18), s32 **, 0x1C));
        sub_DllField_00003AF0(M2C_FIELD(arg0_l, s32 *, 0x24), 1);
        var_r4 = 0;
        do {
            u8 var_r4_in = var_r4;
            if (sub_DllField_00000898(temp_r8_c, var_r4_in) != 0) {
                u8 var_r4_t60 = var_r4_in;
                sub_DllField_000051A0(var_r4_t60);
            }
            var_r4 += 1;
        } while ((u32) var_r4 < 3U);
    }
    temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0xC);
    if (temp_r0_2 == 1) {
        return 0x44;
    }
    if (temp_r0_2 == 3) {
        return 0x43;
    }
    sub_DllField_00003D90();
    sub_DllField_00071008(M2C_FIELD(arg0_l, s32 *, 0x38), 1);
    sub_DllField_00070FB4(M2C_FIELD(arg0_l, s32 *, 0x38));
    sub_DllField_00003A88(M2C_FIELD(arg0_l, s32 *, 0x24), 1);
    return 0x45;
}
