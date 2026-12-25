//@flags: fpreg
//! DllWazaOboe:0x00000900 sub_DllWazaOboe_00000900
#include "types.h"
#include "Unk_Rec28_DllWazaOboe_000001E8.h"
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


extern "C" s32 sub_DllWazaOboe_00000180(...);
extern "C" s32 sub_DllWazaOboe_00000188(...);
extern "C" s32 sub_DllWazaOboe_00000190(...);
extern "C" s32 sub_DllWazaOboe_00000198(...);
extern "C" s32 sub_DllWazaOboe_000001A0(...);
extern "C" s32 sub_DllWazaOboe_000001A8(...);
extern "C" s32 sub_DllWazaOboe_000001B0(...);
extern "C" s32 sub_DllWazaOboe_000001B8(...);
extern "C" s32 sub_DllWazaOboe_000001C0(...);
extern "C" s32 sub_DllWazaOboe_000001C8(...);
extern "C" s32 sub_DllWazaOboe_000001D0(...);
extern "C" s32 sub_DllWazaOboe_000001D8(...);
extern "C" u32 sub_DllWazaOboe_000001E0(...);
extern "C" s32 sub_DllWazaOboe_000001E8(...);
extern "C" s32 sub_DllWazaOboe_000001F0(...);
extern "C" s32 sub_DllWazaOboe_000001F8(...);
extern "C" s32 sub_DllWazaOboe_00000200(...);
extern "C" s32 sub_DllWazaOboe_00000208(...);
extern "C" s32 sub_DllWazaOboe_00000210(...);
extern "C" s32 sub_DllWazaOboe_00000218(...);
extern "C" s32 sub_DllWazaOboe_00000220(...);
extern "C" s32 sub_DllWazaOboe_00000228(...);
extern "C" s32 sub_DllWazaOboe_0000150C(...);























extern s32 data_DllWazaOboe_0000700F;
extern s32 data_DllWazaOboe_00007454;
extern s32 data_DllWazaOboe_00007544;
extern s32 data_DllWazaOboe_00009FC4;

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
extern int data_00000C40;
extern int data_00000C44;
extern int data_00000C4C;
//! DllWazaOboe:0x00000900 sub_DllWazaOboe_00000900
extern "C" void sub_DllWazaOboe_00000900(u8 *arg0) {
    u8 *arg0_s = arg0;
    Unk_Rec28_DllWazaOboe_000001E8 rec_0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r5;
    s32 var_r5_4;
    u32 temp_r0_3;
    u32 var_r5_2;
    u8 var_r2;
    s32 var_r5_3;
    temp_r5 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
    temp_r5_c = temp_r5;
    temp_r0 = sub_DllWazaOboe_00000180(arg0 + 0x1C, 0);
    sub_DllWazaOboe_00000188(temp_r5_c, temp_r0);
    sub_DllWazaOboe_00000190(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 2, temp_r0);
    temp_r0_2 = sub_DllWazaOboe_00000198(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    temp_r6 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
    temp_r6_c = temp_r6;
    var_r5 = 0x40;
    var_r3 = 1;
    switch (temp_r0_2) {
    case 0:
        var_r5 = 0x3E;
        break;
    case 1:
        var_r5 = 0x3F;
        break;
    default:
        var_r3 = 0;
        break;
    }
    sub_DllWazaOboe_000001A0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 0x57, var_r3);
    rec_0.m_0 = var_r5;
    sub_DllWazaOboe_000001A8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 0x57, temp_r6_c);
    temp_r5_2 = sub_DllWazaOboe_000001B0(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    temp_sb = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x10);
    rec_0.m_0 = 0x4D;
    sub_DllWazaOboe_000001A8(arg0 + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 4, temp_r6_2);
    rec_0.m_10 = 0;
    rec_0.m_C = 3;
    rec_0.m_0 = 6;
    rec_0.m_14 = 0;
    rec_0.m_18 = 1;
    int const &c0 = 0x46;
    rec_0.m_4 = c0;
    rec_0.m_8 = temp_r5_2;
    sub_DllWazaOboe_000001B8(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), temp_r6_2, temp_sb);
    temp_r6_3 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
    temp_r5_3 = sub_DllWazaOboe_000001C0(temp_r6_3);
    if (sub_DllWazaOboe_000001C8(temp_r6_3) != 0) {
        var_r2 = 6;
    } else if ((u32) (temp_r5_3 - 1) < 5U) {
        var_r2 = *((u8 *)&data_DllWazaOboe_0000700F + temp_r5_3);
    } else if (sub_DllWazaOboe_00000210(temp_r6_3) != 0) {
        var_r2 = 7;
    } else {
        var_r2 = 0;
    }
    rec_0.m_0 = 1;
    sub_DllWazaOboe_000001D0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), var_r2, 1);
    sub_DllWazaOboe_000001D8(M2C_FIELD(arg0_s, s32 *, 0x24));
    temp_r6_4 = M2C_FIELD(arg0_s, s32 *, 4);
    temp_r8 = sub_DllWazaOboe_00000180(arg0_s + 0x1C, 0);
    temp_r0_3 = sub_DllWazaOboe_000001E0(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    var_r5_2 = temp_r0_3;
    if (temp_r0_3 >= 0x308U) {
        var_r5_2 = 0;
    }
    s32 r_ = sub_DllWazaOboe_000001E8((s32 *)&rec_0, var_r5_2, temp_r6_4);
    sub_DllWazaOboe_000001F0((s32 *)&rec_0, r_, temp_r6_4);
    sub_DllWazaOboe_00000190(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0, temp_r8);
    if (var_r5_2 != 0) {
        var_r3_2 = 1;
    } else {
        var_r3_2 = 0;
    }
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x65, var_r3_2);
    sub_DllWazaOboe_000001F8((s32 *)&rec_0);
    sub_DllWazaOboe_00000200((u8) M2C_FIELD(arg0_s, s32 *, 0x84), M2C_FIELD(arg0_s, s32 *, 0x24), &data_DllWazaOboe_00007544);
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x55, sub_DllWazaOboe_00000208(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14)));
    temp_r5_4 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
    if (sub_DllWazaOboe_00000210(temp_r5_4) == 0 && sub_DllWazaOboe_00000218(temp_r5_4) != 0) {
        var_r3_3 = 1;
    } else {
        var_r3_3 = 0;
    }
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x53, var_r3_3);
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x91, sub_DllWazaOboe_00000220(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14)));
    var_r5_3 = 0;
    while ((u32) M2C_FIELD(arg0_s, u32 *, 0x7C) > (u32) var_r5_3) {
        sub_DllWazaOboe_0000150C(arg0_s, (u8)var_r5_3);
        var_r5_3 += 1;
    }
    var_r5_4 = (s32) M2C_FIELD(arg0_s, u32 *, 0x7C);
    if ((s32) M2C_FIELD(arg0_s, u32 *, 0x7C) < 5) {
        do {
            sub_DllWazaOboe_00000228(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), M2C_FIELD(((u8 *)&data_DllWazaOboe_00007454 + (var_r5_4 * 0x30)), s32 *, 4));
            var_r5_4 += 1;
        } while (var_r5_4 < 5);
    }
    temp_r5_5 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
    rec_0.m_0 = 0x24;
    sub_DllWazaOboe_000001A8(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x28), 0x164, temp_r5_5);
    rec_0.m_0 = 0x25;
    sub_DllWazaOboe_000001A8(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x28), 0x16D, temp_r5_5);
}
