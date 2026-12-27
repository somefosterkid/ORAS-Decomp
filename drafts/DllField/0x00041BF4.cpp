//! DllField:0x00041BF4 sub_DllField_00041BF4
#include "types.h"
#include "Vec3.h"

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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000017B0(s32);
extern "C" s32 sub_DllField_0003BC08(u8 *, s32);
extern "C" s32 sub_DllField_00082328(u8 *);
extern "C" s32 sub_DllField_000839D8(u8 *);
extern "C" s32 sub_DllField_00083DFC(...);
extern "C" s32 sub_DllField_00083FE8(u8 *, s32 *);
extern "C" s32 sub_DllField_00084678(u8 *, s32 *);








static __forceinline void Step1(Vec3 &sp0, u8 *temp_r8_1f4) {
    if (M2C_FIELD(temp_r8_1f4, u8 *, 0x4) == 1) {
            sub_DllField_000017B0(M2C_FIELD((temp_r8_1f4), s32 *, 8));
        }
}
static __forceinline void Step2(u8 *arg0, u8 *temp_r0_7) {
    if (M2C_FIELD(temp_r0_7, u8 *, 0x524) == 0) {
                sub_DllField_0003BC08(temp_r0_7, M2C_FIELD(arg0, s32 *, 0x2C));
            }
}
static __forceinline void Call1(u8 * const &a0, s32 * const &a1) { sub_DllField_00083FE8(a0, a1); }
static __forceinline void Piece1(u8 *temp_r8, Vec3 sp0) { { Vec3 * at_4 = & M2C_FIELD ( temp_r8 , Vec3 * , 0x2AC ) ; * at_4 = sp0 ; } }
static __forceinline void Piece2(Vec3 sp0, u8 *temp_r8_1f4) { Step1(sp0, temp_r8_1f4); }
static __forceinline u8 * Value1(u8 *temp_r5_1) { u8 *r = temp_r5_1 + 0xE90; return r; }
extern "C" void sub_DllField_00041BF4(u8 *arg0) {
    Vec3 sp0;
    u8 *spC;
    s32 sp10;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 temp_r1;
    u8 temp_r8_2;
    u8 temp_r8_2_c;
    u8 **temp_r0_3;
    u8 **temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *var_r0;
    temp_r6 = arg0 + 0x2C00;
    temp_r5 = arg0 + 0x294;
    int kHeld0 = 0;
    var_r4 = kHeld0;
    u8 *temp_r6_s294 = temp_r6 + 0x294;
    u32 val = (u32) M2C_FIELD(temp_r6_s294, u32 *, 0x0);
    if (!(val <= 0U)) {
        do {
            u8 *temp_r5_e90 = Value1(temp_r5);
            temp_r0 = M2C_FIELD((M2C_FIELD(temp_r5_e90, s32 *, 0x0) + (var_r4 * 4)), u8 **, 0);
            if (temp_r0 != 0) {
                temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x251);
                if (!(temp_r1 != 1)) {
                    M2C_FIELD(temp_r0, u8 *, 0x251) = 2U;
                    goto block_5;
                }
                if (temp_r1 != 2) {
block_5:
                    temp_r0_2 = M2C_FIELD((M2C_FIELD(temp_r5_e90, s32 *, 0x0) + (var_r4 * 4)), u8 **, 0);
                    if (M2C_FIELD(temp_r0_2, u8 *, 0x251) != 0) {
                        goto block_13;
                    }
                } else {
                    sub_DllField_000839D8(temp_r0);
                    temp_r0_3 = M2C_FIELD((M2C_FIELD(temp_r5_e90, s32 *, 0x0) + (var_r4 * 4)), u8 ***, 0);
                    if (!(temp_r0_3 == 0)) {
                        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
                    }
                    M2C_FIELD((M2C_FIELD(temp_r5_e90, s32 *, 0x0) + (var_r4 * 4)), s32 *, 0) = 0;
                    goto block_13;
                }
                if (!(!IsIndexValid(0, M2C_FIELD(temp_r0_2, s32 *, 0x1CC)))) {
                    if (M2C_FIELD(temp_r0_2, u8 *, 0x1DA) != 0) {
                        goto block_13;
                    }
                    sub_DllField_00083DFC(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(temp_r0_2, u8 *, 0x1DA));
                }
            }
block_13:
            var_r4 += 1;
        } while ((u32) M2C_FIELD(temp_r6_s294, u32 *, 0x0) > var_r4);
    }
    for (var_r4_2 = 0; M2C_FIELD(temp_r6_s294, u32 *, 0x0) > var_r4_2; var_r4_2 += 1) {
        s32 temp_sb;
        temp_r8 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0xE90) + (var_r4_2 * 4)), u8 **, 0);
        if (temp_r8 != 0) {
            if (M2C_FIELD(temp_r8, u8 *, 0x251) != 0) {
                goto block_29;
            }
            temp_r0_4 = M2C_FIELD(temp_r8, u8 **, 0x1CC);
            { s32 rc = M2C_FIELD(arg0, s32 *, 0x2C); temp_sb = rc; }
            if (temp_r0_4 != 0) {
                spC = temp_r8 + 0x100;
                {
                    u8 val_2 = M2C_FIELD(temp_r8, u8 *, 0x1DA);
                    if (val_2 != 0) {
                        goto block_28;
                    }
                }
                sub_DllField_00084678(temp_r0_4, &sp10);
                temp_r0_5 = M2C_FIELD(temp_r8, u8 **, 0x1CC);
                if (!(M2C_FIELD(temp_r0_5, u8 *, 0x1D8) == 0)) {
                    var_r0 = temp_r0_5 + 0x15C;
                } else {
                    var_r0 = 0;
                }
                {
                    s32 arg1_2 = 0;
                    sp0 = M2C_FIELD(var_r0, Vec3 *, arg1_2);
                }
                Call1(temp_r8, &sp10);
                if (M2C_FIELD(spC, u8 *, 0xD8) == 0) {
                    goto block_33;
                }
                M2C_FIELD(temp_r8, Vec3 *, 0x15C) = sp0;
                if (!(M2C_FIELD(temp_r8, f32 *, 0x2AC) != sp0.x)) {
                    if (M2C_FIELD(temp_r8, f32 *, 0x2B0) != sp0.y) {
                        goto block_26;
                    }
                    if (M2C_FIELD(temp_r8, f32 *, 0x2B4) == sp0.z) {
                        goto block_27;
                    }
                }
block_26:
                M2C_FIELD(temp_r8, s8 *, 0x29C) = 1;
                Piece1(temp_r8, sp0);
block_27:
                sub_DllField_00083DFC(temp_r8, temp_sb);
            }
block_28:
            M2C_FIELD(M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0xE90) + (var_r4_2 * 4)), u8 **, 0), s8 *, 0x1DA) = 0;
        }
block_29: ;
    }
    temp_r6_2 = arg0 + 0x2C00;
    var_r4_3 = 0;
    if (!((u32) M2C_FIELD(temp_r6_2, u32 *, 0x29C) <= 0U)) {
        temp_r5_2 = arg0 + 0x2C00;
    } else {
        return;
block_33:
        u8 *temp_r8_1f4 = temp_r8 + 0x1F4;
        Piece2(sp0, temp_r8_1f4);
        goto block_27;
    }
loop_38:
    temp_r0_6 = M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x298) + (var_r4_3 * 4)), u8 **, 0);
    if (temp_r0_6 != 0) {
        u8 temp_r1_3;
        u8 temp_r1_2;
        temp_r1_2 = M2C_FIELD(temp_r0_6, u8 *, 0x524);
        if (!(temp_r1_2 != 1)) {
            M2C_FIELD(temp_r0_6, u8 *, 0x524) = 2U;
            goto block_42;
        }
        if (temp_r1_2 != 2) {
block_42:
            temp_r0_7 = M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x298) + (var_r4_3 * 4)), u8 **, 0);
            Step2(arg0, temp_r0_7);
            goto block_56;
        }
        temp_r8_2 = M2C_FIELD(temp_r0_6, u8 *, 0x1AC);
        temp_r8_2_c = temp_r8_2;
        sub_DllField_00082328(temp_r0_6);
        if (!((u32) temp_r8_2_c >= 0x22U)) {
            temp_r0_8 = arg0 + (temp_r8_2_c * 0xB8);
            temp_r1_3 = M2C_FIELD(temp_r0_8, u8 *, 0x1580);
            if (!(temp_r1_3 == 0)) {
                if (temp_r1_3 == 5) {
                    goto block_51;
                }
                M2C_FIELD((temp_r0_8 + 0x1400), s8 *, 0x188) = 4;
                goto block_53;
            }
block_51:
            M2C_FIELD((temp_r0_8 + 0x1400), s8 *, 0x188) = 0;
            M2C_FIELD((temp_r0_8 + 0x1400), s32 *, 0x18C) = 0;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
block_53:
        temp_r0_9 = M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x298) + (var_r4_3 * 4)), u8 ***, 0);
        if (!(temp_r0_9 == 0)) {
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
        }
        M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x298) + (var_r4_3 * 4)), s32 *, 0) = 0;
    }
block_56:
    var_r4_3 += 1;
    if ((u32) M2C_FIELD(temp_r6_2, u32 *, 0x29C) > var_r4_3) {
        goto loop_38;
    }
    return;
}
