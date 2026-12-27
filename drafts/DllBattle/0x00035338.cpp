//@flags: fpreg
//! DllBattle:0x00035338 sub_DllBattle_00035338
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


extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" u8 **sub_DllBattle_00060C6C(u8 **, s32, s32, s32);
extern "C" u8 **sub_DllBattle_00060FF0(u8 **, s32, s32, s8);
extern "C" s32 sub_DllBattle_000612F4(u8 *, s32 *);




extern "C" void sub_DllBattle_00035338(u8 *arg0) {
    s32 sp0[3];
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r5;
    s32 temp_r5_4;
    s32 temp_r6;
    s32 temp_r6_4;
    s32 temp_r6_2;
    s32 temp_r6_3;
    u8 temp_r0;
    u8 **temp_r0_11;
    s32 temp_r5_3;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r0_10;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_9;
    { u8 ** c33_0 = M2C_FIELD(arg0, u8 ***, 0x58); temp_r0 = M2C_FIELD(c33_0, u8 *, 0xDC); }
    if (!(temp_r0 == 0)) {
        switch (temp_r0) {
        case 1:
            goto block_13;
        case 2:
            break;
        default:
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x77) = 1;
        u8 * arg0_in = arg0;
        temp_r0_2 = M2C_FIELD(arg0_in, u8 ***, 0x50);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
            M2C_FIELD(arg0_in, u8 ***, 0x50) = 0;
        }
        temp_r0_3 = M2C_FIELD(arg0_in, u8 ***, 0x54);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
            M2C_FIELD(arg0_in, u8 ***, 0x54) = 0;
        }
        temp_r0_4 = M2C_FIELD(arg0_in, u8 ***, 0x58);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
            M2C_FIELD(arg0_in, u8 ***, 0x58) = 0;
        }
        if (M2C_FIELD(arg0_in, u8 ***, 0x68) == 0) {
            goto block_28;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x48) = 2;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x54);
        M2C_FIELD(arg0, s8 *, 0x74) = 1;
        sub_DllBattle_000612F4(arg0, &sp0[0]);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x54);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_5, &sp0[0]);
block_12:
        return;
block_13:
        M2C_FIELD(arg0, s8 *, 0x77) = 0;
        u8 * arg0_in_2 = arg0;
        temp_r0_6 = M2C_FIELD(arg0_in_2, u8 ***, 0x50);
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
            M2C_FIELD(arg0, u8 ***, 0x50) = 0;
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x54);
        if (!(temp_r0_7 == 0)) {
            M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
            M2C_FIELD(arg0, u8 ***, 0x54) = 0;
        }
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x58);
        if (!(temp_r0_8 == 0)) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            M2C_FIELD(arg0, u8 ***, 0x58) = 0;
        }
        if (!(M2C_FIELD(arg0, u8 ***, 0x68) != 0)) {
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5 = M2C_FIELD(temp_r0_9, s32 *, 0x1C);
            temp_r6 = M2C_FIELD((temp_r0_9 + 0x1C), s32 *, 0x10);
            var_r0 = _ZnwjP13Unk_main_Heap(0x310, temp_r5);
            if (!(var_r0 == 0)) {
                { u8 * c96_0 = M2C_FIELD(arg0, u8 **, 0x3C); sp0[0] = M2C_FIELD(c96_0, s32 *, 0x9C4); }
                { u8 * c97_0 = M2C_FIELD(arg0, u8 **, 0x40); var_r0 = sub_DllBattle_00060FF0(var_r0, temp_r5, temp_r6, M2C_FIELD(c97_0, s32 *, 0x80)); }
            }
            M2C_FIELD(arg0, u8 ***, 0x68) = var_r0;
        }
        if (!(M2C_FIELD(arg0, u8 ***, 0x6C) != 0)) {
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5_2 = M2C_FIELD(temp_r0_10, s32 *, 0x1C);
            temp_r5_2_c = temp_r5_2;
            temp_r6_2 = M2C_FIELD((temp_r0_10 + 0x1C), s32 *, 0x10);
            var_r0_2 = _ZnwjP13Unk_main_Heap(0x100, temp_r5_2_c);
            if (!(var_r0_2 == 0)) {
                { u8 * c108_0 = M2C_FIELD(arg0, u8 **, 0x38); sp0[0] = M2C_FIELD(c108_0, s32 *, 0x9C4); }
                u8 * c109_0 = M2C_FIELD(arg0, u8 **, 0x38);
                s16 h3 = (u16)M2C_FIELD(c109_0, s32 *, 0x80);
                var_r0_2 = sub_DllBattle_00060C6C(var_r0_2, temp_r5_2_c, temp_r6_2, h3);
            }
            M2C_FIELD(arg0, u8 ***, 0x6C) = var_r0_2;
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x68);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32), 0x10)(temp_r0_11, 0);
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x6C);
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32), 0x10)(temp_r0_12, 0);
        M2C_FIELD(arg0, s8 *, 0x48) = 7;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x68);
        M2C_FIELD(arg0, s8 *, 0x80) = 0;
        s32 h2 = M2C_FIELD(arg0, s32 *, 0x7C);
        M2C_FIELD(sp0, s8 *, 0) = 0;
        M2C_FIELD(sp0, s8 *, 0x8) = 1;
        sp0[1] = h2;
        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x68);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_13, &sp0[0]);
        return;
block_28:
        temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x38);
        temp_r6_3 = M2C_FIELD(temp_r0_14, s32 *, 0x1C);
        temp_r5_3 = M2C_FIELD((temp_r0_14 + 0x1C), s32 *, 0x10);
        var_r0_3 = _ZnwjP13Unk_main_Heap(0x310, temp_r6_3);
        if (!(var_r0_3 == 0)) {
            { u8 * c134_0 = M2C_FIELD(arg0, u8 **, 0x3C); sp0[0] = M2C_FIELD(c134_0, s32 *, 0x9C4); }
            { u8 * c135_0 = M2C_FIELD(arg0, u8 **, 0x38); var_r0_3 = sub_DllBattle_00060FF0(var_r0_3, temp_r6_3, temp_r5_3, (u8)M2C_FIELD(c135_0, s32 *, 0x80)); }
        }
        M2C_FIELD(arg0, u8 ***, 0x68) = var_r0_3;
    }
    if (!(M2C_FIELD(arg0, u8 ***, 0x6C) != 0)) {
        temp_r0_15 = M2C_FIELD(arg0, u8 **, 0x38);
        temp_r6_4 = M2C_FIELD(temp_r0_15, s32 *, 0x1C);
        u32 h1 = M2C_FIELD((temp_r0_15 + 0x1C), s32 *, 0x10);
        temp_r5_4 = h1;
        var_r0_4 = _ZnwjP13Unk_main_Heap(0x100, temp_r6_4);
        if (!(var_r0_4 == 0)) {
            { u8 * c146_0 = M2C_FIELD(arg0, u8 **, 0x3C); sp0[0] = M2C_FIELD(c146_0, s32 *, 0x9C4); }
            { u8 * c147_0 = M2C_FIELD(arg0, u8 **, 0x38); var_r0_4 = sub_DllBattle_00060C6C(var_r0_4, temp_r6_4, temp_r5_4, M2C_FIELD(c147_0, s32 *, 0x80)); }
        }
        M2C_FIELD(arg0, u8 ***, 0x6C) = var_r0_4;
    }
    temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x68);
    M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32), 0x10)(temp_r0_16, 0);
    u8 * h4 = arg0;
    temp_r0_17 = M2C_FIELD(h4, u8 ***, 0x6C);
    M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32), 0x10)(temp_r0_17, 0);
    M2C_FIELD(h4, s8 *, 0x48) = 7;
    M2C_FIELD(h4, u8 ***, 0x4C) = (u8 **) M2C_FIELD(h4, u8 ***, 0x68);
    M2C_FIELD(h4, s8 *, 0x80) = 1;
    M2C_FIELD(sp0, s8 *, 0) = 1;
    s32 h0 = M2C_FIELD(h4, s32 *, 0x7C);
    M2C_FIELD(sp0, s8 *, 0x8) = 1;
    sp0[1] = h0;
    temp_r0_18 = M2C_FIELD(h4, u8 ***, 0x68);
    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_18, &sp0[0]);
    return;
}
