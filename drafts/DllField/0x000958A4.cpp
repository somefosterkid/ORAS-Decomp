//@flags: fpregO2
//! DllField:0x000958A4 sub_DllField_000958A4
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


extern "C" u8 **sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u8 *sub_DllField_000017E8(...);
extern "C" s32 sub_DllField_00002AB0(...);
extern "C" s32 sub_DllField_00002AB8(s32, int, int, int, s32);
extern "C" s32 sub_DllField_0007E840(s32);






extern s32 sub_DllField_00096BA8;

//! DllField:0x000958A4 sub_DllField_000958A4
extern "C" s32 sub_DllField_000958A4(s32 arg0, u8 *arg1) {
    int k25 = 0;
    u32 sp4;
    u8* arg1_c73;
    s32 sp0;
    s32 sp8;
    f32 temp_s16;
    s32 temp_sb;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_sb_c;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r5;
    s8 var_r8;
    u8 *temp_r6;
    u8 *temp_r6_c;
    s8 var_sl;
    arg1_c73 = arg1;
    temp_r6 = M2C_FIELD(arg1_c73, u8 **, 4);
    temp_r6_c = temp_r6;
    temp_sb = M2C_FIELD((arg1_c73 + 4), s32 *, 4);
    temp_sb_c = temp_sb;
    {
        s32 rc = M2C_FIELD(arg1, s32 *, 0xC);
        temp_r7 = rc;
    }
    var_sl = (M2C_FIELD(arg1, s32 *, 0x14) != 0) ? 1 : 0;
    s32 var_fp;
    sp4 = M2C_FIELD(arg1, s32 *, 0x10);
    if (M2C_FIELD(arg1, s32 *, 0x18) != 0) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    {
        s8 rc = (M2C_FIELD(arg1_c73, s32 *, 0x1C) != 0) ? 1 : 0;
        var_fp = rc;
    }
    s32 var_r1;
    s8 ahead = M2C_FIELD(arg1_c73, s32 *, 0x20);
    var_r1 = M2C_FIELD(arg1_c73, s32 *, 0x24);
    var_r0 = (ahead != 0) ? 1 : 0;
    var_r1 = (var_r1 != 0) ? 1 : 0;
    s16 h2 = (s16)sub_DllField_00000278(0xC);
    sp0 = var_r0;
    sp8 = var_r1;
    temp_r5 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_s16 = M2C_FIELD(temp_r5, f32 *, 0x64);
    temp_r0 = sub_DllField_000017E8(M2C_FIELD(*sub_DllField_00000278(0xC), s32 (**)(...), 0x34)(h2), 0x14);
    temp_r0_c = temp_r0;
    M2C_FIELD(temp_r0_c, f32 *, 4) = temp_s16;
    int k3 = 0xF7580;
    M2C_FIELD(temp_r0_c, u8 *, 0) = M2C_FIELD(temp_r6_c, u8 *, k3);
    s8 var_sl_t31 = var_sl;
    M2C_FIELD(temp_r0_c, s8 *, 0xC) = var_sl_t31;
    M2C_FIELD(temp_r0_c, s8 *, 0xD) = var_r8;
    M2C_FIELD(temp_r0_c, s8 *, 0xE) = var_fp;
    u8 h1 = (s8) var_r0;
    M2C_FIELD(temp_r0_c, s8 *, 0xF) = h1;
    M2C_FIELD(temp_r0_c, s8 *, 0x10) = (s8) var_r1;
    temp_r0_2 = sub_DllField_0007E840(M2C_FIELD(temp_r5, s32 *, 0x18));
    s32 temp_r7_in = temp_r7;
    temp_r5_2 = temp_r0_2;
    sp0 = 0;
    sub_DllField_00002AB0(temp_r0_2, 0x1A, temp_r0_c, &sub_DllField_00096BA8, 0);
    if (M2C_FIELD(temp_r0_c, u8 *, 0) != 0) {
        sp0 = 0;
        s32 h0 = temp_r7_in;
        sub_DllField_00002AB8(temp_r5_2, (u16) temp_sb_c, (u16) h0, (u16) sp4, 0);
    }
    return 0;
}
