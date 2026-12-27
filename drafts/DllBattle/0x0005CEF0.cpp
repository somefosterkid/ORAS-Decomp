//! DllBattle:0x0005CEF0 sub_DllBattle_0005CEF0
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


extern "C" u8 *_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBattle_00000CB0(...);




extern s32 data_DllBattle_000E60C4;
extern s32 data_DllBattle_000E6154;
extern s32 data_DllBattle_000E61FC;
extern s32 sub_DllBattle_0007F8A4;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x4c], gap at: 0x8. */
extern "C" f32 sub_DllBattle_00000C90(u8 *, f32);
static __forceinline void Piece1(u8 *temp_r0_3, s32 arg2, u8 spC) { if ( temp_r0_3 != 0 ) { M2C_FIELD ( temp_r0_3 , s32 * * , 0 ) = & data_DllBattle_000E61FC ; M2C_FIELD ( temp_r0_3 , s32 * , 4 ) = ( arg2 ) ; M2C_FIELD ( temp_r0_3 , s32 * , 0xC ) = ( arg2 ) ; M2C_FIELD ( temp_r0_3 , s32 * , 8 ) = spC ; M2C_FIELD ( temp_r0_3 , s32 * , 0x14 ) = arg2 ; u8 * temp_r0_3_s10 = temp_r0_3 + 0x10 ; M2C_FIELD ( temp_r0_3_s10 , s32 * , 0x0 ) = 0 ; M2C_FIELD ( temp_r0_3 , s8 * , 0x18 ) = 0 ; M2C_FIELD ( temp_r0_3 , s32 * * , 0 ) = & data_DllBattle_000E60C4 ; } }
extern "C" void sub_DllBattle_0005CEF0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 uninit_s16;
    f32 uninit_s17;
    s32 sp4;
    u8 spC;
    s32 temp_fp;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    sp4 = arg1;
    s32 h3 = arg3;
    spC = h3;
    {
        u8 * rc = sub_DllBattle_00000CB0(arg0 + 4, &sub_DllBattle_0007F8A4, 0x18, 0xA);
        temp_r0 = rc;
    }
    if (temp_r0 == 0) {
        s32 h0;
        h0 = 0;
        sub_DllBattle_000003B8(0, h0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    u8 *temp_r0_s10 = temp_r0 + 0x10;
    temp_r5 = M2C_FIELD(temp_r0_s10, u8 **, 0x0);
    temp_fp = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1C);
    M2C_FIELD(temp_r5, u8 **, 4) = arg0;
    M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(temp_r5, s32 *, 8) = arg1;
    temp_r0_2 = _ZnwjP13Unk_main_Heap(0x28, temp_fp);
    u8 *temp_r0_2_in = temp_r0_2;
    u8 * h6 = temp_r0_2_in;
    if (h6 != 0) {
        M2C_FIELD(h6, s32 **, 0) = &data_DllBattle_000E6154;
        u8 * h5 = h6;
        u8 *temp_r0_2_s10 = h5 + 0x10;
        u8 * h2 = temp_r0_2_s10;
        M2C_FIELD(h2, s32 *, 0x0) = 0;
        M2C_FIELD(h6, f32 *, 4) = (f32) uninit_s16;
        M2C_FIELD(h6, f32 *, 0xC) = (f32) uninit_s16;
        M2C_FIELD(h6, f32 *, 8) = (f32) uninit_s17;
        M2C_FIELD(h6, s32 *, 0x14) = arg2;
        M2C_FIELD(h6, s8 *, 0x18) = 0;
        M2C_FIELD(h6, f32 *, 0x1C) = 1.0f;
        M2C_FIELD((h6 + 0x1C), f32 *, 4) = 0.0f;
        M2C_FIELD(h6, f32 *, 0x24) = (f32) (M2C_FIELD(h6, f32 *, 0x20) + (sub_DllBattle_00000C90(h6, uninit_s16 * 0.7111111f) * M2C_FIELD(h6, f32 *, 0x1C)));
    }
    u8 * h1 = temp_r0_2;
    M2C_FIELD(temp_r5, u8 **, 0xC) = h1;
    temp_r0_3 = _ZnwjP13Unk_main_Heap(0x1C, temp_fp);
    Piece1(temp_r0_3, arg2, spC);
    M2C_FIELD((temp_r5 + 0x10), u8 **, 0x0) = temp_r0_3;
    u8 * h4 = temp_r5 + 0x10;
    M2C_FIELD((h4), s32 *, 4) = arg3;
}
