//@flags: fpreg
//! 0x002ECD08 sub_main_002ECD08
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


extern "C" u64 sub_main_0015EC24(int, int);
extern "C" u32 sub_main_002ECDD8(u8 *, u8 *, s32);


extern "C" u32 sub_main_002ECD08(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg1_s = arg1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    u8 **temp_sb;
    u64 temp_ret;
    u32 var_r0;
    u32 var_r4;
    u8 **var_r8;
    u8 *temp_r5;
    u8 *temp_r6;
    var_r0 = sub_main_002ECDD8(arg0, arg1, arg2);
    var_r8 = M2C_FIELD(arg0, u8 ***, 4);
    temp_sb = M2C_FIELD(arg0, u8 ***, 8);
    goto loop_8;
block_1:
    temp_r5 = *var_r8;
    temp_r0 = *M2C_FIELD(temp_r5, s32 **, 8);
    if (temp_r0 != 0x40000006) {
        var_r0 = (temp_r0 - 0x40000002) - 0x110;
        if (var_r0 != 0) {
            goto block_7;
        }
        var_r0 = M2C_FIELD(temp_r5, u32 *, 0x224);
        var_r4 = 0;
        if (!IsIndexValid(0, var_r0)) {
            goto block_7;
        }
loop_4:
        {
            s32 *g_22c = &M2C_FIELD(temp_r5, s32 *, 0x22C);
            temp_r6 = M2C_FIELD(((*g_22c) + (var_r4 * 4)), u8 **, 0);
            s32 val = M2C_FIELD(arg1, s32 *, 0x48);
            temp_r2 = (val * 0x343FD) + 0x269EC3;
            M2C_FIELD(arg1_s, s32 *, 0x48) = temp_r2;
            {
                s32 *g_50 = &M2C_FIELD(temp_r6, s32 *, 0x50);
                (*g_50) = (u32) (sub_main_0015EC24((u32) (temp_r2 << 8) >> 0x10, 0xFFFF) >> 32);
                var_r0 = M2C_FIELD(temp_r5, u32 *, 0x224);
                var_r4 += 1;
                if (var_r0 > var_r4) {
                    goto loop_4;
                }
            }
        }
    } else {
        u8 *part = arg1_s + 0x48;
        temp_r0_2 = (M2C_FIELD(part, s32 *, 0x0) * 0x343FD) + 0x269EC3;
        M2C_FIELD(part, s32 *, 0x0) = temp_r0_2;
        s32 temp_r0_2_in = temp_r0_2;
        temp_ret = sub_main_0015EC24((u32) (temp_r0_2_in << 8) >> 0x10, 0xFFFF);
        var_r0 = (u32) temp_ret;
        M2C_FIELD(temp_r5, s32 *, 0x158) = (u32) (temp_ret >> 32);
    }
block_7:
    var_r8 += 1;
loop_8:
    if (var_r8 != temp_sb) {
        goto block_1;
    }
    return var_r0;
}
