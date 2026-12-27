//@flags: fpreg
//! DllBag:0x00006930 sub_DllBag_00006930
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_003875FC_Self.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(s32);
extern "C" s32 sub_DllBag_00000248(s32, int, int, M2C_UNK32 *);
extern "C" s32 sub_DllBag_00000270(int, int, int, s32);
extern "C" u16 *sub_DllBag_0000A7BC(u8 *);
extern "C" s32 sub_DllBag_0000AE28(u8 *);
extern "C" s32 sub_DllBag_0000AFAC(u8 *, u8 *, int);
extern "C" u32 sub_DllBag_0000B004(u8 *);
extern "C" s32 sub_DllBag_0000C178(u8 *, s32, u16 *, u8 *);
extern "C" s32 sub_DllBag_0000C7B4(u8 *);










static __forceinline void Step1(u8 *const &arg0, M2C_UNK32 &sp0, u8 *temp_r4) {
    const s32 &k = 1;
    const s32 &k_2 = 0xB0;
    sub_DllBag_00000248(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), k, k_2, &sp0);
    u8 *part = arg0 + 0x8;
    M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), s16 *, 0x40) = 0;
    M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), s16 *, 0x42) = 0;
    s32 kept = 0x4D;
    M2C_FIELD(arg0, s32 *, 0x44) = kept;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    {
        sub_DllBag_00000270(2, 0, 8, 0);
    }
}
static __forceinline void Step2(u8 *arg0_self, s32 kept) {
    M2C_FIELD(arg0_self, s32 *, 0x44) = kept;
    M2C_FIELD(arg0_self, s32 *, 0x4C) = 0;
    {
        int k0 = 0;
        sub_DllBag_00000270(2, k0, 8, 0);
    }
}
extern "C" s32 sub_DllBag_00006930(u8 *arg0) {
    f32 h10 = -3.2e+02f;
    u8 * arg0_self = arg0;
    M2C_UNK32 sp0;
    s32 sp4;
    s32 kept = 0x4D;
    s32 kept_2 = 1;
    __align(8) u16 twinVec[2];
    u16 *temp_r0_2;
    u16 var_r0;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    int kHeld4D = 0x2;
    {
        u8 * rc = M2C_FIELD(arg0_self, u8 **, 0x58);
        temp_r4 = rc;
    }
    s32 h6 = 0x0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x24), s32 *, 0x88) == 0) {
        u8 * h4 = temp_r4;
        temp_r0 = sub_DllBag_00000240(M2C_FIELD(h4, s32 *, 0x14));
        switch (temp_r0) {
        case 7:
            goto sw1_7;
        case 9:
            goto sw1_9;
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            goto sw1_6;
        case 8:
            goto sw1_8;
        case 10:
            goto sw1_10;
        default:
            goto block_3;
        }
block_3:
        goto block_22;
sw1_7:
        temp_r4_2 = arg0_self + 8;
        temp_r0_2 = sub_DllBag_0000A7BC(arg0_self);
        u8 * h2 = arg0_self;
        if (temp_r0_2 != 0) {
            u16 h1 = (u16) *temp_r0_2;
            M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x0), u16 *, 0x40) = h1;
            M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, h6), s16 *, 0x42) = 0;
            M2C_FIELD(temp_r4_2, s32 *, 0x3C) = (u16)kHeld4D;
block_17:
            M2C_FIELD(arg0_self, s32 *, 0x4C) = 0;
            sub_DllBag_00000270(2, 0, 8, 0);
            M2C_FIELD(h2, s32 *, 0x48) = kept_2;
            return kHeld4D;
        }
        sub_DllBag_00000218(0, 0, 0);
        M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x0), u16 *, 0x40) = 0U;
        M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x0), s16 *, 0x42) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0x3C) = 0x4D;
        goto block_17;
sw1_9:
        u8 * h0 = arg0_self;
        sub_DllBag_0000C7B4(h0);
        u8 * h7 = h0 + 8;
        twinVec[0] = M2C_FIELD(h4, u16 *, 0x4C);
        twinVec[1] = M2C_FIELD(h4, u16 *, 0x4E);
        var_r0 = M2C_FIELD((h7), u16 *, 0x28);
        if (!(var_r0 == 0)) {
            var_r0 = 1;
        }
        sp0 = (M2C_UNK32) var_r0;
        sp4 = 1;
        sub_DllBag_0000C178(M2C_FIELD(h4, u8 **, 0), M2C_FIELD(h4, s32 *, 0x10), &twinVec[0], h0 + 0x5C);
        return 0x48;
sw1_0:
    }
block_22:
    temp_r0_3 = sub_DllBag_0000B004(M2C_FIELD(temp_r4, u8 **, 4));
    switch (temp_r0_3) {
    case 1:
        goto sw2_1;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 7:
        goto sw2_7;
    case 0:
        return 0x48;
    case 2:
        return 0x48;
    case 5:
        return 0x48;
    case 6:
        return 0x48;
    default:
        return 0x48;
    }
block_24:
    return 0x48;
sw2_1:
    sub_DllBag_0000AFAC(M2C_FIELD(temp_r4, u8 **, 0), arg0_self + 0x5C, 0);
    M2C_FIELD(&sp0, M2C_UNK32 *, 0) = 0xC3A00000;
    M2C_FIELD(&sp0, f32 *, 4) = 0.0f;
    const int &k1 = 1;
    M2C_FIELD(&sp0, f32 *, 8) = 0.0f;
    sub_DllBag_00000248(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), k1, 0xB0, &sp0);
    sub_DllBag_0000AE28(arg0_self);
    return 9;
sw2_3:
    f32 h5 = 0.0f;
    u8 * h8 = M2C_FIELD(temp_r4, u8 **, 0);
    f32 h9 = 0.0f;
    M2C_FIELD(&sp0, Vec3 *, 0).Set(h10, h5, h9);
    sub_DllBag_00000248(M2C_FIELD(h8, s32 *, 8), 1, 0xB0, &sp0);
    u8 * h3 = M2C_FIELD(arg0_self, u8 **, 8);
    M2C_FIELD(h3, s16 *, 0x40) = 0;
    M2C_FIELD(h3, s16 *, 0x42) = 1;
    Step2(arg0_self, kept);
    M2C_FIELD(arg0_self, s32 *, 0x48) = 1;
    goto block_36;
sw2_4:
    ((Unk_sub_003875FC_State *) (&sp0))->Set(0xC3A00000, 0.0f, 0.0f);
    Step1(arg0, sp0, temp_r4);
    M2C_FIELD(arg0_self, s32 *, 0x48) = 1;
block_36:
    return 2;
sw2_7:
    sub_DllBag_00000218(0, 0, 0);
sw1_1:
sw1_2:
sw1_3:
sw1_4:
sw1_5:
sw1_6:
sw1_8:
sw1_10:
sw2_0:
sw2_2:
sw2_5:
sw2_6:
block_38:
    return 0x48;
}
