//@flags: fpreg
//! DllPuzzle:0x0000838C sub_DllPuzzle_0000838C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllPuzzle_00000288(int, s32);
extern "C" s32 sub_DllPuzzle_000002C8(s32);
extern "C" s32 sub_DllPuzzle_00000400(s32);
extern "C" s32 sub_DllPuzzle_00000408(u8 *, s32);
extern "C" s32 sub_DllPuzzle_00000558(s32, u8, int);
extern "C" s32 sub_DllPuzzle_00000568(s32, u8);
extern "C" s32 sub_DllPuzzle_00000688(...);
extern "C" s32 sub_DllPuzzle_00000808(...);
extern "C" s32 sub_DllPuzzle_00000810(...);
extern "C" s32 sub_DllPuzzle_00000818(s32, s32);
extern "C" s32 sub_DllPuzzle_00000820(s32);
extern "C" s32 sub_DllPuzzle_00000828(s32);
extern "C" s32 sub_DllPuzzle_00000830(s32, s32, s32, int, int);
extern "C" s32 sub_DllPuzzle_00000838(s32, int);
extern "C" s32 sub_DllPuzzle_00000840(s32, int);
extern "C" s32 sub_DllPuzzle_00000848(...);
extern "C" s32 sub_DllPuzzle_00000850(...);
extern "C" s32 sub_DllPuzzle_00000858(s32, u8, s32);
extern "C" s32 sub_DllPuzzle_00006050(u8 *);
extern "C" s32 sub_DllPuzzle_000071AC(u8 *, u8);
extern "C" s32 sub_DllPuzzle_00007BC0(u8 *);





















extern s32 data_DllPuzzle_0000EF18;
extern s32 data_DllPuzzle_0000EFD8;
extern s32 data_DllPuzzle_0000F510;
extern s32 data_DllPuzzle_000130BC;

//! DllPuzzle:0x0000838C sub_DllPuzzle_0000838C
static __forceinline u8 * Value1(u8 *temp_r8_1, u8 var_sl_1) { u8 *r = temp_r8_1 + ( var_sl_1 * 4 ); return r; }
extern "C" u8 *sub_DllPuzzle_0000838C(s32 arg0, s32 *arg1) {
    s32*arg1_c = arg1;
    int k24 = 4;
    s32 *spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 twinVec[2];
    f32 temp_s16;
    s32 *temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r0_3_c2;
    s32 *temp_r0_3_c;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7_c;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r6;
    u8 var_r4;
    u8 var_r5;
    u8 var_sl;
    u8 *temp_r2;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r8;
    temp_r8 = (u8 *) (sub_DllPuzzle_00000400(arg0 + 4) - 4);
    M2C_FIELD(temp_r8, s32 **, 0) = &data_DllPuzzle_0000F510;
    M2C_FIELD(temp_r8, s32 **, 0xC) = arg1_c;
    {
        s32 *at_2 = &M2C_FIELD(temp_r8, s32 *, 0x14);
        *at_2 = 0;
    }
    M2C_FIELD(temp_r8, s8 *, 0x18) = 0;
    M2C_FIELD(temp_r8, s8 *, 0x19) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x20) = -1;
    M2C_FIELD(temp_r8, s8 *, 0x26) = 8;
    M2C_FIELD(temp_r8, s32 *, 0x28) = 0;
    {
        s8 *at_8 = &M2C_FIELD(temp_r8, s8 *, 0x2C);
        *at_8 = 0;
    }
    M2C_FIELD(temp_r8, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x44) = 3;
    M2C_FIELD(temp_r8, s8 *, 0x48) = 0;
    M2C_FIELD(temp_r8, s8 *, 0x49) = 0;
    M2C_FIELD(temp_r8, s8 *, 0x4A) = 0;
    sub_DllPuzzle_00000408(temp_r8 + 4, *arg1_c);
    sub_DllPuzzle_00007BC0(temp_r8);
    {
        s32 * c55_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
        var_r0 = sub_DllPuzzle_00000288(0xD4, M2C_FIELD(c55_0, s32 *, 0));
    }
    if (var_r0 != 0) {
        var_r0 = sub_DllPuzzle_00000808(var_r0, &data_DllPuzzle_0000EF18);
    }
    var_r4 = 0;
    M2C_FIELD(temp_r8, s32 *, 0x28) = var_r0;
    do {
        s32 temp_r7;
        temp_r5 = temp_r8 + (var_r4 * 4);
        M2C_FIELD(temp_r5, s32 *, 0x30) = sub_DllPuzzle_000071AC(temp_r8, var_r4);
        {
            s32 * c65_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
            temp_sb = M2C_FIELD((c65_0), s32 *, 0);
        }
        temp_sb_c = temp_sb;
        {
            s32 * c67_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
            temp_sl = M2C_FIELD((c67_0), s32 *, 4);
        }
        {
            s32 * c68_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
            temp_r7 = sub_DllPuzzle_00000688(M2C_FIELD((c68_0), s32 *, 0x14));
        }
        temp_r7_c = temp_r7;
        {
            s32 * c70_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
            temp_r6 = sub_DllPuzzle_000002C8(M2C_FIELD(c70_0, s32 *, 0x14));
        }
        {
            s32 * c71_0 = M2C_FIELD(temp_r8, s32 **, 0xC);
            temp_s16 = M2C_FIELD(c71_0, f32 *, 0x1C);
        }
        temp_r0_2 = sub_DllPuzzle_00000288(0x28, temp_sb_c);
        if (temp_r0_2 == 0) {
            var_r6 = 0;
        } else {
            sp14 = 1;
            M2C_FIELD(&sp18, s32 *, 0) = 1;
            s32* a_94 = &sp18;
            const s32 &c = 0;
            M2C_FIELD(a_94, s32 *, 4) = c;
            sp10 = 1;
            spC = &data_DllPuzzle_000130BC;
            twinVec[0] = 0;
            const s32 &k = 1;
            var_r6 = sub_DllPuzzle_00000810(temp_r0_2, temp_sb_c, temp_sl, temp_r7_c, temp_r6, temp_s16, k);
        }
        sub_DllPuzzle_00000818(var_r6, M2C_FIELD(temp_r5, s32 *, 0x30));
        sub_DllPuzzle_00000820(var_r6);
        sub_DllPuzzle_00000828(var_r6);
        var_r4 += 1;
        M2C_FIELD(temp_r5, s32 *, 0x38) = var_r6;
    } while ((u32) var_r4 < 2U);
    var_sl = 0;
    do {
        temp_r0_3 = M2C_FIELD(temp_r8, s32 **, 0xC);
        temp_r0_3_c2 = temp_r0_3;
        temp_r0_3_c = temp_r0_3_c2;
        temp_r1 = M2C_FIELD(temp_r0_3_c, s32 *, 0);
        s32 temp_r1_t45 = temp_r1;
        twinVec[1] = temp_r1_t45;
        temp_r4 = sub_DllPuzzle_00000688(M2C_FIELD(temp_r0_3_c, s32 *, 0x14));
        if ((var_r0_2 = sub_DllPuzzle_00000288(0x30, temp_r1)) != 0) {
            var_r0_2 = sub_DllPuzzle_00000830(var_r0_2, twinVec[1], temp_r4, 1, 0x49);
        }
        sub_DllPuzzle_00000838(var_r0_2, 1);
        sub_DllPuzzle_00000840(var_r0_2, 1);
        sp1C = var_r0_2;
        var_r5 = 0;
loop_13:
        temp_r4_2 = (u8 *) (((s32 *)((u8 *)&data_DllPuzzle_0000EFD8 + (var_r5 * 0x14))));
        M2C_FIELD(&sp14, s32 *, 0) = (s32) M2C_FIELD(temp_r4_2, u8 *, 0xC);
        M2C_FIELD(&sp14, s32 *, 4) = 0;
        s32** a_57 = &spC;
        M2C_FIELD(a_57, s32 **, 0) = (s32 *) M2C_FIELD(temp_r4_2, u8 *, 0xA);
        M2C_FIELD(&spC, s32 *, k24) = (s32) M2C_FIELD(temp_r4_2, u8 *, 0xB);
        sub_DllPuzzle_00000848(sp1C, twinVec[1], var_r5, M2C_FIELD(temp_r8, s32 *, 0x14), M2C_FIELD(temp_r4_2, s32 *, 4), (s32) M2C_FIELD(temp_r4_2, u8 *, 8), (s32) M2C_FIELD(temp_r4_2, u8 *, 9));
        sub_DllPuzzle_00000850(sp1C, var_r5, *(((s32 *)((u8 *)&data_DllPuzzle_0000EFD8 + (var_r5 * 0x14)))), 0);
        sub_DllPuzzle_00000858(sp1C, var_r5, M2C_FIELD(temp_r4_2, s32 *, 0x10));
        sub_DllPuzzle_00000558(sp1C, var_r5, 1);
        sub_DllPuzzle_00000568(sp1C, var_r5);
        var_r5 += 1;
        if ((u32) var_r5 < 1U) {
            goto loop_13;
        }
        temp_r2 = Value1(temp_r8, var_sl);
        var_sl += 1;
        M2C_FIELD(temp_r2, s32 *, 0x40) = sp1C;
    } while (var_sl == 0);
    sub_DllPuzzle_00006050(temp_r8);
    return temp_r8;
}
