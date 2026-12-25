//@flags: fpregO2
//! DllFieldDemo:0x00001D2C sub_DllFieldDemo_00001D2C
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


extern "C" s32 sub_DllFieldDemo_00000188(...);
extern "C" u8 *sub_DllFieldDemo_000002E0(...);
extern "C" u8 sub_DllFieldDemo_00000548(...);
extern "C" s32 sub_DllFieldDemo_00000550(...);
extern "C" s32 sub_DllFieldDemo_00000558(...);
extern "C" s32 sub_DllFieldDemo_00000560(...);
extern "C" s32 sub_DllFieldDemo_00000568(...);
extern "C" s32 sub_DllFieldDemo_00000570(...);
extern "C" s32 sub_DllFieldDemo_00000578(...);
extern "C" s32 sub_DllFieldDemo_00000580(...);
extern "C" s32 sub_DllFieldDemo_00000588(...);
extern "C" s32 sub_DllFieldDemo_00000D2C(...);
extern "C" s32 sub_DllFieldDemo_000019FC(...);













extern "C" u8 *sub_DllFieldDemo_00001D2C(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;

    M2C_FIELD(arg0, s8 *, 0x38) = -1;
    M2C_FIELD(arg0, s8 *, 0x39) = -1;
    M2C_FIELD(arg0, s8 *, 0x3A) = -1;
    M2C_FIELD(arg0, s8 *, 0x3B) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = -1;
    M2C_FIELD(arg0, s16 *, 0x3E) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = -1;
    M2C_FIELD(arg0, s8 *, 0x45) = -1;
    M2C_FIELD(arg0, s8 *, 0x46) = -1;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4A) = -1;
    M2C_FIELD(arg0, u8 **, 0) = arg2;
    M2C_FIELD(arg0, u8 **, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, u8 *, 0xA0) = sub_DllFieldDemo_00000548(M2C_FIELD(arg2, s32 *, 0x10));
    temp_r6 = sub_DllFieldDemo_000002E0();
    temp_r0 = sub_DllFieldDemo_00000550();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    sub_DllFieldDemo_00000558(temp_r0, M2C_FIELD(arg1, s32 *, 0x10));
    sub_DllFieldDemo_00000560(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
    if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
        sub_DllFieldDemo_00000568(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10));
        sub_DllFieldDemo_00000570(M2C_FIELD(arg0, s32 *, 4), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(temp_r6, s32 *, 0x1C);
    var_r0 = sub_DllFieldDemo_00000188(0x40, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllFieldDemo_00000578(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    sub_DllFieldDemo_00000580(var_r0, arg1, 0x80, 0x80);
    sub_DllFieldDemo_00000588(M2C_FIELD(arg0, s32 *, 8), arg1, 1, 0, 0);
    sub_DllFieldDemo_000019FC(arg0, arg1);
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    sub_DllFieldDemo_00000D2C(arg0, arg1);
    return arg0;
}
