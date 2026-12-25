//! DllTradelist:0x000074E8 sub_DllTradelist_000074E8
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


extern "C" s32 sub_DllTradelist_000001F0(int, s32, float, float, float);
extern "C" s32 sub_DllTradelist_000005C8(u8 *);
extern "C" s32 sub_DllTradelist_000007D8(u8 *, float, float, float);
extern "C" s32 sub_DllTradelist_00000828(...);




extern s32 data_DllTradelist_00000000;

extern "C" void sub_DllTradelist_000074E8(u8 *arg0, u8 *arg1) {
    s32 sp0[27];
    s32 sp4;
    s32 sp8;
    s32 sp28;
    s32 sp2C;
    M2C_UNK32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s8 sp48;
    s32 sp4C;
    s8 sp50;
    s8 sp51;
    s32 sp54;
    s32 sp60;
    s32 var_r0;

    M2C_FIELD(&sp60, M2C_UNK32 *, 0) = 0;
    M2C_FIELD(&sp60, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(&sp60, M2C_UNK32 *, 8) = 0;
    sp44 = 0x10;
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(&sp2C, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(&sp60, M2C_UNK32 *, 0));
    sp50 = 1;
    sp48 = 1;
    sp4C = -1;
    sp51 = 1;
    if (M2C_FIELD(arg0, s32 *, 0xB50) == 0) {
        sp38 = M2C_FIELD(arg1, s32 *, 4);
        sp3C = M2C_FIELD(arg1, s32 *, 8);
        sp40 = M2C_FIELD(arg1, s32 *, 0x10);
        sp0[0] = sub_DllTradelist_000007D8(arg0, 0.0f, 0.0f, 0.0f);
        sp4 = sub_DllTradelist_000005C8(arg0);
        CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(&sp8, f32 *, 0), (const f32 *) &M2C_FIELD(&data_DllTradelist_00000000, f32 *, 0));
        sp28 = M2C_FIELD(&data_DllTradelist_00000000, s32 *, 0x20);
        sp44 = 0x10;
        M2C_FIELD(&sp54, M2C_UNK32 *, 0) = 0x430C0000;
        M2C_FIELD(&sp54, M2C_UNK32 *, 4) = 0x42960000;
        M2C_FIELD(&sp54, M2C_UNK32 *, 8) = 0;
        sp34 = M2C_FIELD(&sp54, M2C_UNK32 *, 8);
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp2C, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(&sp54, M2C_UNK32 *, 0));
        sp48 = 0;
        sp4C = -2;
        var_r0 = sub_DllTradelist_000001F0(0x80, M2C_FIELD(arg1, s32 *, 4), 1.4e+02f, 75.0f, 0.0f);
        if (var_r0 != 0) {
            var_r0 = sub_DllTradelist_00000828(var_r0, &sp0[0]);
        }
        M2C_FIELD(arg0, s32 *, 0xB50) = var_r0;
    }
}
