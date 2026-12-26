//@flags: fpreg
//! DllField:0x000B7F68 sub_DllField_000B7F68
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


#include "MathTypes.h"
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_000005C0(s32);
extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);
extern "C" s32 sub_DllField_00000878(s32, Vec4 *);
extern "C" s32 sub_DllField_00003C70(s32);
extern "C" s32 sub_DllField_000052A8(...);
extern "C" u8 *sub_DllField_000052B0(s32);
extern "C" s32 sub_DllField_000052B8(s32);
extern "C" s32 sub_DllField_000052C0(...);
extern "C" s32 sub_DllField_000052C8(...);










extern "C" s32 sub_DllField_000B7F68(u8 *arg0, s32 arg1) {
    Vec4 sp0;
    s32 sp10;
    Vec4 sp20;
    s32 sp30;
    s32 (***temp_r0)(s32 *);
    s32 (***temp_r0_5)(s32 *);
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    (**M2C_FIELD(arg0, s32 (****)(s32 *), 0xC))(&sp30);
    temp_r0 = M2C_FIELD(arg0, s32 (****)(s32 *), 0xC);
    var_r7 = 0;
    if (M2C_FIELD(*temp_r0, s32 (**)(s32 (***)(s32 *)), 8)(temp_r0) == 0) {
        goto block_14;
    }
    s32 arg2_0 = arg1;
    sub_DllField_000052A8(&sp0, M2C_FIELD(arg0, s32 (****)(s32 *), 0xC));
    sp20 = sp0;
    temp_r0_2 = sub_DllField_00000878(arg2_0, &sp20);
    s32 temp_r0_2_s = temp_r0_2;
    if (temp_r0_2 == 0) {
        goto block_14;
    }
    if (sub_DllField_000005B0(temp_r0_2) != 0) {
        { s32 rc = sub_DllField_000005C0(temp_r0_2); temp_r6 = rc; }
        temp_r0_3 = sub_DllField_000052B0(temp_r0_2);
        temp_r0_4 = temp_r0_3 + 4;
        u8 *temp_r0_3_s4 = temp_r0_3 + 0x4;
        { s32 *at_0 = &M2C_FIELD(&sp0, s32 *, 0x8); *at_0 = M2C_FIELD(temp_r0_3_s4, s32 *, 0x0); }
        u8 *temp_r0_4_s4 = temp_r0_4 + 0x4;
        M2C_FIELD(&sp10, s32 *, 0) = (s32) M2C_FIELD(temp_r0_4_s4, s32 *, 0x0);
        M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
        var_r0 = sub_DllField_000006D8(&M2C_FIELD(&sp0, s32 *, 0x8), &sp30);
        if (var_r0 == 0) {
            goto block_12;
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 (****)(s32 *), 0xC);
        s32 *sp30_at = &sp30;
        { s32 rc = M2C_FIELD(*temp_r0_5, s32 (**)(s32 (***)(s32 *), s32 *, s32), 0x20)(temp_r0_5, sp30_at, M2C_FIELD(temp_r0_3, s32 *, 0)); var_r0 = rc; }
        if (var_r0 == 0) {
            goto block_12;
        }
        if (!(sub_DllField_000052B8(temp_r0_2) != 0)) {
            if (sub_DllField_00003C70(temp_r0_2_s) == 0) {
                goto block_11;
            }
        }
        if (!(temp_r6 != 0x2A)) {
            var_r7 = 1;
            goto block_14;
        }
        if (temp_r6 != 0x2B) {
            goto block_14;
        }
        if (sub_DllField_000052C0(M2C_FIELD(arg0, s32 (****)(s32 *), 0xC)) == 0) {
            goto block_13;
        }
block_11:
        var_r0 = -1;
block_12:
        return var_r0;
block_13:
        sub_DllField_000052C8(M2C_FIELD(arg0, s32 (****)(s32 *), 0xC), &sp20);
    }
block_14:
    return var_r7;
}
