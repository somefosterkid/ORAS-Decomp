//@flags: fpreg
//! 0x001D8B94 sub_main_001D8B94
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_main_001129FC(u8 *, s32);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_001235A8(int, s32);
extern "C" s32 sub_main_001D6C74(u8 *);
extern "C" u8 *sub_main_001F0558(u8 *, s32);
extern "C" s32 sub_main_003675F4(u8 *, u8 *, s32);
extern "C" s32 sub_main_00367804(u8 *, u8 *, int, u8 *, s32, s32);
extern "C" s32 sub_main_003B6720(u8 *, s32);







extern s32 data_0057A018;

extern "C" void sub_main_001D8B94(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 arg6_c = arg6;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;

    if (arg5 == 4) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    if (M2C_FIELD(arg0, u8 **, 0x50) != 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    if (M2C_FIELD(arg0, u8 **, 0x70) != 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    temp_r7 = M2C_FIELD(arg1, u8 **, 0x1C);
    sub_main_001D6C74(arg0);
    sub_main_003675F4(arg0, arg1, arg4);
    var_r0 = sub_main_001235A8(0x1C, arg6_c);
    if (var_r0 != 0) {
        var_r0 = sub_main_001129FC(var_r0, arg6_c);
    }
    M2C_FIELD(arg0, u8 **, 0x4C) = var_r0;
    sub_main_003B6720(var_r0, M2C_FIELD(temp_r7, s32 *, 0x14));
    var_r0_2 = sub_main_001235A8(0x1C, arg6_c);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_001129FC(var_r0_2, arg6_c);
    }
    M2C_FIELD(arg0, u8 **, 0x50) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x1C, arg6_c);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001129FC(var_r0_3, arg6_c);
    }
    M2C_FIELD(arg0, u8 **, 0x58) = var_r0_3;
    var_r0_4 = sub_main_001235A8(0x38, arg6_c);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_main_001F0558(var_r0_4, arg6_c);
    }
    M2C_FIELD(arg0, u8 **, 0x70) = var_r0_4;
    var_r0_5 = sub_main_001235A8(0x38, arg6_c);
    if (var_r0_5 != 0) {
        var_r0_5 = sub_main_001F0558(var_r0_5, arg6_c);
    }
    M2C_FIELD(arg0, u8 **, 0x78) = var_r0_5;
    sub_main_00367804(arg0, temp_r7, 1, M2C_FIELD(arg0, u8 **, 0x50), arg2, arg6_c);
    sub_main_00367804(arg0, temp_r7, 3, M2C_FIELD(arg0, u8 **, 0x58), arg3, arg6_c);
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s8 *, 1) = (s8) arg5;
    M2C_FIELD(arg0, s8 *, 0x49) = 4;
    temp_r1 = arg0 + 0x2C;
    temp_r0 = (u8 *) ((u8 *)&data_0057A018 + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x70), u8 *, 0x10) * 0x18));
    M2C_FIELD(temp_r1, s32 *, 0x14) = (s32) M2C_FIELD(temp_r0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r1, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r0, s32 *, 4));
}
