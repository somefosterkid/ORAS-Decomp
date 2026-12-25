//@flags: fpreg
//! DllBattle:0x000713FC sub_DllBattle_000713FC
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(s32, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(void);







static __forceinline bool Op1(const u32 &a, const u32 &b) { return a <= b; }
static __forceinline bool Op2(const u32 &a, const u32 &b) { return a <= b; }
extern "C" void sub_DllBattle_000713FC(s32 arg0, u8 * arg1, u8 * arg3, u8 * arg2, s32 arg4, s32 arg5, s32 arg6) {
    u8 *sp4;
    u8 *sp8;
    u8 *spC;
    s32 var_r0_2;
    u32 var_r0;
    u32 var_r0_3;
    u32 var_r4;
    u8 temp_r2;
    u8 temp_r6;
    s32 var_r8;
    s32 var_sb;
    u8 *temp_r0;
    u8 *var_r1;
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    var_sb = 0;
    temp_r6 = M2C_FIELD(arg2, u8 *, 0x6E);
    var_r8 = 0;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3U, M2C_FIELD(arg1, u8 *, 0x19));
    sub_DllBattle_0007180C(0x4EU, arg4);
    sub_DllBattle_0007180C(0x12U, M2C_FIELD(arg3, u16 *, 0));
    sub_DllBattle_0007180C(0x16U, M2C_FIELD(arg3, u8 *, 6));
    sub_DllBattle_0007180C(0x1BU, M2C_FIELD(arg2, u8 *, 7));
    var_r4 = 0;
    if (!(!IsIndexValid(0, (u32) temp_r6))) {
loop_1:
        if (!((u32) (M2C_FIELD(arg2, u8 *, 0x6E)) <= var_r4)) {
            var_r1 = M2C_FIELD((arg2 + (var_r4 * 4)), u8 **, 0);
        } else {
            var_r1 = 0;
        }
        if (arg5 == 0) {
            goto block_11;
        }
        var_r0 = 0;
        if (!(Op1((u32) (M2C_FIELD(arg2, u8 *, 0x6E)), 0U))) {
loop_6:
            if (M2C_FIELD((arg2 + (var_r0 * 4)), u8 **, 0) != var_r1) {
                goto block_8;
            }
            if (M2C_FIELD((arg2 + var_r0), u8 *, 0x50) != 1) {
block_8:
                var_r0 += 1;
                if ((u32) (M2C_FIELD(arg2, u8 *, 0x6E)) > var_r0) {
                    goto loop_6;
                }
                goto block_16;
            }
            var_r0_2 = M2C_FIELD((arg2 + (var_r0 * 2)), u16 *, 0x28);
            goto block_15;
block_11:
            var_r0_3 = 0;
            if (Op2((u32) (M2C_FIELD(arg2, u8 *, 0x6E)), 0U)) {
                goto block_21;
            }
loop_12:
            if (M2C_FIELD((arg2 + (var_r0_3 * 4)), u8 **, 0) != var_r1) {
                goto block_20;
            }
            if (M2C_FIELD((arg2 + var_r0_3), u8 *, 0x50) == 0) {
                goto block_20;
            }
            temp_r0 = arg2 + (var_r0_3 * 2);
            var_r0_2 = M2C_FIELD(temp_r0, u16 *, 0x28) + M2C_FIELD(temp_r0, u16 *, 0x3C);
block_15:
            var_sb += var_r0_2;
            sub_DllBattle_0007180C((u8)((var_r8 + 6)), M2C_FIELD(var_r1, u8 *, 0x19));
            var_r8 += 1;
        }
block_16:
        var_r4 += 1;
        if ((u32) temp_r6 > var_r4) {
            goto loop_1;
        }
        if (var_r8 == 0) {
            goto block_23;
        }
        sub_DllBattle_0007180C(5U, var_r8);
        sub_DllBattle_00071748(0x48, 0);
        sub_DllBattle_00071748(0x49, 0);
        sub_DllBattle_0007180C(0x33U, var_sb);
        sub_DllBattle_000716F0(arg0, 0x8B);
        if (sub_DllBattle_00071668(0x49) != 0) {
            goto block_23;
        }
        goto block_22;
block_20:
        var_r0_3 += 1;
        if ((u32) (M2C_FIELD(arg2, u8 *, 0x6E)) > var_r0_3) {
            goto loop_12;
        }
block_21:
        sub_DllBattle_000003A8(0, 0, 0);
        goto block_16;
block_22:
        sub_DllBattle_000716F0(arg0, arg6);
    }
block_23:
    sub_DllBattle_000715CC();
    return;
}
