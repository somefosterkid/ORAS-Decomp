//@flags: O2
//! DllBag:0x00008144 sub_DllBag_00008144
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllBag_000001D0(s32, int, u16, int);
extern "C" s32 sub_DllBag_000001D8(s32, int, int, int, u8 *);
extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000598(s32, int, s32);
extern "C" s32 sub_DllBag_00002734(...);
extern "C" s32 sub_DllBag_00009D10(u8 *, u16);
extern "C" s32 sub_DllBag_0000B43C(...);
extern "C" s32 sub_DllBag_0000BEFC(u8 *, int);
extern "C" s32 sub_DllBag_0000BF74(u8 *, int);
extern "C" s32 sub_DllBag_0000C178(u8 *, s32, u16 *, u8 *, int, s32);
extern "C" s32 sub_DllBag_0000C7B4(u8 *);
extern "C" s32 sub_DllBag_0000F510(u8 *, s32 *, u16);













extern "C" void sub_DllBag_00008144(u8 *arg0) {
    s32 sp10;
    u16 temp_r7;
    u16 var_r1;
    u8 *temp_r4;
    u8 *temp_r5;
    u16 spE;
    u8 *var_r6;
    u16 twinVec[2];
    u8 *arg0_s8 = arg0 + 0x8;
    s32 kept_2 = 0x93;
    temp_r5 = arg0;
    var_r6 = arg0 + 8;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x58);
    sub_DllBag_0000C7B4(arg0);
    sub_DllBag_0000B43C(arg0, M2C_FIELD(M2C_FIELD(arg0_s8, u8 **, 0x0), u8 *, 1) & 0xF, 0);
    twinVec[0] = M2C_FIELD(temp_r4, u16 *, 0x4C);
    spE = M2C_FIELD(temp_r4, u16 *, 0x4E);
    var_r1 = M2C_FIELD(arg0_s8, u16 *, 0x4E);
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    sub_DllBag_0000C178(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x10), &twinVec[0], arg0 + 0x5C, (s32) var_r1, 1);
    sub_DllBag_00009D10(arg0, M2C_FIELD(temp_r4, u16 *, 0x4C));
    sub_DllBag_00002734(arg0, &sp10, sub_DllBag_0000F510(arg0, &sp10, M2C_FIELD(temp_r4, u16 *, 0x4C)));
    var_r6 = temp_r5 + 0x5C;
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 0);
    s32 h1 = 1;
    u16 h0 = M2C_FIELD(temp_r4, u16 *, 0x4C);
    temp_r7 = h0;
    sub_DllBag_00000598(M2C_FIELD(temp_r5, s32 *, 8), 1, M2C_FIELD(temp_r4, s32 *, 0x58));
    sub_DllBag_0000BF74(temp_r5, h1);
    s32 kept = 1;
    sub_DllBag_000001D0(M2C_FIELD(temp_r5, s32 *, 8), 0, temp_r7, kept);
    u8 * h2 = var_r6;
    sub_DllBag_000001D8(M2C_FIELD(temp_r5, s32 *, 8), 2, 0x27, kept_2, h2);
    sub_DllBag_0000BEFC(M2C_FIELD(temp_r4, u8 **, 0), 0);
    sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x58), 0);
    sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, 1);
}
