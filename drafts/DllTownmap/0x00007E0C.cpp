//! DllTownmap:0x00007E0C sub_DllTownmap_00007E0C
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


extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000258(s32, u16);
extern "C" u32 sub_DllTownmap_000002C8(s32, u16);
extern "C" u16 *sub_DllTownmap_000002D0(s32, u16, u32);
extern "C" u32 sub_DllTownmap_000003B0(s32);
extern "C" u8 *sub_DllTownmap_000003B8(s32, u32);
extern "C" s32 sub_DllTownmap_00000458(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllTownmap_00000610(s32, u16);
extern "C" u32 sub_DllTownmap_00000618(s32);
extern "C" u16 *sub_DllTownmap_00000620(s32, s16);
extern "C" s32 sub_DllTownmap_00000628(s32, u16 *);











static __forceinline bool Same1(u8 *arg0, u16 *var_r5, u32 var_r6) { u32 lhs = sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(var_r5, u16 *, 4)); u32 rhs = var_r6; return lhs > rhs; }
extern "C" u16 *sub_DllTownmap_00007E0C(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s16 temp_r0_4;
    s16 temp_r1_2;
    s32 temp_r1;
    s32 temp_r1_4;
    s32 var_r0;
    s32 var_r2;
    u16 *temp_r0_5;
    u16 *var_r5;
    u16 temp_r1_3;
    u16 temp_r6;
    u32 temp_ip;
    u32 temp_r0_3;
    u32 var_r0_2;
    u32 var_r5_2;
    u32 var_r6;
    u32 var_sb;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r3;
    if (M2C_FIELD(arg0, u16 *, 0x32D0) != 0) {
        goto block_10;
    }
    temp_r0 = sub_DllTownmap_00000610(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, u16 *, 0x32CE));
    if (temp_r0 == 0) {
        goto block_6;
    }
    temp_r6 = M2C_FIELD(temp_r0, u16 *, 4);
    var_r5_2 = 0;
    if (sub_DllTownmap_000003B0(M2C_FIELD(arg0, s32 *, 0x80)) <= 0U) {
        goto block_8;
    }
loop_3:
    temp_r0_2 = sub_DllTownmap_000003B8(M2C_FIELD(arg0, s32 *, 0x80), var_r5_2);
    if (M2C_FIELD(temp_r0_2, u16 *, 4) != temp_r6) {
        goto block_7;
    }
    if ((M2C_FIELD(temp_r0_2, s32 *, 0x10)) == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, u16 *, 0x32D0) = (u16) (M2C_FIELD(temp_r0_2, s32 *, 0x10));
    goto block_8;
block_6:
    sub_DllTownmap_00000210(0, 0, 0);
    return 0;
block_7:
    var_r5_2 += 1;
    if (sub_DllTownmap_000003B0(M2C_FIELD(arg0, s32 *, 0x80)) > var_r5_2) {
        goto loop_3;
    }
block_8:
    if (M2C_FIELD(arg0, u16 *, 0x32D0) != 0) {
        goto block_10;
    }
    sub_DllTownmap_00000458(0, 0, 0);
block_10:
    sp0 = (s32) (s16) M2C_FIELD(arg0, u16 *, 0x32D0);
    temp_r0_3 = sub_DllTownmap_00000618(M2C_FIELD(arg0, s32 *, 0x80));
    var_sb = 0;
    if ((s32)((s64) temp_r0_3) <= (s32)0) {
        goto block_32;
    }
    sp4 = (s32) (s16) temp_r0_3;
loop_12:
    temp_r0_4 = arg1 + M2C_FIELD(arg0, u16 *, 0x32D0);
    M2C_FIELD(arg0, u16 *, 0x32D0) = (u16) temp_r0_4;
    if (temp_r0_4 != 0) {
        goto block_14;
    }
    var_r0 = sp4;
    goto block_17;
block_14:
    if ((u32) temp_r0_4 <= temp_r0_3) {
        goto block_16;
    }
    var_r0 = 1;
    goto block_17;
block_16:
    goto block_18;
block_17:
    M2C_FIELD(arg0, u16 *, 0x32D0) = (u16) var_r0;
block_18:
    temp_r1_2 = (s16) M2C_FIELD(arg0, u16 *, 0x32D0);
    if (temp_r1_2 == sp0) {
        goto block_32;
    }
    var_r5 = sub_DllTownmap_00000620(M2C_FIELD(arg0, s32 *, 0x80), temp_r1_2);
    if (var_r5 == 0) {
        goto block_31;
    }
    if (sub_DllTownmap_00000628(M2C_FIELD(arg0, s32 *, 0x80), var_r5) != 0) {
        goto block_31;
    }
    sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(var_r5, u16 *, 4));
    var_r6 = 0;
    if (sub_DllTownmap_000002C8(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(var_r5, u16 *, 4)) <= 0U) {
        goto block_31;
    }
loop_22:
    temp_r0_5 = sub_DllTownmap_000002D0(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(var_r5, u16 *, 4), var_r6);
    temp_r1_3 = M2C_FIELD(temp_r0_5, u16 *, 0);
    s32 ahead = M2C_FIELD(arg0, s32 *, 0x80);
    temp_ip = M2C_FIELD(arg0, u32 *, 0x32B0);
    temp_r1_4 = sub_DllTownmap_00000258(ahead, temp_r1_3);
    var_r2 = 0;
    var_r0_2 = 0;
    var_r5 = temp_r0_5;
    if (!IsIndexValid(0, temp_ip)) {
        goto block_30;
    }
loop_23:
    temp_r3 = arg0 + (var_r0_2 * 0xA0);
    if (M2C_FIELD(temp_r3, u16 *, 0xB4) != temp_r1_4) {
        goto block_27;
    }
    if (M2C_FIELD(temp_r3, s32 *, 0xB8) == 1) {
        goto block_26;
    }
    var_r2 = 1;
    goto block_27;
block_26:
    goto block_29;
block_27:
    var_r0_2 += 1;
    if (temp_ip > var_r0_2) {
        goto loop_23;
    }
    if (var_r2 == 0) {
        goto block_30;
    }
block_29:
    return var_r5;
block_30:
    var_r6 += 1;
    if (Same1(arg0, var_r5, var_r6)) {
        goto loop_22;
    }
block_31:
    var_sb += 1;
    if (temp_r0_3 > var_sb) {
        goto loop_12;
    }
block_32:
    return 0;
}
