//@flags: fpreg
//! DllPoke3Select:0x000030F8 sub_DllPoke3Select_000030F8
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


extern "C" s32 sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPoke3Select_000001F4(u32 size, void* heap);
extern "C" s32 sub_DllPoke3Select_0000045C(int, s32);
extern "C" s32 sub_DllPoke3Select_000004AC(s32, int, int, int);
extern "C" s32 sub_DllPoke3Select_000004B4(s32, s32);
extern "C" s32 sub_DllPoke3Select_000004BC(s32);
extern "C" s32 sub_DllPoke3Select_000004C4(s32, s32, s32, int);
extern "C" s32 sub_DllPoke3Select_000004CC(s32, s32 *, s32, s32);








extern "C" void sub_DllPoke3Select_000030F8(u8 *arg0, s32 arg1, u32 arg2) {
    s32 sp0[10];
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 *temp_r7;
    const int kHeld80 = 0x80;
    if (!(M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x14) == 0)) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
    M2C_FIELD(arg0, u32 *, 0x10) = arg2;
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = sub_DllPoke3Select_0000045C(arg2 * 0x18, M2C_FIELD(ptr0, s32 *, 4));
    for (var_r5 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x10) > var_r5; var_r5 += 1) {
        temp_r7 = (u8 *) (arg1 + (var_r5 * 0x14));
        if (!((u32) M2C_FIELD(temp_r7, u8 *, 9) < 2U)) {
            {
                sub_DllPoke3Select_000001D4(0, 0, 0);
            }
        }
        if (M2C_FIELD(temp_r7, u8 *, 9) == 0) {
            { u8 * c30_0 = M2C_FIELD(arg0, u8 **, 4); var_r0_2 = sub_DllPoke3Select_000001F4(0x4C, M2C_FIELD(c30_0, void **, 8)); }
            if (!(var_r0_2 == 0)) {
                {
                    s32 rc = sub_DllPoke3Select_000004BC(var_r0_2);
                    var_r0_2 = rc;
                }
            }
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (var_r5 * 0x18)), s32 *, 0) = var_r0_2;
            u8 * temp_r7_in = temp_r7;
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((var_r5 * 0x18) + 0x10)), s32 *, 0) = M2C_FIELD(temp_r7_in, s32 *, 0xC);
        } else {
            var_r0 = sub_DllPoke3Select_000001F4(0x40, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 8));
            if (!(var_r0 == 0)) {
                sp0[1] = 0;
                sp0[0] = 1;
                {
                    s32 rc = sub_DllPoke3Select_000004AC(var_r0, 0, 0, 0);
                    var_r0 = rc;
                }
            }
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((var_r5 * 0x18) + 4)), s32 *, 0) = var_r0;
            {
                s32 *at_4 = &M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + ((var_r5 * 0x18) + 0x14)), s32 *, 0);
                *at_4 = M2C_FIELD(temp_r7, s32 *, 0x10);
            }
        }
    }
    for (var_r5_2 = 0; M2C_FIELD(arg0, u32 *, 0x10) > var_r5_2; var_r5_2 += 1) {
        temp_r7_2 = M2C_FIELD((arg1 + (var_r5_2 * 0x14)), s32 *, 0);
        if (!(sub_DllPoke3Select_000004B4(M2C_FIELD(arg0, s32 *, 8), temp_r7_2) != 0)) {
            sub_DllPoke3Select_000004C4(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8), temp_r7_2, 0);
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
            M2C_FIELD(arg0, u32 *, 0x38) = (u32) (temp_r0 + 1);
            M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x18) = temp_r7_2;
            if (!((u32) M2C_FIELD(arg0, u32 *, 0x38) < 8U)) {
                sub_DllPoke3Select_000001D4(0, 0, 0);
            }
        }
    }
    for (var_r5_3 = 0; M2C_FIELD(arg0, u32 *, 0x10) > var_r5_3; var_r5_3 += 1) {
        M2C_FIELD(sp0, u8 *, 0) = 0x10;
        sp0[1] = 0;
        sp0[2] = 0;
        M2C_FIELD(sp0, u8 *, 0xC) = 0;
        sp0[4] = 0;
        sp0[5] = 0;
        sp0[6] = 0;
        sp0[7] = 0;
        sp0[8] = 0;
        sp0[9] = 0;
        sp0[1] = M2C_FIELD((arg1 + (var_r5_3 * 0x14)), s32 *, 0);
        temp_r3 = (var_r5_3 * 0x18) + 8;
        temp_r2 = (var_r5_3 * 0x18) + 0xC;
        sp0[2] = M2C_FIELD(((u8 *) (arg1 + (var_r5_3 * 0x14))), s32 *, 4);
        M2C_FIELD(sp0, u8 *, 0xC) = M2C_FIELD(((u8 *) (arg1 + (var_r5_3 * 0x14))), u8 *, 8);
        sp0[4] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4);
        sp0[5] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8);
        sp0[6] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8);
        sp0[7] = kHeld80;
        sp0[8] = M2C_FIELD(arg0, s32 *, 0xC) + temp_r3;
        sp0[9] = M2C_FIELD(arg0, s32 *, 0xC) + temp_r2;
        if (!(sub_DllPoke3Select_000004CC(M2C_FIELD(arg0, s32 *, 8), &sp0[0], temp_r2, temp_r3) != 0)) {
            sub_DllPoke3Select_000001D4(0, 0, 0);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x14) = 1U;
    return;
}
