//@flags: fpreg
//! 0x003BC064 sub_main_003BC064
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


extern "C" s32 sub_main_003B81F4(u8 *);
extern "C" s32 sub_main_003B82E0(u8 *);
extern "C" s32 sub_main_003BC564(u8 *, u8 *);
extern "C" s32 sub_main_003BD15C(...);
extern "C" s32 sub_main_003BD178(...);





static inline void TwinHeld(u8 * temp_r7, int kHeld)
{
      M2C_FIELD(temp_r7, s32 *, 0) = kHeld;
      M2C_FIELD(temp_r7, s32 *, 4) = kHeld;
      M2C_FIELD(temp_r7, s32 *, 8) = kHeld;
      M2C_FIELD(temp_r7, s32 *, 0xC) = kHeld;
}

static __forceinline u8 *LockIf(u8 *lock, bool enable) {
    u8 *held = 0;
    bool enable_in = enable;
    if (enable_in) {
        held = lock;
        sub_main_003B81F4(held);
    }
    return held;
}
static __forceinline u8 *BlockData(u8 *block, u32 offset) {
    u8 *data = block + (offset + 0x10);
    return data != 0 ? data : 0;
}
static __forceinline u8 * Value1(s32 var_r1_2_1, s32 temp_r0_2_1) { u8 *r = ( u8 * ) ( var_r1_2_1 - temp_r0_2_1 ); return r; }
static __forceinline void Step1(u32 temp_r8, s32 h1, u8 *h4) {
    if (!(temp_r8 == 0)) {
        s32 h15 = temp_r8 + h1;
        M2C_FIELD((h4 + (h15)), u8 **, -4) = (u8 *) (h4 + 1);
    }
}
extern "C" u8 *sub_main_003BC064(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 *at_7;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    u32 temp_r8;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r4;
    u8 *var_r6;
    var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x40)(arg0);
    s32 h9 = arg2;
    if (var_r0 != 0) {
        s32 h3 = M2C_FIELD(arg0, s32 *, 0x90);
        u8 * h6 = arg0 + 0x50;
        s32 val = 1;
        var_r6 = LockIf(h6, (M2C_FIELD(arg0, u32 *, 0x6C) & val) != 0);
        temp_r0_2 = h3;
        u8 * h12 = arg0 + 0x84;
        var_r1_2 = M2C_FIELD(arg0, s32 *, 0x88);
loop_6:
        temp_r2 = h12;
        temp_r5 = Value1((u16)var_r1_2, temp_r0_2);
        u8 * h8 = temp_r2 - M2C_FIELD(arg0, s32 *, 0x90);
        s32 h1 = 0x10;
        if (temp_r5 != (h8)) {
            u8 * h5 = temp_r5;
            u8 * h11 = h5;
            if (!((M2C_FIELD(h11, u8 **, 0xC) + h1 + ((int)h11)) == arg1)) {
                var_r1_2 = M2C_FIELD((h11 + temp_r0_2), s32 *, 4);
                goto loop_6;
            }
            temp_r8 = (M2C_FIELD(temp_r5, u32 *, 0xC) + M2C_FIELD(temp_r5, s32 *, 8)) - h9;
            if (temp_r8 >= 0x10U) {
                goto block_20;
            }
            u8 * h4 = temp_r5;
            u8 * h13 = h4;
            M2C_FIELD(h13, u32 *, 0xC) = temp_r8;
            Step1(temp_r8, h1, h4);
            var_r4 = h4 + (M2C_FIELD(h4, u32 *, 0xC) + h1);
            if (var_r6 == 0) {
                return var_r4;
            }
block_13:
            sub_main_003B82E0(var_r6);
            goto block_23;
        }
        if (var_r6 != 0) {
            sub_main_003B82E0(var_r6);
        }
        var_r0 = 0;
    }
    return var_r0;
block_20:
    u32 h2 = temp_r8;
    u8 * h10 = temp_r5;
    temp_r7 = h10 + h2;
    if (!(temp_r7 == 0)) {
        TwinHeld(temp_r7, 0);
    }
    u8 * h14 = temp_r7;
    M2C_FIELD(h14, s32 *, 8) = arg2;
    u8 * h0 = h14;
    sub_main_003BD15C(temp_r2, M2C_FIELD(temp_r2, s32 *, 0xC) + h0, h0);
    s32 h7 = M2C_FIELD(temp_r2, s32 *, 8) + 1;
    {
        at_7 = &M2C_FIELD(temp_r2, s32 *, 8);
        *at_7 = (s32) (h7);
    }
    sub_main_003BD178(M2C_FIELD(arg0, s32 *, 0x90) + h10, h7);
    {
        s32 *at_8 = &M2C_FIELD(arg0, s32 *, 0x8C);
        *at_8 = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) - 1);
    }
    {
        s32 *at_9 = &M2C_FIELD(h10, s32 *, 8);
        *at_9 = (s32) (h2 - 0x10);
    }
    M2C_FIELD(h10, u32 *, 0xC) = 0U;
    u8 * arg0_in = arg0;
    sub_main_003BC564(arg0_in, h10);
    var_r4 = h14 + (M2C_FIELD(h14, s32 *, 0xC) + 0x10);
    if (var_r6 != 0) {
        goto block_13;
    }
block_23:
    return var_r4;
}
