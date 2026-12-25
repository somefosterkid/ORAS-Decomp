//! 0x0049F710 sub_main_0049F710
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_003AA244(void* p);



extern s32 data_0062F818;

static inline void TwinHeld(s32 temp_r8, int kHeld)
{
        { s32 *at_0 = &M2C_FIELD((data_0062F818 + (temp_r8 * 4)), s32 *, 0x2C); *at_0 = kHeld; }
}

static __forceinline void Free(u8 *q, u8 n) { if (q != 0) _ZdlPv(q, n); }
extern "C" void sub_main_0049F710(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r8;
    u8 temp_r0;
    u8 **temp_r0_2;
    u8 **var_r6;
    u8 **var_r7;
    u8 **var_sb;
    u8 **var_sl;
    u8 *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, u8 *, 1);
    if ((temp_r0 != 0) && (temp_r0 != 2)) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x1C);
    if (temp_r0_3 != 0) {
        Free(temp_r0_3, M2C_FIELD(arg0, u8 *, 0x15));
        M2C_FIELD(arg0, u8 **, 0x1C) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    var_r6 = 0;
    var_r7 = 0;
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_r5 & 1)) {
        var_r6 = M2C_FIELD(arg0, u8 ***, 8);
        var_sl = M2C_FIELD(var_r6, u8 ***, 4);
    } else {
        var_sl = M2C_FIELD(arg0, u8 ***, 8);
    }
    if (!(temp_r5 & 2)) {
        var_r7 = M2C_FIELD(arg0, u8 ***, 0xC);
        var_sb = M2C_FIELD(var_r7, u8 ***, 4);
    } else {
        var_sb = M2C_FIELD(arg0, u8 ***, 0xC);
    }
    _ZdlPv(arg0);
    if ((temp_r5 & 0x10) && (var_r6 != 0)) {
        M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
    }
    if ((temp_r5 & 0x20) && (var_r7 != 0)) {
        M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
    }
    if (temp_r5 & 4) {
        sub_main_003AA244(var_sl);
    }
    if (temp_r5 & 8) {
        sub_main_003AA244(var_sb);
    }
    if (temp_r8 >= 0) {
        TwinHeld(temp_r8, 0);
    }
}
