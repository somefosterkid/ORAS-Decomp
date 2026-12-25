//@flags: fpreg
//! DllGts:0x00009540 sub_DllGts_00009540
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


extern "C" s32 sub_DllGts_000001F4(...);
extern "C" s32 sub_DllGts_000001FC(...);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_00000254(...);
extern "C" u8 *sub_DllGts_00000294(...);
extern "C" s32 sub_DllGts_000002A4(...);
extern "C" s32 sub_DllGts_0000030C(...);
extern "C" s32 sub_DllGts_0000037C(...);
extern "C" u8 **sub_DllGts_0000039C(...);
extern "C" s32 sub_DllGts_000003CC(...);
extern "C" s32 sub_DllGts_00000444(...);
extern "C" s32 sub_DllGts_00000524(...);
extern "C" s32 sub_DllGts_0000070C(...);
extern "C" s32 sub_DllGts_00000734(...);
extern "C" s32 sub_DllGts_000007A4(...);
extern "C" s32 sub_DllGts_000007AC(...);
extern "C" u8 *sub_DllGts_00013914(...);

















extern "C" s32 sub_DllGts_00009540(u8 *arg0) {
    s32 temp_lsl;
    u32 var_r4_2;
    u8 temp_r6;
    u8 **var_r4;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *var_r0;

    sub_DllGts_0000037C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x1C), 1);
    sub_DllGts_0000030C(arg0 + 0x24, 0x122 - (0x01000000 >> 0x18), 0x300000, 0x01000000);
    var_r0 = sub_DllGts_00000294(0xC8, M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_00013914(var_r0, arg0 + 0x24);
    }
    M2C_FIELD(arg0, u8 **, 0x20) = var_r0;
    temp_r6 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + 0x4400), u8 *, 0x64);
    M2C_FIELD(var_r0, u8 **, 0x7C) = (u8 *) M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(var_r0, s32 *, 0xBC) = (s32) temp_r6;
    sub_DllGts_0000070C(M2C_FIELD(var_r0, s32 *, 0xC4), 1);
    sub_DllGts_00000734(M2C_FIELD(var_r0, s32 *, 0xC4), sub_DllGts_000002A4(var_r0, 1), M2C_FIELD((temp_r6 * 4), s32 *, 0x1D574));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x90) = arg0;
    if (!(sub_DllGts_00000444(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10)) != 0)) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x20);
        sub_DllGts_00000214(temp_r4, 1, 0x26, 2);
        sub_DllGts_00000214(temp_r4, 1, 0x29, 3);
        sub_DllGts_00000214(temp_r4, 1, 0x2C, 4);
        sub_DllGts_00000214(temp_r4, 1, 0x2F, 6);
    } else {
        temp_r0 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x28));
        if (temp_r0 != 0) {
            var_r4 = sub_DllGts_0000039C(temp_r0, M2C_FIELD(arg0, s32 *, 0x28));
        } else {
            var_r4 = 0;
        }
        sub_DllGts_00000524(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10), var_r4);
        sub_DllGts_00000214((M2C_FIELD(arg0, u8 **, 0x20)), 1, 0x26, 2);
        sub_DllGts_00000214((M2C_FIELD(arg0, u8 **, 0x20)), 1, 0x29, 3);
        if (var_r4 == 0) {
            sub_DllGts_000001FC(0, 0);
        } else {
            sub_DllGts_000007A4(sub_DllGts_000001F4((M2C_FIELD(arg0, u8 **, 0x20))), 0, var_r4);
        }
        sub_DllGts_000007AC(sub_DllGts_000001F4(temp_r6_2), 1, 0x2C, 5);
        sub_DllGts_00000214(temp_r6_2, 1, 0x2F, 6);
        if (var_r4 != 0) {
            M2C_FIELD(*var_r4, s32 (**)(u8 **), 8)(var_r4);
        }
    }
    temp_r6_3 = M2C_FIELD(arg0, u8 **, 0x20);
    var_r4_2 = 0;
    do {
        temp_lsl = var_r4_2 * 8;
        var_r4_2 += 1;
        sub_DllGts_00000254(sub_DllGts_000001F4(temp_r6_3), 1, M2C_FIELD(temp_lsl, s32 *, 0x1EA5C), M2C_FIELD((temp_lsl + 0x1EA5C), s8 *, 4));
    } while (var_r4_2 < 7U);
    sub_DllGts_000003CC(M2C_FIELD(arg0, u8 **, 0x20), 0);
    return 5;
}
