//! 0x003F94E4 sub_main_003F94E4
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "nw_ut_Flag_g6t897.h"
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
extern char data_0063084C[];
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


extern "C" s32 sub_main_0019C6E0(u8 *, s32, s32);
extern "C" s32 sub_main_0019C7A0(u8 *, s32);
extern "C" s32 sub_main_0019C7A8(u8 *, int);
extern "C" s32 sub_main_0019C7B0(u8 *, int);
extern "C" s32 sub_main_0019C7B8(u8 *, int);
extern "C" f32 sub_main_0019C7C0(u8 *);
extern "C" s32 sub_main_0019C7C8(u8 *);
extern "C" u64 sub_main_0019C7D0(u8 *, M2C_UNK32 *, float);
extern "C" s32 sub_main_003F297C(u8);
extern "C" s32 sub_main_003F9B48(u8 *);
extern "C" u8 *sub_main_004E3F90(...);












static __forceinline bool Ask1(u8 temp_r6) {
    if (temp_r6 == 0xA2) {
        return true;
    }
    return false;
}

extern "C" u16 sub_main_003F94E4(s32 arg2, u8 *arg0, u32 arg1) {
    s32 var_r1;
    f32 temp_s0;
    s32 temp_r0_3;
    s32 var_r1_2;
    s32 var_r0;
    u16 temp_r0_5;
    u8 temp_r6;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r1_2;
    M2C_UNK32 sp0[4];
    if ((var_r0 = 2 & ~M2C_FIELD(arg0, s32 *, 8)) != 0) {
        goto block_48;
    }
    temp_r0 = sub_main_004E3F90(arg0);
    if (temp_r0 == 0) {
        goto block_6;
    }
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x800000U)) {
        var_r1 = 1;
        goto block_5;
    }
    var_r1 = 0;
block_5:
    sub_main_0019C6E0(temp_r0, var_r1, *(u32 *)((u8 *)arg0 + 0x8));
block_6:
    temp_r0_2 = sub_main_004E3F90(arg0);
    temp_r0_2_c = temp_r0_2;
    if (temp_r0_2_c == 0) {
        goto block_16;
    }
    u32 h1 = *(u32 *)((u8 *)arg0 + 0x4);
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x10U)) {
        goto block_29;
    }
    sub_main_0019C7A0(temp_r0_2, h1);
block_9:
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x02000000U)) {
        goto block_30;
    }
    u8 held1 = M2C_FIELD(arg0, u8 *, 0x58);
    temp_r0_3 = sub_main_003F297C(held1);
    if (!(temp_r0_3 == 1)) {
        switch (temp_r0_3) {
        case 2:
        case 5:
            goto block_14;
        }
        goto block_15;
    }
block_14:
    goto block_30;
block_15:
    sub_main_0019C7A8(temp_r0_2_c, 1);
block_16:
    s32 h3 = 0x84;
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xA18);
    s32 h4 = (u32) (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 *), 0x10)(temp_r0_4, arg0 + 0x800 + 0x16C) >> 32);
    var_r1_2 = h4;
    if (temp_r0_2_c == 0) {
        goto block_44;
    }
    sub_main_0019C7B0(temp_r0_2_c, 0);
    sub_main_0019C7B8(temp_r0_2_c, 0);
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x8000U)) {
        goto block_37;
    }
    temp_r1_2 = arg0 + 0x800 + h3;
    if (!(nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0), 8U))) {
        if (M2C_FIELD(temp_r1_2, u8 *, 6) == 0) {
            goto block_21;
        }
        goto block_22;
    }
block_21:
    goto block_37;
block_22:
    temp_r6 = M2C_FIELD(arg0, u8 *, 0x58);
    temp_s0 = sub_main_0019C7C0(temp_r0_2_c);
    if (!(temp_r6 == 0xA1)) {
        if (Ask1(temp_r6)) {
            goto block_25;
        }
        goto block_26;
    }
block_25:
    goto block_37;
block_26:
    switch (temp_r6) {
    case 163:
        goto block_31;
    case 164:
        goto block_33;
    }
    goto block_34;
block_29:
    sub_main_0019C7C8(temp_r0_2);
    goto block_9;
block_30:
    sub_main_0019C7A8(temp_r0_2_c, 0);
    goto block_16;
block_31:
    if (M2C_BITWISE(s32, temp_s0) >= 0x41000000) {
        goto block_37;
    }
    goto block_34;
block_33:
    if (M2C_BITWISE(s32, temp_s0) < 0x40400000) {
        goto block_37;
    }
block_34:
    if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 4), 0x01000000U))) {
        sub_main_0019C7B0(temp_r0_2_c, 1);
    }
    sub_main_0019C7B8(temp_r0_2_c, 1);
block_37:
    if (!((u32) (M2C_FIELD(arg0, u8 *, 0x59) - 0xB) > 3U)) {
        s32 h2 = 0x0;
        s32 h0 = 0x18;
        if (((u32) M2C_FIELD(arg0, u32 *, 0x148) >> h0) == 0x41) {
            goto block_47;
        }
        M2C_UNK32 * arg2_1 = &sp0[0];
        CopyBlockTo<M2C_UNK32, 4>((M2C_UNK32 *) &sp0[0], (const M2C_UNK32 *) &M2C_FIELD(data_0063084C, M2C_UNK32 *, h2));
        sub_main_0019C7D0(temp_r0_2_c, arg2_1, 0.4f);
    }
block_40:
    temp_r0_5 = M2C_FIELD(arg0, u16 *, 0x10);
    if (!(((temp_r0_5 - 0x100) - 0x17) == 0)) {
        var_r1_2 = (temp_r0_5 - 0x100) - 0x16;
        if (var_r1_2 == 0) {
            goto block_43;
        }
        goto block_44;
    }
block_43:
    u8 * arg3_0 = temp_r0_2_c;
    CopyBlockTo<M2C_UNK32, 4>((M2C_UNK32 *) &sp0[0], (const M2C_UNK32 *) &M2C_FIELD(data_0063084C, M2C_UNK32 *, 0x0));
    var_r1_2 = (u32) (sub_main_0019C7D0(arg3_0, &sp0[0], 1.0f) >> 32);
block_44:
    if ((var_r0 = (s32)sub_main_004E3F90(arg0, var_r1_2)) == 0) {
        goto block_48;
    }
    var_r0 = M2C_FIELD(var_r0, s8 *, 0x2E5);
    if ((s32) var_r0 >= 0) {
        goto block_48;
    }
    return (u8)sub_main_003F9B48(arg0);
block_47:
    int const &c0 = 0x3F800000;
    sp0[0] = c0;
    M2C_FIELD(sp0, Vec3 *, 4).Set(1.0f, 1.0f, 1.0f);
    sub_main_0019C7D0(temp_r0_2_c, &sp0[0], 0.4f);
    goto block_40;
block_48:
    return var_r0;
}
