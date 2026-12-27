//! 0x003FF89C sub_main_003FF89C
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0014EA9C(u8 a, u8 b, u8 c);
extern "C" s32 sub_main_003AB038(u8 *, s32);
extern "C" s32 sub_main_003AB2F4(...);
extern "C" s32 sub_main_003BD790(u8 *, s32, s32, int);
extern "C" s32 sub_main_003FBFE4(u8 *, s32);
extern "C" s32 sub_main_00506134(u8 *, u32);







extern s32 data_00587D5C;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern uint data_003FF6EC;
extern uint data_003FF6F0;
static __forceinline void Piece1(u8 *temp_r7_in, s16 arg3, u8 *temp_r7, u8 *arg0) { M2C_FIELD ( temp_r7_in , s32 * , 0x98 ) = ( s32 ) * ( & data_00587D5C + ( arg3 * 4 ) ) ; sub_main_003BD790 ( temp_r7 , M2C_FIELD ( arg0 , s32 * , 0x3C ) , M2C_FIELD ( ( arg0 + 0x3C ) , s32 * , 4 ) , 0 ) ; sub_main_003FBFE4 ( temp_r7 , M2C_FIELD ( temp_r7 , s32 * , 0x98 ) ) ; M2C_FIELD ( temp_r7 , s8 * , 0x94 ) = 1 ; }
extern "C" void sub_main_003FF89C(u8 *arg0, s32 arg1, s32 arg2, s16 arg3) {
    u8 spC;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    u32 temp_r1;
    u32 var_r4;
    u8 temp_r2_2;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r7;
    if ((temp_r7 = *M2C_FIELD(arg0, u8 ***, 0x28)) == 0) {
        s32 h1;
        h1 = 0;
        sub_main_0011F074(0, h1, 0);
    }
    if (M2C_FIELD(temp_r7, u16 *, 0x8C) != 0) {
        s32 h6 = 0;
        sub_main_0014EA9C(h6, h6, h6);
        return;
    }
    {
        *(&M2C_FIELD(arg0, s16 *, 0x38)) = arg3;
    }
    u8 *base1 = arg0 + 0x3C;
    M2C_FIELD(base1, s32 *, 0) = arg1;
    M2C_FIELD(base1, s32 *, 4) = arg2;
    u8 * temp_r7_in = temp_r7;
    u8 * h11 = temp_r7;
    u8 * h0 = h11;
    Piece1(temp_r7_in, arg3, h0, arg0);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x20);
    var_r0 = 0;
    var_r1 = 8;
loop_5:
    base1 = temp_r5;
    s32 h4 = var_r0 * 8;
    temp_r2 = base1 + (h4);
    var_r1 -= 1;
    M2C_FIELD(temp_r2, s32 *, 0) = 0x7D0;
    M2C_FIELD(temp_r2, s16 *, 4) = 0;
    var_r0 += 1;
    M2C_FIELD(temp_r2, s16 *, 6) = 0;
    if (var_r1 != 0) {
        goto loop_5;
    }
    M2C_FIELD(temp_r5, u8 *, 0x40) = 0U;
    temp_r0 = sub_main_003AB2F4(temp_r7, 0xE28DD014);
    sp0 = temp_r0;
    if (temp_r0 != -1) {
        s32 sp4[2];
        var_r4 = 0;
loop_8:
        s32 h3 = 4;
        sub_main_00506134(temp_r7 + h3, var_r4);
        temp_r0_2 = sub_main_003AB038(temp_r7,temp_r0);
        temp_r1 = (((u32) MULTU_HI(0xAAAAAAAB, var_r4) >> 1) * -3) + var_r4;
        if (temp_r1 == 0) {
            goto block_11;
        }
        (&sp4[0])[temp_r1] = temp_r0_2;
        u8 * h7 = temp_r5;
        if (temp_r1 != 2) {
            goto block_17;
block_11:
            if (temp_r0_2 != -1) {
                sp4[0] = temp_r0_2;
            } else {
                goto block_18;
            }
            ;
        } else {
            temp_r2_2 = M2C_FIELD(temp_r5, u8 *, 0x40);
            s32 * h9 = &sp4[0];
            bool h8 = M2C_FIELD(h9, s32 *, 0);
            s32 h12 = 0;
            if ((u32) temp_r2_2 >= 8U) {
                goto block_17;
            } else {
                u32 h10 = temp_r2_2 * 8;
                M2C_FIELD(temp_r5 + (h10), s32 *, h12) = h8;
                u8 held1 = M2C_FIELD(temp_r5, u8 *, 0x40);
                s32 held2 = M2C_FIELD(h9, s32 *, h3);
                M2C_FIELD((temp_r5 + (held1 * 8)), u16 *, h3) = (u16) held2;
                s32 h2 = M2C_FIELD(temp_r5, u8 *, 0x40);
                u16 h5 = (u16) spC;
                M2C_FIELD((h7 + (h2 * 8)), u16 *, 6) = h5;
                M2C_FIELD(temp_r5, u8 *, 0x40) = (u8) (M2C_FIELD(temp_r5, u8 *, 0x40) + 1);
            }
        }
block_17:
        var_r4 += 1;
        if (var_r4 < 0x1869FU) {
            goto loop_8;
        }
    }
block_18:
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    {
        *(&M2C_FIELD(arg0, s32 *, 0x54)) = -1;
    }
    M2C_FIELD(arg0, s8 *, 0x32) = 1;
    return;
}
