//@flags: fpreg
//! DllSparringMenu:0x00002A44 sub_DllSparringMenu_00002A44
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllSparringMenu_00000180(s32, s32, u8 *);
extern "C" s32 sub_DllSparringMenu_00000190(s32, int, int, int);
extern "C" s32 sub_DllSparringMenu_00000198(s32, int, int, int, int);
extern "C" s32 sub_DllSparringMenu_000001A0(s32, s32, int);
extern "C" s32 sub_DllSparringMenu_000001A8(...);
extern "C" s32 sub_DllSparringMenu_000001B0(...);
extern "C" s32 sub_DllSparringMenu_000001B8(s32, int);
extern "C" s32 sub_DllSparringMenu_000001C0(...);
extern "C" s32 sub_DllSparringMenu_000001E8(...);
extern "C" f32 sub_DllSparringMenu_000001F0(f32, f32);
extern "C" s32 sub_DllSparringMenu_000001F8(...);
extern "C" s32 sub_DllSparringMenu_00000200(...);
extern "C" f32 sub_DllSparringMenu_00000208(s32, s32, s8);
extern "C" s32 sub_DllSparringMenu_00000358(...);
extern "C" s32 sub_DllSparringMenu_00000398(s32);
extern "C" s32 sub_DllSparringMenu_000003A0(s32);
extern "C" s32 sub_DllSparringMenu_000003A8(s32);
extern "C" s32 sub_DllSparringMenu_00000490(...);
extern "C" s32 sub_DllSparringMenu_000004B8(...);
extern "C" s32 sub_DllSparringMenu_000004C0(s32, s32, u16 *, s8);
extern "C" s32 sub_DllSparringMenu_000004C8(...);






















extern s32 data_DllSparringMenu_0000607C;
extern s32 data_DllSparringMenu_000061D8;
extern s32 data_DllSparringMenu_000061F0;
extern s32 data_DllSparringMenu_000068C4;
extern s32 data_DllSparringMenu_000068F4;
extern "C" f32 sub_DllSparringMenu_000001E0(f32 *, f32);
static __forceinline u8 * Step1(s32 arg1, u8 *arg0_c, u8 *temp_r5, const s32 &k, const s32 &k_2) {
    u8 *temp_r5_2;
    sub_DllSparringMenu_00000190(M2C_FIELD(temp_r5, s32 *, 4), k, k_2, 0);
        {
            const int &k2 = 2;
            s32 arg2_1 = 4;
            sub_DllSparringMenu_00000198(M2C_FIELD(temp_r5, s32 *, 4), arg2_1, k2, 1, 1);
        }
        temp_r5_2 = arg0_c + (arg1 * 0x14);
    return temp_r5_2;
}
extern "C" void sub_DllSparringMenu_00002A44(u8 *arg0, s32 arg1) {
    u8 *arg0_c;
    s32 sp12;
    s32 sp13;
    s32 sp1A;
    s32 sp1B;
    s32 sp8;
    s32 spC;
    u16 sp10;
    f32 sp14;
    u8 sp18;
    f32 temp_s0;
    f32 temp_s16;
    s32 temp_r5_3;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r5;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u8 **temp_r7;
    u8 *temp_r0;
    s32 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_sl;
    s32 var_r7;
    s32 val;
    u16 val_2;
    f32 k_4;
    arg0_c = arg0;
    temp_r0 = *M2C_FIELD(arg0_c, u8 ***, 0x28);
    {
        s32 rc = M2C_FIELD(temp_r0, s32 *, 4);
        sp8 = rc;
    }
    {
        u8 ** rc = M2C_FIELD(temp_r0, u8 ***, 0x20);
        temp_r7 = rc;
    }
    if (M2C_FIELD(arg0_c, s32 *, 0x4C) != -1) {
        sub_DllSparringMenu_00000200(sp8, 0, 0x22F, 1);
        sub_DllSparringMenu_00000200(sp8, 1, 0x178, 1);
        temp_r5 = *M2C_FIELD(arg0_c, u8 ***, 0x28);
        const s32 &k = 4;
        const s32 &k_2 = 2;
        temp_r5_2 = Step1(arg1, arg0_c, temp_r5, k, k_2);
        if (M2C_FIELD(temp_r5_2, s32 *, 0x74) == 0) {
            goto block_9;
        }
        sub_DllSparringMenu_00000200(sp8, 0, 0x1D3, 1);
        sub_DllSparringMenu_00000200(sp8, 0, 0x230, 1);
        sub_DllSparringMenu_00000200(sp8, 0, 0x231, 1);
        sub_DllSparringMenu_000004B8(&sp18, sp8, 1, *((s32 *)((u8 *)(&data_DllSparringMenu_000061D8) + (M2C_FIELD(arg0_c, s32 *, 0x4C) * 4))));
        sub_DllSparringMenu_00000358(sp8, 1, 0x178, &sp18);
        M2C_FIELD(arg0_c, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 0x78) + M2C_FIELD(arg0_c, s32 *, 0x4C));
block_3:
        sub_DllSparringMenu_000001A8(sp8, 0, 0x1DA, 2, *((s32 *)((u8 *)(&data_DllSparringMenu_000061F0) + (M2C_FIELD(arg0_c, s32 *, 0x50) * 4))));
        sub_DllSparringMenu_00000180(M2C_FIELD(arg0_c, s32 *, 8), M2C_FIELD(arg0_c, s32 *, 0x50), arg0_c + 0x108);
        temp_r0_2 = M2C_FIELD(arg0_c, u16 *, 0x108);
        if (temp_r0_2 == 0) {
            goto block_12;
        }
        sub_DllSparringMenu_000001B0(sp8, 0, 0x1D8, temp_r0_2 + 9);
block_5:
        sub_DllSparringMenu_000001B0(sp8, 0, 0x1D6, M2C_FIELD(arg0_c, s32 *, 0x50) + 0x14);
        sub_DllSparringMenu_00000490(sp8, M2C_FIELD(arg0_c, s32 *, 0xC), M2C_FIELD(arg0_c, s32 *, 0x50) + 0x4B);
        M2C_FIELD(*temp_r7, s32 (**)(u8 **, s32), 0x10)(temp_r7, M2C_FIELD(arg0_c, s32 *, 0xC));
        sp18 = (s32) M2C_FIELD(arg0_c, u16 *, 0x10E);
        temp_r7_2 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x20);
        temp_r5_3 = sub_DllSparringMenu_00000398(temp_r7_2);
        if (sub_DllSparringMenu_000003A0(temp_r7_2) == 4) {
            goto block_16;
        }
        if (sub_DllSparringMenu_000003A8(temp_r7_2) == 0) {
            goto block_13;
        }
    } else {
        sub_DllSparringMenu_00000200(sp8, 0, 0x22F, 0);
        sub_DllSparringMenu_00000200(sp8, 1, 0x178, 0);
        temp_r4 = *M2C_FIELD(arg0_c, u8 ***, 0x28);
        sub_DllSparringMenu_00000190(M2C_FIELD(temp_r4, s32 *, 4), 4, 0, 0);
        sub_DllSparringMenu_00000198(M2C_FIELD(temp_r4, s32 *, 4), 4, 0, 1, 1);
        return;
block_9:
        sub_DllSparringMenu_00000200(sp8, 0, 0x1D3, 1);
        sub_DllSparringMenu_00000200(sp8, 0, 0x230, 1);
        sub_DllSparringMenu_00000200(sp8, 0, 0x231, 0);
        sub_DllSparringMenu_00000200(sp8, 0, 0x1F8, 0);
        sub_DllSparringMenu_00000200(sp8, 0, 0x1D8, 0);
        sub_DllSparringMenu_000004B8((s32 *) &sp18, sp8, 1, 0x1BB);
        sub_DllSparringMenu_00000358(sp8, 1, 0x178, (s32 *) &sp18);
        M2C_FIELD(arg0_c, s32 *, 0x50) = 0;
        var_r0 = 2;
        if (!(M2C_FIELD(temp_r5_2, s32 *, 0x80) & 2)) {
            goto block_3;
        }
        do {
            var_r0 *= 2;
            M2C_FIELD(arg0_c, s32 *, 0x50) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x50) + 1);
        } while (M2C_FIELD(temp_r5_2, s32 *, 0x80) & var_r0);
        goto block_3;
block_12:
        sub_DllSparringMenu_00000200(sp8, 0, 0x1D8, 0);
        goto block_5;
block_13:
        if (!(temp_r5_3 == 0)) {
            temp_r0_3 = (s32 *)((u8 *)(&data_DllSparringMenu_0000607C) + (temp_r5_3 * 0xC));
            if (M2C_FIELD(temp_r0_3, u16 *, 2) != 0xA) {
                goto block_16;
            }
            sp18 = (s32) (M2C_FIELD(temp_r0_3, f32 *, 4) * (f32) sp18);
        }
    }
block_16:
    if (M2C_FIELD(arg0_c, u16 *, 0x10C) != 7) {
        var_r5 = 0;
        temp_sl = (u8 *)((s32 *)((u8 *)(&data_DllSparringMenu_000068C4) + 0x18));
        do {
            temp_r0_4 = M2C_FIELD(arg0_c, u16 *, 0x10C);
            if (!(temp_r0_4 == var_r5)) {
                if (temp_r0_4 == 6) {
                    goto block_21;
                }
                var_r7 = 0;
            } else {
block_21:
                var_r7 = 1;
            }
            sub_DllSparringMenu_00000200(sp8, 0, *((s32 *)((u8 *)(&data_DllSparringMenu_000068C4) + (var_r5 * 4))), var_r7);
            sub_DllSparringMenu_00000200(sp8, 0, *(temp_sl + (var_r5 * 4)), var_r7);
            sub_DllSparringMenu_000001E8(sp8, 0, sp18, 2, 0, 1);
            sub_DllSparringMenu_000001A0(sp8, M2C_FIELD(arg0_c, s32 *, 0xC), 0x47);
            sub_DllSparringMenu_000001F8(sp8, 0, *(temp_sl + (var_r5 * 4)), M2C_FIELD(arg0_c, s32 *, 0xC));
            var_r5 += 1;
        } while (var_r5 <= 5);
block_23:
        val = (s32) ((u32) (M2C_FIELD(arg0_c, u16 *, 0x10A) * 0x8889) >> 0x15);
        sub_DllSparringMenu_000001E8(sp8, 0, val, 1, 0, 1);
        {
            val_2 = M2C_FIELD(arg0_c, u16 *, 0x10A);
            const s32 &k_5 = 0x88888889;
            sub_DllSparringMenu_000001E8(sp8, 1, M2C_FIELD(arg0_c, u16 *, 0x10A) + (((u32) MULTU_HI(k_5, val_2) >> 5) * -0x3C), 2, 2, 1);
        }
        sub_DllSparringMenu_000001E8(sp8, 2, 0, 1, 0, 1);
        sub_DllSparringMenu_000001A0(sp8, M2C_FIELD(arg0_c, s32 *, 0xC), 0x4A);
        sub_DllSparringMenu_000001F8(sp8, 0, 0x1FB, M2C_FIELD(arg0_c, s32 *, 0xC));
        temp_s0 = sub_DllSparringMenu_00000208(M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(arg0_c, s32 *, 0x50), M2C_FIELD(arg0_c, s8 *, 0x70));
        if (temp_s0 != 0.0f) {
            goto block_26;
        }
        sub_DllSparringMenu_00000200(sp8, 0, 0x1F8, 0);
        return;
    }
    sub_DllSparringMenu_00000200(sp8, 0, 0x1D3, 0);
    goto block_23;
block_26:
    sub_DllSparringMenu_00000200(sp8, 0, 0x1F8, 1);
    temp_s16 = sub_DllSparringMenu_000001E0(&sp14, temp_s0);
    k_4 = 0.016666668f;
    sub_DllSparringMenu_000001E8(sp8, 0, (s32) (u32) (sp14 * k_4), 1, 0, 1);
    sub_DllSparringMenu_000001E8(sp8, 1, (s32) (u32) sub_DllSparringMenu_000001F0(sp14, 60.0f), 2, 2, 1);
    sub_DllSparringMenu_000001E8(sp8, 2, (s32) (u32) (temp_s16 * 10.0f), 1, 0, 1);
    sub_DllSparringMenu_000001A0(sp8, M2C_FIELD(arg0_c, s32 *, 0xC), 0x4A);
    sub_DllSparringMenu_000001F8(sp8, 0, 0x1FF, M2C_FIELD(arg0_c, s32 *, 0xC));
    M2C_FIELD(&sp18, s32 *, 0) = M2C_FIELD(&data_DllSparringMenu_000068F4, s32 *, 0);
    sub_DllSparringMenu_000004C0(M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(arg0_c, s32 *, 0x50), &sp10, M2C_FIELD(arg0_c, s8 *, 0x70));
    sp18 = sp10;
    sp1A = sp12;
    sp1B = sp13;
    sp8 = 0;
    spC = 0;
    const s32 &k_3 = 0;
    sub_DllSparringMenu_000004C8(M2C_FIELD(arg0_c, s32 *, 0x10), 1, &sp18, 0, sub_DllSparringMenu_000001C0(sub_DllSparringMenu_000001B8(M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x28), s32 *, 4), k_3), 0x201), 0);
    return;
}
