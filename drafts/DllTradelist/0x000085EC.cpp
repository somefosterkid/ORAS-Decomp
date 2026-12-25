//@flags: fpreg
//! DllTradelist:0x000085EC sub_DllTradelist_000085EC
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


extern "C" s32 sub_DllTradelist_000001F0(int, s32);
extern "C" s32 sub_DllTradelist_00000460(s32, s32);
extern "C" s32 sub_DllTradelist_000007D8(u8 *);
extern "C" s32 sub_DllTradelist_00000878(...);
extern "C" s32 sub_DllTradelist_00000880(s32, int, int, int, int);
extern "C" s32 sub_DllTradelist_00000888(s32, s32, int, int);
extern "C" s32 sub_DllTradelist_00000890(s32, s32, f32);
extern "C" s32 sub_DllTradelist_00000898(s32, float *);








extern s32 data_DllTradelist_0000D400;

extern "C" void sub_DllTradelist_000085EC(u8 *arg0, u8 *arg1) {
    f32 sp8;
    f32 sp10;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r6;

    var_r0 = sub_DllTradelist_000001F0(0x270, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTradelist_00000878(var_r0, M2C_FIELD(arg1, s32 *, 4), sub_DllTradelist_000007D8(arg0), M2C_FIELD(arg0, s32 *, 0x124), 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xB58) = var_r0;
    sub_DllTradelist_00000880(var_r0, 1, 1, 0x140, 0x1E);
    temp_r6 = arg0 + 0x800;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x124) > 0) {
        do {
            sub_DllTradelist_00000888(M2C_FIELD(arg0, s32 *, 0xB58), M2C_FIELD(arg1, s32 *, 4), 0xB2, 0x15);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x124);
            sub_DllTradelist_00000890(M2C_FIELD(temp_r6, s32 *, 0x358), var_r4, (1.0f / (f32) (temp_r0 * 2)) + ((1.0f / (f32) temp_r0) * (f32) var_r4));
            sub_DllTradelist_00000460(M2C_FIELD(temp_r6, s32 *, 0x358), var_r4);
            var_r4 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x124) > var_r4);
    }
    temp_r0_2 = (u8 *) (&data_DllTradelist_0000D400 + 0x4C);
    sp1C = M2C_FIELD(&data_DllTradelist_0000D400, s32 *, 0x60);
    M2C_FIELD(&sp8, f32 *, 0) = M2C_FIELD(&data_DllTradelist_0000D400, f32 *, 0x4C);
    M2C_FIELD(&sp8, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    M2C_FIELD(&sp8, s32 *, 8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    M2C_FIELD(&sp8, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    M2C_FIELD(&sp8, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
    temp_r0_3 = (M2C_FIELD(arg0, s32 *, 0x124) * 0xC8) - 0x5F;
    sp8 = (f32) temp_r0_3 - 1.0f;
    sp10 = (f32) temp_r0_3 + 10.0f;
    var_r0_2 = sub_DllTradelist_000001F0(0xD4, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllTradelist_00000898(var_r0_2, &sp8);
    }
    M2C_FIELD(arg0, s32 *, 0xB60) = var_r0_2;
    var_r0_3 = sub_DllTradelist_000001F0(0xD4, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllTradelist_00000898(var_r0_3, &sp8);
    }
    M2C_FIELD(arg0, s32 *, 0xB64) = var_r0_3;
}
