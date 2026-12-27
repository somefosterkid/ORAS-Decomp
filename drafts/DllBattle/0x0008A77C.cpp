//! DllBattle:0x0008A77C sub_DllBattle_0008A77C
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


extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, s8 c);
extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00001C50(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001C68(s32, f32 *, s32);
extern "C" s32 sub_DllBattle_00058D84(u8 *, s32 *, int);
extern "C" s32 sub_DllBattle_00058E28(u8 *, f32, s32 *, s32);







extern s32 sub_DllBattle_000892B0;

extern "C" s32 sub_DllBattle_0008A77C(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 *arg2_c = arg2;
    u8 *sp0;
    f32 sp4;
    s32 sp8;
    s32 sp14;
    s32 sp20;
    u8 **temp_sl;
    s32 sp24;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    s8 var_fp;
    u8 **temp_r5;
    u8 **temp_r5_c;
    u8 *temp_r0;
    temp_r4 = M2C_FIELD(arg2_c, s32 *, 0xC);
    u8 *temp_r0_2;
    u8 *temp_r5_2;
    u8 *temp_r8;
    sp0 = arg1;
    u8 *sp0_s = sp0;
    temp_r6 = M2C_FIELD((arg2_c + 4), s32 *, 4) - M2C_FIELD(arg2_c, s32 *, 4);
    sub_DllBattle_00001C68(arg0, &sp4, 1);
    sub_DllBattle_00000578(arg0, &sp20, 1);
    sub_DllBattle_00001C50(arg0, &sp24, 1);
    temp_r8 = sp0_s + (temp_r4 * 4);
    var_r4 = 0;
    temp_r7 = M2C_FIELD(temp_r8, s32 *, 0x328);
    if (temp_r7 <= 0) {
        return sp8;
    }
    for (;;) {
        s32 h0 = var_r4 * 4;
        temp_r5 = *(u8 ** *)(M2C_FIELD(temp_r8, s32 *, 0x350) + (h0));
        temp_r5_c = temp_r5;
        if (temp_r6 == 0) {
            sub_DllBattle_00058E28(sp0_s, sp4, &sp8, 0);
            M2C_FIELD(*temp_r5_c, s32 (**)(u8 **, s32 *), 0xC)(temp_r5_c, &sp8);
            if (sp20 != 0) {
                sub_DllBattle_00058D84(sp0_s, &sp14, 0);
                M2C_FIELD(*temp_r5_c, s32 (**)(u8 **, s32 *), 0x58)(temp_r5_c, &sp14);
            }
        } else {
            s32 h2 = 0xF;
            temp_sl = temp_r5_c;
            if (!(sp20 != 0)) {
                var_fp = 0;
            } else {
                var_fp = 1;
            }
            { u8 * *g_194 = &M2C_FIELD(sp0, u8 **, 0x194); temp_r5_2 = (*g_194);
            { u8 * rc = sub_DllBattle_00000CB0(temp_r5_2 + 4, &sub_DllBattle_000892B0, 0x1C, h2); temp_r0 = rc; }
            if (temp_r0 == 0) {
                s32 h1 = 0;
                sub_DllBattle_000003B8((s16)h1, h1, h1);
            }
            {
                s32 *at_0 = &M2C_FIELD(temp_r5_2, s32 *, 0x3C);
                *at_0 = (s32) (M2C_FIELD(temp_r5_2, s32 *, 0x3C) + 1);
            }
            temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0x10);
            M2C_FIELD(temp_r0_2, f32 *, 0) = (f32) M2C_FIELD(temp_r5_2, f32 *, 0);
            M2C_FIELD(temp_r0_2, u8 **, 4) = temp_r5_2;
            M2C_FIELD((temp_r0_2 + 4), u8 ***, 4) = temp_sl;
            M2C_FIELD(temp_r0_2, f32 *, 0xC) = sp4;
            M2C_FIELD(temp_r0_2, s8 *, 0x10) = var_fp;
            M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
            M2C_FIELD((temp_r0_2 + 0x14), s32 *, 4) = temp_r6; }
}
        var_r4 += 1;
        if (var_r4 >= temp_r7) {
            return sp8;
        }
    }
    return sp8;
}
