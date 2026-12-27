//@flags: fpreg
//! DllBattle:0x00022F90 sub_DllBattle_00022F90
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj4.h"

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


extern "C" s32 sub_DllBattle_00069DB4(s32, u32);
extern "C" s32 sub_DllBattle_0006FB18(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" u8 sub_DllBattle_00022F90(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    s32 temp_r0_3;
    s32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_sb;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r1;
    var_r4 = 0;
    if (!(!IsIndexValid(0, (u32) M2C_FIELD(arg0, u8 *, 0x108C)))) {
        goto loop_3;
    }
    goto block_10;
loop_3:
    temp_r1 = arg0 + (var_r4 * 0x10);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 0x10BC);
    if (!(temp_r0 == arg1)) {
        if (M2C_FIELD(temp_r1, u8 *, 0x10C9) != 0) {
            goto block_9;
        }
        u8 * h0 = temp_r1 + 0x1000;
        u8 * h1 = h0 + 0xBC;
        temp_r1_2 = M2C_FIELD((h1), s32 *, 4);
        if ((temp_r1_2 & 0xF) != 1) {
            goto block_9;
        }
        temp_sb = (u32) (temp_r1_2 << 8) >> 0x10;
        if (temp_sb != 0xE4) {
            goto block_9;
        }
        if (sub_DllBattle_0006FB18(M2C_FIELD(temp_r1, s32 *, 0x10BC), temp_sb, sub_DllBattle_0007A934(temp_r0, 0xC)) == 0) {
            goto block_9;
        }
        M2C_FIELD(temp_r1, s8 *, 0x10CA) = 1;
    }
block_9:
    var_r4 += 1;
    if ((u32) M2C_FIELD(arg0, u8 *, 0x108C) > var_r4) {
        goto loop_3;
    }
block_10:
    M2C_FIELD(arg0, u8 *, 0x1091) = 0U;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(6, M2C_FIELD(arg1, u8 *, 0x19));
    sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 0x5B));
    var_r4_2 = 0;
    if ((u32) M2C_FIELD(arg0, u8 *, 0x108C) <= 0U) {
        goto block_15;
    }
loop_11:
    temp_r0_2 = arg0 + (var_r4_2 * 0x10);
    if (M2C_FIELD(temp_r0_2, u8 *, 0x10CA) == 0) {
        goto block_14;
    }
    temp_r0_3 = M2C_FIELD(temp_r0_2, Unk_DllBattle_Obj4 *, 0x10BC).Get4();
    if ((temp_r0_3 & 0xF) == 1) {
        goto block_16;
    }
block_13:
    M2C_FIELD(temp_r0_2, u8 *, 0x10CA) = 0U;
block_14:
    var_r4_2 += 1;
    if ((u32) M2C_FIELD(arg0, u8 *, 0x108C) > var_r4_2) {
        goto loop_11;
    }
block_15:
    return M2C_FIELD(arg0, u8 *, 0x1091);
block_16:
    temp_r1_3 = (u32) (temp_r0_3 << 8) >> 0x10;
    if (!(temp_r1_3 != 0xE4)) {
        goto block_19;
    }
    goto block_20;
block_19:
    sub_DllBattle_00069DB4(M2C_FIELD(temp_r0_2, s32 *, 0x10BC), temp_r1_3);
block_20:
    goto block_13;
}
