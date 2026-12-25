//! DllGts:0x0000C570 sub_DllGts_0000C570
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


extern "C" s32 sub_DllGts_000001F4(u8 *);
extern "C" s32 sub_DllGts_000001FC(int, int);
extern "C" u8 **sub_DllGts_0000020C(u8 *, int, s32);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_00000254(...);
extern "C" u8 *sub_DllGts_00000294(int, s32);
extern "C" s32 sub_DllGts_0000030C(u8 *, int, int, int);
extern "C" u8 **sub_DllGts_0000039C(u8 *, s32);
extern "C" s32 sub_DllGts_00000444(s32);
extern "C" s32 sub_DllGts_00000524(s32, u8 **);
extern "C" s32 sub_DllGts_00000794(u8 **);
extern "C" s32 sub_DllGts_000007A4(...);
extern "C" s32 sub_DllGts_000007AC(...);
extern "C" s32 sub_DllGts_00000A3C(s32);
extern "C" s32 sub_DllGts_00000A44(s32);
extern "C" s32 sub_DllGts_00000A4C(s32);
extern "C" s32 sub_DllGts_00000A54(u8 **);
extern "C" s32 sub_DllGts_00000A5C(u8 **);
extern "C" u8 sub_DllGts_00000A64(u8 **);
extern "C" s32 sub_DllGts_00000A6C(u8 **, u8 **);
extern "C" s32 sub_DllGts_00000A74(s32, u8 **);
extern "C" s32 sub_DllGts_00000A7C(u8);
extern "C" s32 sub_DllGts_00017AA8(u8 *, u8 **, u8 *);
extern "C" s32 sub_DllGts_00017D3C(u8 *, s32, u8 **, s32, s32);
extern "C" s32 sub_DllGts_00017F20(u8 *, u8 **, s32, s32, s32);
extern "C" u8 *sub_DllGts_00018484(u8 *, u8 *);


























extern s32 sub_DllGts_000002D4;

extern "C" void sub_DllGts_0000C570(u8 *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 var_r8;
    s32 temp_fp;
    s32 temp_r8;
    s32 temp_sl;
    s32 temp_sl_c;
    u8 temp_sb;
    u8 **var_r5;
    u8 **var_r6;
    u8 **var_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_sl_2;
    u8 *var_r0;

    sub_DllGts_0000030C(arg0 + 0x24, 0x122 - (0x01000000 >> 0x18), 0x300000, 0x01000000);
    var_r0 = sub_DllGts_00000294(0x150, M2C_FIELD(arg0, s32 *, 0x28));
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_00018484(var_r0, arg0 + 0x24);
    }
    M2C_FIELD(arg0, u8 **, 0x20) = var_r0;
    M2C_FIELD(var_r0, u8 **, 0x7C) = (u8 *) M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x90) = arg0;
    if (sub_DllGts_00000444(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10)) != 0) {
        temp_r0 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x28));
        if (temp_r0 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_DllGts_0000039C(temp_r0, M2C_FIELD(arg0, s32 *, 0x28));
        }
        sub_DllGts_00000524(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10), var_r5);
        sub_DllGts_00017AA8(M2C_FIELD(arg0, u8 **, 0x20), var_r5, arg0 + 0x24);
        sp4 = sub_DllGts_00000A3C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10));
        sp8 = sub_DllGts_00000A44(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10));
        temp_r8 = sub_DllGts_00000A4C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10));
        temp_sl = sub_DllGts_00000A54(var_r5);
        temp_sl_c = temp_sl;
        spC = sub_DllGts_00000794(var_r5);
        temp_fp = sub_DllGts_00000A5C(var_r5);
        temp_sb = sub_DllGts_00000A64(var_r5);
        temp_r0_2 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x28));
        if (temp_r0_2 == 0) {
            var_r7 = 0;
        } else {
            var_r7 = sub_DllGts_0000020C(temp_r0_2, 0x14, M2C_FIELD(arg0, s32 *, 0x28));
        }
        temp_r0_3 = sub_DllGts_00000294(0x10, M2C_FIELD(arg0, s32 *, 0x28));
        if (temp_r0_3 == 0) {
            var_r6 = 0;
        } else {
            var_r6 = sub_DllGts_0000020C(temp_r0_3, 0x14, M2C_FIELD(arg0, s32 *, 0x28));
        }
        sub_DllGts_00000A6C(var_r5, var_r7);
        sub_DllGts_00000A74(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x10), var_r6);
        sub_DllGts_00017F20(M2C_FIELD(arg0, u8 **, 0x20), var_r7, temp_fp, spC, temp_sl_c);
        sub_DllGts_00017D3C(M2C_FIELD(arg0, u8 **, 0x20), M2C_FIELD(&sp4, s32 *, 0), var_r6, M2C_FIELD(&sp4, s32 *, 4), temp_r8);
        temp_sl_2 = M2C_FIELD(arg0, u8 **, 0x20);
        var_r8 = 0;
        if (sub_DllGts_00000A7C(temp_sb) != 0) {
            var_r8 = 1;
        }
        sub_DllGts_00000254(sub_DllGts_000001F4(temp_sl_2), 0, 0x2FB, var_r8);
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x20);
        sub_DllGts_00000214(temp_r4, 0, (s32 *)0x2D9, 8);
        sub_DllGts_00000214(temp_r4, 0, (s32 *)0x2DD);
        sub_DllGts_00000214(temp_r4, 0, (s32 *)0x2E1, 0xA);
        sub_DllGts_00000214(temp_r4, 0, &sub_DllGts_000002D4, 0x2C);
        sub_DllGts_000007A4(sub_DllGts_000001F4(temp_r4), 0, var_r5);
        sub_DllGts_000007AC(sub_DllGts_000001F4(temp_r4), 1, 0x79, 0x4E);
        sub_DllGts_00000214(temp_r4, 1, (s32 *)0x92, 0x4F);
        sub_DllGts_00000214(temp_r4, 1, (s32 *)0x96, 0x4C);
        if (var_r6 != 0) {
            M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        }
        if (var_r7 != 0) {
            M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
        }
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 8)(var_r5);
            return;
        }
        return;
    }
    sub_DllGts_000001FC(0, 0);
}
