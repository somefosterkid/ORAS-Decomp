//@flags: fpreg
//! DllStrInput:0x00002C04 sub_DllStrInput_00002C04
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



//! DllStrInput:0x00002C04 sub_DllStrInput_00002C04
extern "C" void sub_DllStrInput_00002C04(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4, s32 *arg5) {
    u32 sp0;
    u8 *sp4;
    u16 *sp8;
    s32 temp_r2;
    s32 var_ip;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 *temp_r8;
    u16 temp_r1_2;
    u16 temp_r5;
    u16 temp_r6;
    u32 temp_sb;
    u32 temp_r0;
    u32 var_fp;
    u32 var_r0;
    u32 var_r7;
    sp4 = M2C_FIELD(arg0, u8 **, 0x64);
    u8 *temp_r1;
    u8 *temp_r4;
    if (!(*arg5 == 0)) {
        sp0 = 0;
        if (arg4 <= 0U) {
            goto block_28;
        }
        do {
            temp_r2 = 1 << sp0;
            if (!(*arg5 & temp_r2)) {
                goto block_27;
            }
            var_fp = 0;
            if (!IsIndexValid(0, arg2)) {
                goto block_27;
            }
            u32 sp0_t19 = sp0;
            sp8 = (u16 *) (arg3 + (sp0_t19 * 2));
loop_5:
            var_r7 = 0;
            temp_r1 = M2C_FIELD(sp4, u8 **, 8);
            temp_r6 = *sp8;
            u8 *row = M2C_FIELD((temp_r1 + (M2C_FIELD((arg1 + (var_fp * 4)), s32 *, 0) * 4)), u8 **, 0);
            do {
                if (M2C_FIELD((M2C_FIELD((temp_r1 + (M2C_FIELD((arg1 + (var_fp * 4)), s32 *, 0) * 4)), s32 *, 0) + (var_r7 * 2)), u16 *, 4) == temp_r6) {
                    goto block_20;
                }
                temp_r8 = M2C_FIELD(temp_r1, u16 **, 0x2C);
                var_ip = 0;
                temp_sb = *temp_r8;
                if ((s32) temp_sb <= 0) {
                    goto block_23;
                }
loop_8:
                {
                    s32 var_ip_t9 = var_ip;
                      temp_r4 = (u8 *)temp_r8 + (var_ip_t9 * 6) + 2;
                }
                var_r0 = 0;
loop_9:
                u8 * temp_r4_t33 = temp_r4;
                temp_r5 = M2C_FIELD((temp_r4_t33 + (var_r0 * 2)), u16 *, 0);
                if (!(temp_r5 == 0x3000)) {
                    if (temp_r5 == 0x20) {
                        goto block_12;
                    }
                    goto block_13;
                }
block_12:
                goto block_22;
block_13:
                if (temp_r5 != temp_r6) {
                    goto block_21;
                }
                if (!(var_r0 == 2)) {
                    var_r0_2 = var_r0 + 1;
                    temp_r1_2 = M2C_FIELD((temp_r4 + (var_r0_2 * 2)), u16 *, 0);
                    if (temp_r1_2 == 0x3000) {
                        goto block_18;
                    }
                    if (temp_r1_2 == 0x20) {
                        goto block_18;
                    }
                    goto block_19;
                }
block_18:
                var_r0_2 = 0;
block_19:
                M2C_FIELD(sp4, u16 *, 0xC) = (u16) M2C_FIELD((temp_r4 + (var_r0_2 * 2)), u16 *, 0);
block_20:
                var_r0_3 = *arg5 ^ temp_r2;
                *arg5 = var_r0_3;
                goto block_25;
block_21:
                var_r0 += 1;
                if (var_r0 < 3U) {
                    goto loop_9;
                }
block_22:
                var_ip += 1;
                if ((s32) temp_sb > var_ip) {
                    goto loop_8;
                }
block_23:
                var_r7 += 1;
            } while (var_r7 < 0x41U);
            var_r0_3 = *arg5;
block_25:
            if (!(!(var_r0_3 & temp_r2))) {
                var_fp += 1;
                if (arg2 > var_fp) {
                    goto loop_5;
                }
            }
block_27:
            temp_r0 = sp0 + 1;
            sp0 = temp_r0;
        } while (temp_r0 < arg4);
    }
block_28:
    return;
}
