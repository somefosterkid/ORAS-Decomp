//! 0x001797F0 sub_main_001797F0
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, const u32 &n) {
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


extern "C" s32 sub_main_0017991C(u8 *, u32, u32, u32);
extern "C" s32 sub_main_00300CDC(...);


extern s32 data_006124E0;

extern "C" s32 sub_main_001797F0(u8 *arg0, s32 arg1, u32 arg2, u32 arg3) {
    u8 * fld_1;
    s32 temp_ip;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r7;
    u32 temp_sb;
    u32 var_r1;
    u32 var_r2;
    u32 var_r3;
    u32 var_r4;
    u32 var_r5;
    s32 h1 = 8;
    var_r2 = arg2;
    var_r3 = arg3;
    if (!(var_r2 != 0)) {
        return 1;
    }
    var_r5 = var_r3;
    temp_r7 = var_r2;
    u32 temp_r7_s = temp_r7;
    var_r4 = M2C_FIELD(arg0, u32 *, 0x10);
    if (!(var_r3 != -1U)) {
        var_r5 = var_r4;
    }
    if (!(var_r5 <= var_r4)) {
        var_r4 = temp_r7 + var_r5;
    } else {
        temp_r0 = var_r5 + temp_r7_s;
        u32 h2 = temp_r0;
        if (!(h2 <= var_r4)) {
            var_r4 = h2;
        }
    }
    var_r1 = M2C_FIELD(arg0, u32 *, 0x14);
    u32 h3 = var_r4;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) + h3;
    if (var_r1 >= temp_r0_2) {
        goto block_24;
    }
    if (!(var_r1 != 0)) {
        var_r1 = 1;
    }
    fld_1 = M2C_FIELD(&data_006124E0, u8 **, 0x1D0);
    s32 h0 = 0;
    if (!(fld_1 != 0)) {
        var_r2 = 0;
        goto block_20;
    }
    u8 *ptr0 = fld_1;
    var_r3 = M2C_FIELD(ptr0, u32 *, h1);
    if (temp_r0_2 <= var_r3) {
        goto block_15;
    }
block_14:
    var_r2 = h0;
    goto block_20;
block_15:
    {
        u8 * c52_0 = M2C_FIELD(&data_006124E0, u8 **, 0x1D0);
        temp_sb = M2C_FIELD(c52_0, u32 *, 4);
    }
    var_r3 = 0;
    if (!(!IsIndexValid(0, temp_sb))) {
        {
            u8 * c55_0 = M2C_FIELD(&data_006124E0, u8 **, 0x1D0);
            temp_ip = M2C_FIELD(c55_0, s32 *, 0);
        }
    } else {
        goto block_14;
    }
loop_18:
    if (!(temp_r0_2 > (u32) M2C_FIELD((temp_ip + (var_r3 * 0x34)), u32 *, h1))) {
        var_r2 = M2C_FIELD((temp_ip + (var_r3 * 0x34)), u32 *, h1);
block_20:
        if (!(var_r2 < temp_r0_2)) {
            var_r1 = var_r2;
        }
        if (!(var_r1 >= temp_r0_2)) {
            do {
                var_r1 *= 2;
            } while (var_r1 < temp_r0_2);
        }
block_24:
        sub_main_0017991C(arg0, var_r1, var_r2, var_r3);
        M2C_FIELD(arg0, u32 *, 0x10) = h3;
        sub_main_00300CDC(M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD((arg0 + 0xC), s32 *, 0xC) + var_r5, arg1, temp_r7_s);
        return 1;
    }
    var_r3 += 1;
    if (temp_sb > var_r3) {
        goto loop_18;
    }
    goto block_14;
}
