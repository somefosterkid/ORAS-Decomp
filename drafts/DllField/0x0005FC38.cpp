//@flags: fpreg
//! DllField:0x0005FC38 sub_DllField_0005FC38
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(...);
extern "C" s32 sub_DllField_00000C28(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_00001C38(...);
extern "C" s32 sub_DllField_00003308(...);
extern "C" u8 *sub_DllField_00003310(...);
extern "C" s32 sub_DllField_00003318(...);









extern s32 data_005F46F0;

//! DllField:0x0005FC38 sub_DllField_0005FC38
extern "C" s32 sub_DllField_0005FC38(u8 *arg0, u8 *arg1) {
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u16 temp_r6;
    u16 temp_sl;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r4;

    temp_sl = (u16) M2C_FIELD(arg1, s32 *, 4);
    temp_r6 = (u16) M2C_FIELD(arg1, s32 *, 8);
    temp_r4 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x1C);
    temp_sb = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x44), s32 *, 0x90);
    if (sub_DllField_00001C38(M2C_FIELD(temp_r5, s32 *, 0x28)) != 0xA) {
        sub_DllField_00000330(0U, 0U, 0U);
        return 0;
    }
    if (!(sub_DllField_00003308(M2C_FIELD(temp_r5, s32 *, 0) + 0x20400) != 0)) {
        sub_DllField_00000330(0U, 0U, 0U);
    } else {
        temp_r5_2 = M2C_FIELD(temp_r4, s32 *, 0x18);
        temp_r5_2_c = temp_r5_2;
        temp_r8 = M2C_FIELD((temp_r4 + 0x18), s32 *, 0x30);
        temp_r7 = sub_DllField_00000C10(data_005F46F0, 0);
        var_r4 = sub_DllField_000001F8(0x2C, sub_DllField_00000C18(temp_r5_2_c));
        if (var_r4 != 0) {
            var_r4 = sub_DllField_00003310(var_r4, sub_DllField_00000C18(temp_r5_2_c));
        }
        { s32 *at_0 = &M2C_FIELD(var_r4, s32 *, 0x14); *at_0 = temp_r7; }
        sub_DllField_00000C28(temp_r5_2_c, var_r4);
        u8* a_4 ;
        a_4 = var_r4;
        sub_DllField_00003318(a_4, temp_r8, temp_sb, temp_sl, (s32) temp_r6);
    }
    return 0;
}
