//@flags: fpreg
//! DllSparringMenu:0x00003898 sub_DllSparringMenu_00003898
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


extern "C" s32 sub_DllSparringMenu_00000280(s32);
extern "C" s32 sub_DllSparringMenu_000002F8(u8 *, s32);
extern "C" s32 sub_DllSparringMenu_000004F0(...);



extern s32 data_DllSparringMenu_000062B8;
extern s32 data_DllSparringMenu_00006840;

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
extern int data_DllSparringMenu_00003ACC;
extern int data_DllSparringMenu_00003AD0;
extern "C" void sub_DllSparringMenu_00003898(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;
    s32 var_sb;
    s32 var_sl;
    u32 var_r4_2;
    u8 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r3_2;
    var_sb = 0;
    s32 h10 = 0;
    s32 *temp_r8;
    var_sl = h10;
loop_1:
    var_r5 = 1;
    var_r7 = 0;
    u8 * h5 = (u8 *)(&data_DllSparringMenu_00006840);
    temp_r0 = *((s32 *)(h5 + (var_sb * 0xC)));
    switch (temp_r0) {
    case 0x14:
    case 0x1A:
        if (sub_DllSparringMenu_00000280(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x20)) == 0) {
            break;
        }
    default:
        temp_r8 = (s32 *)((u8 *)(&data_DllSparringMenu_00006840) + (var_sb * 0xC));
        var_r4 = *((s32 *)((u8 *)(&data_DllSparringMenu_00006840) + (var_sb * 0xC)));
        s32 * h3 = temp_r8;
        if ((s32) M2C_FIELD(h3, s32 *, 4) < var_r4) {
            goto block_9;
        }
loop_6:
        if (!(sub_DllSparringMenu_000002F8(M2C_FIELD(arg0, u8 **, 4), var_r4) == 0)) {
            var_r7 |= var_r5;
        }
        var_r4 += 1;
        var_r5 *= 2;
        if ((s32) M2C_FIELD(temp_r8, s32 *, 4) >= var_r4) {
            goto loop_6;
        }
block_9:
        if (var_sl == 1) {
            goto block_16;
        }
        if (var_r7 == 0) {
            break;
        }
block_19:
        temp_r0_2 = arg0 + (var_sl * 0x14);
        var_sl += 1;
        M2C_FIELD(temp_r0_2, s32 *, 0x74) = var_sb;
        M2C_FIELD(temp_r0_2, s32 *, 0x78) = (s32) *((s32 *)((u8 *)(&data_DllSparringMenu_00006840) + (var_sb * 0xC)));
        {
            u8 * h4 = temp_r0_2;
            s32 *at_2 = &M2C_FIELD(h4, s32 *, 0x7C);
            {
                s32 *g_4 = &M2C_FIELD(temp_r8, s32 *, 4);
                *at_2 = (s32) (*g_4);
            }
        }
        M2C_FIELD(temp_r0_2, s32 *, 0x80) = var_r7;
        M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) M2C_FIELD(temp_r8, s32 *, 8);
        break;
    }
    for (;;) {
        var_sb += 1;
        if (var_sb < 7) {
            goto loop_1;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x48);
        {
            u8 * rc = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r1 = rc;
        }
        u8 * h9 = temp_r1;
        temp_r0_3 = M2C_FIELD(h9, u8 *, 2);
        if (temp_r0_3 == 1) {
            goto block_20;
        }
        if (temp_r0_3 == 2) {
            goto block_27;
        }
        goto block_34;
block_16:
        s32 h1 = var_r7;
        if (h1 == 0) {
            continue;
        }
        var_sl = 0;
        goto block_19;
block_20:
        if (M2C_FIELD(temp_r1, s32 *, 0xC) == 0) {
            goto block_27;
        }
        {
            s32 rc = M2C_FIELD(temp_r1, s32 *, 0x10);
            var_r2 = rc;
        }
        s32 h7 = 0;
        var_r0 = h7;
        if (var_sl <= 0) {
            goto block_34;
        }
loop_22:
        temp_r3 = arg0 + (var_r0 * 0x14);
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0x78) > var_r2) {
        } else if (var_r2 > (s32) M2C_FIELD(temp_r3, s32 *, 0x7C)) {
        } else {
            goto block_32;
        }
        var_r0 += 1;
        if (var_r0 < var_sl) {
            goto loop_22;
        }
        goto block_34;
block_27:
        u8 * h0 = temp_r1;
        var_r2 = M2C_FIELD(h0, s32 *, 8);
        var_r0 = 0;
        if (var_sl <= 0) {
            goto block_34;
        }
loop_28:
        temp_r3_2 = arg0 + (var_r0 * 0x14);
        if ((s32) M2C_FIELD(temp_r3_2, s32 *, 0x78) > var_r2) {
            goto block_31;
        }
        if (var_r2 > (s32) M2C_FIELD(temp_r3_2, s32 *, 0x7C)) {
            goto block_31;
        }
block_32:
        M2C_FIELD(temp_r1, s32 *, 0x14) = (s32) (var_r2 - M2C_FIELD((arg0 + (var_r0 * 0x14)), s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x44) = var_r0;
        goto block_34;
block_31:
        var_r0 += 1;
        s32 h8 = var_sl;
        if (var_r0 < h8) {
            goto loop_28;
        }
block_34:
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(arg0, s32 *, 0x48) = var_sl;
        if (!(temp_r0_4 < 0)) {
            if (temp_r0_4 < var_sl) {
                goto block_37;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
block_37:
        temp_r0_5 = *M2C_FIELD(arg0, u8 ***, 0x28);
        if (var_sl == 1) {
            {
                unsigned int k0 = 0x10U;
                sub_DllSparringMenu_000004F0(M2C_FIELD(temp_r0_5, s32 *, 0xC), k0, 0);
            }
            u32 val = 0x11U;
            sub_DllSparringMenu_000004F0(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x28), s32 *, 0xC), val, 0);
            return;
        }
        temp_r5 = M2C_FIELD(temp_r0_5, s32 *, 0xC);
        s32 h6 = 1;
        u8 * h2 = (u8 *)(&data_DllSparringMenu_000062B8);
        var_r4_2 = 0;
loop_39:
        sub_DllSparringMenu_000004F0(temp_r5, *(h2 + (var_r4_2 * 8)), h6);
        var_r4_2 += 1;
        if (var_r4_2 < 3U) {
            goto loop_39;
        }
        return;
        {
            unsigned int k1 = 0x10U;
            sub_DllSparringMenu_000004F0(M2C_FIELD(temp_r0_5, s32 *, 0xC), k1, 0);
        }
        sub_DllSparringMenu_000004F0(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x28), s32 *, 0xC), 0x11U);
        return;
    }
}
