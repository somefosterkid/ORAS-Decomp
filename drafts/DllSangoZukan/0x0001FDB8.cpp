//@flags: fpreg
//! DllSangoZukan:0x0001FDB8 sub_DllSangoZukan_0001FDB8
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


extern "C" u8 *sub_DllSangoZukan_000002E0(...);
extern "C" s32 sub_DllSangoZukan_00000340(...);
extern "C" s32 sub_DllSangoZukan_00000408(...);
extern "C" s32 sub_DllSangoZukan_00000418(...);
extern "C" s32 sub_DllSangoZukan_00000490(s32, int, s8);
extern "C" s8 sub_DllSangoZukan_000004A0(...);
extern "C" s32 sub_DllSangoZukan_000005E8(s32, int, s8);
extern "C" s32 sub_DllSangoZukan_000005F0(s32);
extern "C" s32 sub_DllSangoZukan_000008E8(u16, u8);
extern "C" s32 sub_DllSangoZukan_000008F0(int);
extern "C" s32 sub_DllSangoZukan_000009C8(...);
extern "C" s32 sub_DllSangoZukan_0001A040(...);












extern s32 data_DllSangoZukan_0002FE3C;

static __forceinline void Call1(u8 * a0, u8 * a1, s32 a3) { sub_DllSangoZukan_00000408(M2C_FIELD( a0 , s32 *, 0x54), M2C_FIELD( a1 , s32 *, 0x38), 0xC, a3, 9); }
static __forceinline void Call2(u8 * a0, u8 * a1, s32 a3) { sub_DllSangoZukan_00000408(M2C_FIELD( a0 , s32 *, 0x54), M2C_FIELD( a1 , s32 *, 0x38), 0x2A, a3, 0x75); }
static __forceinline void Step1(u8 *arg0, u8 *e_p4) {
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_14_c;
    u8 *temp_r1_5;
    s32 val_4 = M2C_FIELD(e_p4, s32 *, 0xC);
    sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), 0x12, val_4, 0xC);
    temp_r0_13 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x16);
    M2C_FIELD(temp_r0_13, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_13, u8 *, 0xB7) & 0xFE);
    temp_r1_5 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r0_14 = M2C_FIELD(temp_r1_5, u8 **, 0x34);
    temp_r0_14_c = temp_r0_14;
    u8 *e_p5 = temp_r0_14_c + (M2C_FIELD(temp_r0_14_c, u8 *, 0xE0) * 4);
    s32 val_3 = M2C_FIELD(e_p5, s32 *, 0xC);
    {
        u8 * c119_0 = M2C_FIELD(temp_r1_5, u8 **, 0x1C);
        sub_DllSangoZukan_00000408(M2C_FIELD(c119_0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), 0x1E, val_3, 0x6C);
    }
}
static __forceinline u8 * Step2(u8 *arg0, u8 *temp_r1_3, u8 *e_p3) {
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r5_2;
    s32 val_2 = M2C_FIELD(e_p3, s32 *, 0xC);
    sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(temp_r1_3, u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), 0x14, val_2, 0xA);
    temp_r0_11 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x18);
    M2C_FIELD(temp_r0_11, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_11, u8 *, 0xB7) & 0xFE);
    temp_r0_12 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
    u8 *e_p4 = temp_r0_12 + (M2C_FIELD(temp_r0_12, u8 *, 0xE0) * 4);
    Step1(arg0, e_p4);
    u8 * r_ = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x20);
    temp_r0_15 = r_;
    M2C_FIELD(temp_r0_15, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_15, u8 *, 0xB7) & 0xFE);
    temp_r5_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x34), 0x150);
    temp_r0_16 = sub_DllSangoZukan_000002E0(r_, data_DllSangoZukan_0002FE3C);
    s32 first1 = (s32) M2C_FIELD(temp_r0_16, s32 *, 0x30);
    u8 *base1 = temp_r0_16 + 0x28;
    s32 first3 = (s32) M2C_FIELD(base1, s32 *, 4);
    s32 first2 = (s32) M2C_FIELD(base1, s32 *, 0);
    {
        s32 *at = &M2C_FIELD(temp_r5_2, s32 *, 0x30);
        *at = first1;
    }
    M2C_FIELD(temp_r5_2, s32 *, 0x28) = first2;
    M2C_FIELD((temp_r5_2 + 0x28), s32 *, 4) = first3;
    return temp_r5_2;
}
extern "C" void sub_DllSangoZukan_0001FDB8(u8 *arg0) {
    s32 twinVec[2];
    s16 temp_r1;
    s32 var_r0;
    s32 var_r5;
    s8 var_r6;
    u8 temp_r0_2;
    u8 **temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_14_c;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_18_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    { u8 ** rc = M2C_FIELD(arg0, u8 ***, 8); temp_r0 = rc; }
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x34)(temp_r0);
    temp_r5 = arg0 + 0x134;
    sub_DllSangoZukan_000008E8(M2C_FIELD(arg0, u16 *, 0x4C), M2C_FIELD(arg0, u8 *, 0x4E));
    M2C_FIELD(temp_r5, u8 *, 0x0) = sub_DllSangoZukan_000008F0(6);
    M2C_FIELD(temp_r5, u8 *, 1) = sub_DllSangoZukan_000008F0(7);
    if (!(((M2C_FIELD(arg0, u16 *, 0x4C) - 0x100) - 0xED) != 0)) {
        { u8 rc = M2C_FIELD(arg0, u8 *, 0x4E); temp_r0_2 = rc; }
        M2C_FIELD(temp_r5, u8 *, 1) = temp_r0_2;
        M2C_FIELD(temp_r5, u8 *, 0x0) = temp_r0_2;
    }
    if (!(M2C_FIELD(temp_r5, u8 *, 0x0) != M2C_FIELD(temp_r5, u8 *, 1))) {
        M2C_FIELD(temp_r5, u8 *, 1) = 0x12U;
    }
    M2C_FIELD(temp_r5, u8 *, 2) = sub_DllSangoZukan_000008F0(0x21);
    if (!(sub_DllSangoZukan_00000340(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x3C), s32 **, 0x18) + 0x13400 + 0x248) != 0)) {
        if (M2C_FIELD(arg0, u16 *, 0x5A) != 0) {
            goto block_7;
        }
        var_r5 = 0;
    } else {
block_7:
        var_r5 = 1;
    }
    var_r6 = sub_DllSangoZukan_000004A0(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x10) + 0x13400 + 0x248, M2C_FIELD(arg0, u16 *, 0x4C), 0);
    if (!(var_r5 != 0)) {
        var_r6 = 0;
    } else {
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(M2C_FIELD(temp_r2, u8 *, 0x64) != 0)) {
            var_r0 = (s16) M2C_FIELD(arg0, u16 *, 0x5A);
        } else {
            var_r0 = M2C_FIELD(arg0, u16 *, 0x4C);
        }
        temp_r1 = var_r0;
        if (temp_r1 == 0) {
            goto block_20;
        }
        temp_r0_3 = M2C_FIELD(temp_r2, u8 **, 0x34);
        M2C_FIELD(&twinVec[0], s32 *, 0) = (s32) temp_r1;
        M2C_FIELD(&twinVec[0], s32 *, 4) = 3;
        M2C_FIELD(&twinVec[1], s32 *, 0) = 0;
        M2C_FIELD(&twinVec[1], s32 *, 4) = 2;
        M2C_FIELD(&twinVec[1], s32 *, 8) = 1;
        u8 * temp_r0_3_in = temp_r0_3;
        u8 *e_p1 = temp_r0_3_in + (M2C_FIELD(temp_r0_3_in, u8 *, 0xE0) * 4);
        u8 * temp_r0_3_in_2 = temp_r0_3;
        u8 * v_1C = M2C_FIELD(temp_r2, u8 **, 0x1C);
        s16 temp_r1_in = temp_r1;
        {
            u8 * arg0_in = arg0;
            s32 ld0 = M2C_FIELD(e_p1, s32 *, 0xC);
            sub_DllSangoZukan_00000418(M2C_FIELD(v_1C, s32 *, 0x54), M2C_FIELD(arg0_in, s32 *, 0x38), ld0, M2C_FIELD(temp_r0_3_in_2, s32 *, 0xDC), 0x2A, 6, temp_r1_in, 3, 0, 2, 1);
        }
block_15:
        sub_DllSangoZukan_000009C8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), 0xA, M2C_FIELD(arg0, u16 *, 0x4C));
        sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x38), 0x22, 0, (s32) M2C_FIELD(arg0, u8 *, 0x58));
        temp_r0_4 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x1A);
        M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
        temp_r0_5 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x24);
        M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE);
        temp_r0_6 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x1C);
        M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xFE);
        temp_r0_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
        u8 *e_p2 = temp_r0_7 + (M2C_FIELD(temp_r0_7, u8 *, 0xE0) * 4);
        {
            s32 val = M2C_FIELD(e_p2, s32 *, 0xC);
            Call1(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), arg0, val);
        }
        temp_r0_8 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0xE);
        M2C_FIELD(temp_r0_8, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_8, u8 *, 0xB7) & 0xFE);
        temp_r0_9 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x38), 0x10);
        M2C_FIELD(temp_r0_9, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_9, u8 *, 0xB7) & 0xFE);
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r0_10 = M2C_FIELD(temp_r1_3, u8 **, 0x34);
        u8 *e_p3 = temp_r0_10 + (M2C_FIELD(temp_r0_10, u8 *, 0xE0) * 4);
        temp_r5_2 = Step2(arg0, temp_r1_3, e_p3);
        M2C_FIELD(temp_r5_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r5_2, u8 *, 0xB7) & 0xCF);
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!(M2C_FIELD(temp_r0_17, s32 *, 0x4C) != 1)) {
            M2C_FIELD(arg0, s8 *, 0x66D) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x66D) = var_r6;
        }
        if (M2C_FIELD(temp_r0_17, s32 *, 0x4C) == 1) {
            return;
        }
        sub_DllSangoZukan_000005E8(M2C_FIELD(temp_r0_17, s32 *, 0x2C), 0x25, var_r6);
        sub_DllSangoZukan_00000490(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x2C), 0x25, var_r6);
        sub_DllSangoZukan_000005F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x2C));
        return;
    }
block_20:
    temp_r1_6 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r0_18 = M2C_FIELD(temp_r1_6, u8 **, 0x34);
    temp_r0_18_c = temp_r0_18;
    u8 *e_p6 = temp_r0_18_c + (M2C_FIELD(temp_r0_18_c, u8 *, 0xE0) * 4);
    {
        s32 val_6 = M2C_FIELD(e_p6, s32 *, 0xC);
        Call2(M2C_FIELD(temp_r1_6, u8 **, 0x1C), arg0, val_6);
    }
    goto block_15;
block_21:
    return;
}
