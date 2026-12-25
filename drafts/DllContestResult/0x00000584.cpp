//! DllContestResult:0x00000584 sub_DllContestResult_00000584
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 **sub_DllContestResult_00000190(...);
extern "C" s32 **sub_DllContestResult_00000198(...);


extern s32 data_DllContestResult_0000455C;

extern "C" void sub_DllContestResult_00000584(u8 *arg0) {
    s32 **temp_r0;
    s32 **var_r0;

    var_r0 = sub_DllContestResult_00000190(0xD38, M2C_FIELD(arg0, s32 *, 0x14));
    if (var_r0 != 0) {
        var_r0 = sub_DllContestResult_00000198();
        { s32 *g_cb0 = &M2C_FIELD(var_r0, s32 *, 0xCB0); g_cb0[0] = 0;
        M2C_FIELD(var_r0, s32 **, 0) = &data_DllContestResult_0000455C;
        { u8 **at_1 = &M2C_FIELD(var_r0, u8 **, 0xCAC); *at_1 = arg0; }
        g_cb0[1] = 0;
        g_cb0[2] = 0;
        g_cb0[3] = 0;
        g_cb0[4] = 0;
        g_cb0[5] = 0;
        g_cb0[6] = 0;
        g_cb0[7] = 0;
        M2C_FIELD(var_r0, s32 *, 0xCD0) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCD4) = 0;
        M2C_FIELD(var_r0, s8 *, 0xCD8) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCDC) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCE0) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCE4) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCE8) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCEC) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCF0) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCF4) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCF8) = 0;
        M2C_FIELD(var_r0, s32 *, 0xCFC) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD00) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD04) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD08) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD0C) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD10) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD14) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD18) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD1C) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD20) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD24) = 0;
        M2C_FIELD(var_r0, s32 *, 0xD28) = 0;
        M2C_FIELD(var_r0, s8 *, 0xD2C) = 0;
        M2C_FIELD(var_r0, f32 *, 0xD30) = 4.0f; }
}
    M2C_FIELD(arg0, s32 ***, 0x1C) = var_r0;
    M2C_FIELD(var_r0, s32 *, 0xCF8) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    temp_r0 = M2C_FIELD(arg0, s32 ***, 0x1C);
    M2C_FIELD(*temp_r0, s32 (**)(s32 **, s32, s32), 0x28)(temp_r0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((arg0 + 0x14), s32 *, 4));
}
