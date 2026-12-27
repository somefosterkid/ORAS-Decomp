//@flags: fpreg
//! 0x0031D5FC sub_main_0031D5FC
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


extern "C" s32 _ZN9Unk_Mtx34aSERKS_(...);
extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_main_0017A428(...);
extern "C" s32 sub_main_001F9460(s32 *);
extern "C" s32 sub_main_001F9570(...);
extern "C" s32 sub_main_001F9630(s8 *, u32);
extern "C" s32 sub_main_001F9854(s32, int);
extern "C" s32 sub_main_001F9A08(s32, int, u8 *);
extern "C" s32 sub_main_001F9B78(s32 *);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_0031DF44(u8 *, u32, u16, u16);
extern "C" s32 sub_main_004A84DC(...);
extern "C" s32 sub_main_004A8568(...);
extern "C" s32 sub_main_004A8628(s8 *, s32, int);
extern "C" s32 sub_main_004A86A4(...);
extern "C" s32 sub_main_004A8714(...);
extern "C" s32 sub_main_004A88C4(...);
extern "C" s32 sub_main_004A891C(...);
extern "C" s32 sub_main_004A89C4(...);
extern "C" s32 sub_main_004A96B0(s32 *, s32);




















extern s32 sub_main_0031E0E0;
extern s32 sub_main_0031F288;

extern "C" void sub_main_0031D5FC(u8 * arg0, u8 * arg1, s32 arg3, u8 * arg2) {
    s32 h0;
    s32 sp0;
    s8 sp5C;
    s32 sp80;
    s8 spFC;
    s8 sp105;
    s32 *var_r1_2;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_4;
    s32 temp_r3;
    s32 temp_r6_6;
    s32 temp_r8;
    s16 temp_r8_2;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    s8 *temp_r0_5;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *var_r0;
    {
        u8 *var_sb;
        var_sb = arg1;
        if (M2C_FIELD(arg2, u8 *, 0xA) != 0) {
            u16 temp_r0;
            s8 h2 = 0xD0;
            temp_r0 = M2C_FIELD(arg2, u16 *, 2);
            temp_r6 = var_sb;
            var_r0 = (((((h2 * temp_r0) + ((M2C_FIELD(arg2, u16 *, 6) + 0xF) & ~0xF)) * 2) + (temp_r0 * 4)) * 2) + (temp_r0 << 8) + var_sb;
            temp_r5 = var_r0;
            if (temp_r5 != 0) {
                M2C_FIELD(var_r0, s32 *, 0) = 0;
                {
                    s32 *at = &M2C_FIELD(var_r0, s32 *, 4);
                    *at = 0;
                }
                temp_r0_2 = __aeabi_vec_ctor_nocookie_nodtor(temp_r5 + 8, &sub_main_0031E0E0, 0x20, 2);
                M2C_FIELD(temp_r0_2, s32 *, 0x40) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x50) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x54) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x58) = 0;
                var_r0 = temp_r0_2 - 8;
            }
            M2C_FIELD(arg0, u8 **, 0x64) = var_r0;
            var_sb = temp_r5 + 0x64;
            sp0 = (s32) M2C_FIELD(arg2, u8 *, 0xB);
            sub_main_0031DF44(var_r0, (u32) temp_r6, M2C_FIELD(arg2, u16 *, 2), M2C_FIELD(arg2, u16 *, 6));
        }
        var_r5 = 0;
        temp_r1 = M2C_FIELD(arg2, u16 *, 0) + 1;
        temp_r0_3 = (u32) MULTU_HI((temp_r1 * 0x6C), 0x97B425EE) >> 6;
        M2C_FIELD(arg0, u32 *, 0x44) = temp_r0_3;
        M2C_FIELD(arg0, u8 **, 0x40) = var_sb;
        while (var_r5 < temp_r0_3) {
            do {
                temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x40);
                if ((temp_r1_2 + (var_r5 * 0x6C)) != 0) {
                    M2C_FIELD((temp_r1_2 + (var_r5 * 0x6C)), s8 *, 0) = 0;
                    M2C_FIELD((temp_r1_2 + (var_r5 * 0x6C)), s8 *, 1) = 0;
                    _ZN9Unk_Mtx34aSERKS_((temp_r1_2 + (var_r5 * 0x6C)) + 0x34, sub_main_0017A428(_ZN9Unk_Mtx34aSERKS_((temp_r1_2 + (var_r5 * 0x6C)) + 4, sub_main_0017A428(var_r5 * 0x1B, (u32) temp_r1_2))));
                    M2C_FIELD((temp_r1_2 + (var_r5 * 0x6C)), f32 *, 0x64) = 0.0f;
                    M2C_FIELD((temp_r1_2 + (var_r5 * 0x6C)), f32 *, 0x68) = 0.0f;
                }
                var_r5 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x44) > var_r5);
        }
        temp_r6_3 = var_sb + (temp_r1 * 0x6C);
    }
    temp_r8 = M2C_FIELD(arg2, u16 *, 2) * 0x278;
    var_r5_2 = 0;
    M2C_FIELD(arg0, u32 *, 4) = ((u32) ((u32) MULTU_HI(0xCF6474A9, temp_r8) >> 9));
    M2C_FIELD(arg0, u8 **, 0) = temp_r6_3;
    while (var_r5_2 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
loop_13:
        ;
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 0);
        temp_r0_5 = (s8 *)(temp_r1_3 + (var_r5_2 * 0x278));
        if (temp_r0_5 != 0) {
            *temp_r0_5 = 0;
            h0 = sub_main_001F9630(temp_r0_5 + 4, (u32) temp_r1_3);
            temp_r0_6 = __aeabi_vec_ctor_nocookie_nodtor(h0 + 0x1B0, &sub_main_0031F288, 0x10, 8) - 0x1B4;
            var_r1 = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0x234) = 0xFF000000;
loop_15:
            ;
            temp_r2 = temp_r0_6 + (var_r1 * 4);
            var_r1 += 2;
            M2C_FIELD(temp_r2, s32 *, 0x238) = 0;
            M2C_FIELD(temp_r2, s32 *, 0x258) = 0;
            M2C_FIELD(temp_r2, s32 *, 0x23C) = 0;
            M2C_FIELD(temp_r2, s32 *, 0x25C) = 0;
            if (var_r1 >= 8) {
            } else {
                goto loop_15;
            }
        }
        var_r5_2 += 1;
        {
            u32 *g_4 = &M2C_FIELD(arg0, u32 *, 4);
            if ((u32) (*g_4) > var_r5_2) {
                goto loop_13;
            }
        }
    }
    temp_r6_4 = temp_r6_3 + temp_r8;
    temp_r8_2 = M2C_FIELD(arg2, u16 *, 4) * 0x218;
    var_r5_3 = 0;
    temp_r0_7 = (u32) MULTU_HI(0x07A44C6B, temp_r8_2) >> 4;
    M2C_FIELD(arg0, u32 *, 0xC) = temp_r0_7;
    M2C_FIELD(arg0, u8 **, 8) = temp_r6_4;
    while (var_r5_3 < temp_r0_7) {
        do {
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 8) + (var_r5_3 * 0x218);
            if (temp_r0_8 != 0) {
                M2C_FIELD(temp_r0_8, s8 *, 0) = 0;
                M2C_FIELD(temp_r0_8, s8 *, 1) = 0;
                M2C_FIELD(temp_r0_8, s8 *, 2) = 0;
                M2C_FIELD(temp_r0_8, s8 *, 3) = 0;
                {
                    s8 *g_2 = &M2C_FIELD(temp_r0_8, s8 *, 4);
                    (*g_2) = 0;
                    sub_main_003016E0(temp_r0_8 + 8, 0x210);
                }
            }
            var_r5_3 += 1;
        } while ((u32) M2C_FIELD(arg0, u32 *, 0xC) > var_r5_3);
    }
    temp_r2_2 = temp_r6_4 + temp_r8_2;
    if (M2C_FIELD(arg2, u8 *, 8) != 0) {
        s32 temp_r6_6_in;
        s32 temp_r6_5;
        s32 temp_r0_10;
        u8 * temp_r2_2_in_2 = temp_r2_2;
        if (temp_r2_2_in_2 != 0) {
            M2C_FIELD(temp_r2_2_in_2, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r2_2_in_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r2_2_in_2, s8 *, 0x14) = 0;
            M2C_FIELD(temp_r2_2_in_2, s8 *, 0x15) = 2;
            M2C_FIELD(temp_r2_2_in_2, s8 *, 0x16) = 0xFF;
            u8 * h1 = temp_r2_2_in_2;
            M2C_FIELD(h1, s8 *, 0x17) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x18) = 0;
            M2C_FIELD(h1, s8 *, 0x1C) = 0;
            M2C_FIELD(h1, s8 *, 0x1D) = 2;
            M2C_FIELD(h1, s8 *, 0x1E) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x1F) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x20) = 0;
            M2C_FIELD(h1, s8 *, 0x24) = 255;
            M2C_FIELD(h1, s8 *, 0x25) = 2;
            M2C_FIELD(h1, s8 *, 0x26) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x27) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x28) = 0;
            M2C_FIELD(h1, s8 *, 0x2C) = 1;
            M2C_FIELD(h1, s8 *, 0x2D) = 2;
            M2C_FIELD(h1, s8 *, 0x2E) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x2F) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x30) = 0;
            M2C_FIELD(h1, s8 *, 0x34) = 1;
            M2C_FIELD(h1, s8 *, 0x35) = 2;
            M2C_FIELD(h1, s8 *, 0x36) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x37) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x38) = 0;
            M2C_FIELD(h1, s8 *, 0x3C) = 1;
            M2C_FIELD(h1, s8 *, 0x3D) = 2;
            M2C_FIELD(h1, s8 *, 0x3E) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x3F) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x40) = 0;
            u8 * h5 = h1;
            M2C_FIELD(h5, s8 *, 0x44) = 1;
            u8 * h3 = h1;
            M2C_FIELD(h3, s8 *, 0x45) = 2;
            M2C_FIELD(h1, s8 *, 0x46) = 0xFF;
            M2C_FIELD(h1, s8 *, 0x47) = 0xFF;
            M2C_FIELD(h1, s32 *, 0x48) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x60) = temp_r2_2;
        temp_r0_9 = (s32) (temp_r2_2 + 0x5B) & ~0xF;
        s32 temp_r0_9_in = temp_r0_9;
        temp_r6_5 = sub_main_001F9570(sub_main_001F9A08(temp_r0_9_in, 1, temp_r2_2), 1);
        sub_main_001F9B78(&sp80);
        spFC = 0;
        sp105 = 0;
        temp_r6_6 = sub_main_004A96B0(((s32 *) (&sp80)), temp_r6_5);
        sub_main_001F9460(&sp0);
        sp5C = 0;
        u8 * h4 = arg2;
        if (M2C_FIELD(h4, u8 *, 9) != 0) {
            *(s8 *)&sp0 = 1;
        }
        temp_r6_6_in = temp_r6_6;
        s32 *sp0_at = &sp0;
        temp_r0_10 = sub_main_004A8714((s32 *)((u8 *)(sp0_at) + 0x7C), sub_main_004A891C((s32 *)((u8 *)(sp0_at) + 0x54), sub_main_004A84DC((s32 *)((u8 *)(sp0_at) + 0x38), sub_main_004A88C4((s32 *)((u8 *)(sp0_at) + 0x30), sub_main_004A89C4((s32 *)((u8 *)(sp0_at) + 0x18), sub_main_004A86A4((s32 *)((u8 *)(sp0_at) + 0x10), sub_main_004A8568(sp0_at, sub_main_004A8628(&sp5C, temp_r6_6_in, 0), 0), 0), 0, 1), 0), 0), 0), 1);
        var_r2 = temp_r0_10;
        temp_r1_4 = (((u16)temp_r0_10 - temp_r0_9) & ~3) + 8;
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x60) + 0xC;
        if (temp_r1_4 & 0xF) {
            u32 sh = (u32) (temp_r1_4 << 0x1C) >> 0x1E;
            temp_r3 = (s32) (4 - sh);
            if (temp_r3 <= 0) {
                goto block_33;
            }
            var_r1_2 = (s32 *) (var_r2 - 4);
            if (temp_r3 & 1) {
                var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 4);
                *var_r1_2 = 0;
            }
            var_r0_2 = temp_r3 >> 1;
            if (var_r0_2 != 0) {
loop_31:
                ;
                {
                    s32 *g_3 = &M2C_FIELD(var_r1_2, s32 *, 4);
                    (*g_3) = 0;
                    var_r0_2 -= 1;
                    var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 8);
                    *var_r1_2 = 0;
                    if (var_r0_2 != 0) {
                        goto loop_31;
                    }
                }
            }
            var_r2 += temp_r3 * 4;
        }
block_33:
        ;
        s32 var_r2_in = var_r2;
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) ((s32) (sub_main_001F9854(var_r2_in, 1) - temp_r0_9) >> 2);
        M2C_FIELD(temp_r4, s32 *, 0) = temp_r0_9;
    }
    return;
}
