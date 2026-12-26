//@flags: O2
//! DllContest:0x0000664C sub_DllContest_0000664C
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



extern s32 data_DllContest_00014000;

extern "C" void sub_DllContest_0000664C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;
    s32 var_r8;
    s8 temp_r1;
    u8 temp_r4;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r8;
    s32 *var_sl;
    var_ip = arg1;
    if (var_ip == 0) {
        var_ip = 0 - M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x74) + ((arg3 * 0x10) + 0xC)), u8 *, 0);
    }
    s32 two = 2;
    s32 kept1 = 0;
    var_r8 = kept1;
    temp_r4 = M2C_FIELD((((s32 *)((u8 *)&data_DllContest_00014000 + arg2))), u8 *, 0);
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x6C);
    if (!(temp_r4 & 1)) {
        if (temp_r4 & 2) {
            var_r8 = 1;
        } else if (temp_r4 & 4) {
            var_r8 = 2;
        } else if (temp_r4 & 8) {
            var_r8 = 3;
        }
    }
    temp_r8 = temp_r2 + (var_r8 * 4);
    M2C_FIELD(temp_r2, u8 *, 0x264) = (u8) (temp_r4 | M2C_FIELD(temp_r2, u8 *, 0x264));
    s32 var_ip_in = var_ip;
    M2C_FIELD(temp_r8, s32 *, 0x268) = var_ip_in;
    M2C_FIELD(temp_r8, s32 *, 0x278) = var_ip_in;
    M2C_FIELD(temp_r2, s32 *, 0x28C) = 0;
    if (var_ip_in > 0) {
        u8 * val = (u8 *)&data_DllContest_00014000;
        var_sl = ((s32 *)(val + 0x2C));
    } else {
        var_sl = ((s32 *)((u8 *)&data_DllContest_00014000 + 0x34));
    }
    M2C_FIELD(temp_r2, s32 *, 0x288) = kept1;
    {
        s32 *at_5 = &M2C_FIELD(temp_r2, s32 *, 0x2D8);
        *at_5 = two;
    }
    *(s64 *)((u8 *)(temp_r2) + 0x2E0) = *(s64 *)((u8 *)(var_sl) + 0x0);
    temp_r0 = M2C_FIELD(arg0, u8 * *, 0x74) + (arg3 * 0x10);
    if (arg1 == 0) {
        u8 const &c0 = 0U;
        M2C_FIELD(temp_r0, u8 *, 0xC) = c0;
    } else {
        u8 held1 = M2C_FIELD(temp_r0, u8 *, 0xC);
        temp_r1 = arg1 + held1;
        M2C_FIELD(temp_r0, u8 *, 0xC) = (u8) temp_r1;
        if ((s32) temp_r1 > 3) {
            M2C_FIELD(temp_r0, u8 *, 0xC) = 3U;
            return;
        }
        if ((s32) temp_r1 < 0) {
            M2C_FIELD(temp_r0, u8 *, 0xC) = 0U;
        }
    }
}
