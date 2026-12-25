//! DllRandomTrade:0x00002D30 sub_DllRandomTrade_00002D30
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


extern "C" s32 sub_DllRandomTrade_00000260(...);
extern "C" s32 sub_DllRandomTrade_00000278(...);
extern "C" s32 sub_DllRandomTrade_00000288(...);
extern "C" s32 sub_DllRandomTrade_00000290(...);
extern "C" s32 sub_DllRandomTrade_00000358(...);
extern "C" s32 sub_DllRandomTrade_00000668(...);
extern "C" s32 sub_DllRandomTrade_00000670(...);
extern "C" s32 sub_DllRandomTrade_00000678(...);
extern "C" s32 sub_DllRandomTrade_00000680(...);
extern "C" s32 sub_DllRandomTrade_00000688(...);
extern "C" s32 sub_DllRandomTrade_00000690(...);
extern "C" s32 sub_DllRandomTrade_00000698(...);
extern "C" s32 sub_DllRandomTrade_000006A0(...);
extern "C" s32 sub_DllRandomTrade_000006A8(...);
extern "C" s32 sub_DllRandomTrade_000006B0(...);















extern "C" void sub_DllRandomTrade_00002D30(s32 unused, u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    sub_DllRandomTrade_00000288(unused);
    if (M2C_FIELD(arg0, u8 *, 0x115E) != 0) {
        var_r0 = sub_DllRandomTrade_00000668(M2C_FIELD(arg0, s32 *, 0x10A4));
        if (var_r0 == 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x10A4);
        }
        sub_DllRandomTrade_00000670(var_r0);
        return;
    }
    sub_DllRandomTrade_00000260(arg0);
    s32 afret0 = sub_DllRandomTrade_00000278();
    sub_DllRandomTrade_00000290(afret0);
    if (M2C_FIELD(arg0, u8 **, 0x1094) != 0) {
        sub_DllRandomTrade_00000678(M2C_FIELD(arg0, u8 **, 0x1094));
        var_r0_2 = 0;
loop_6:
        if (M2C_FIELD((arg0 + var_r0_2), s8 *, 0x115C) != 0) {
            sub_DllRandomTrade_00000680(arg0 + 0x1000 + 0xAC, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1094), s32 *, 8), 0);
        } else {
            var_r0_2 += 1;
            if (var_r0_2 < 2) {
                goto loop_6;
            }
        }
        sub_DllRandomTrade_00000688(M2C_FIELD(arg0, s32 *, 0x1098));
        sub_DllRandomTrade_00000690(M2C_FIELD(arg0, s32 *, 0x1098));
        sub_DllRandomTrade_00000698(M2C_FIELD(arg0, s32 *, 0x1098));
        sub_DllRandomTrade_000006A0(M2C_FIELD(arg0, u8 **, 0x1094), 0, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1080) != -1) {
        sub_DllRandomTrade_000006A8(M2C_FIELD(arg0, s32 *, 0x109C));
        if (sub_DllRandomTrade_000006B0(M2C_FIELD(arg0, s32 *, 0x109C), M2C_FIELD(arg0, s32 *, 0x10A0)) == 1) {
            sub_DllRandomTrade_00000358(sub_DllRandomTrade_00000278(arg0), 1, 0x11, 1);
            sub_DllRandomTrade_00000358(sub_DllRandomTrade_00000278(arg0), 1, 0x27, 0);
            M2C_FIELD(arg0, s32 *, 0x1080) = -1;
        }
    }
}
