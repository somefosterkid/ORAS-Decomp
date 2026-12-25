//@flags: fpreg
//! DllNuts:0x000017F8 sub_DllNuts_000017F8
#include "types.h"
#include "Unk_Rec12_DllNuts_000001A0.h"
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


extern "C" s32 sub_DllNuts_00000190(s32);
extern "C" s32 sub_DllNuts_00000198(u8 *, s32);
extern "C" s32 sub_DllNuts_000001A0(s32 *, s32, int, int);
extern "C" s32 sub_DllNuts_000001A8(s32, s32, s32 *, int);
extern "C" s32 sub_DllNuts_000001B0(s32, s32, int);
extern "C" s32 sub_DllNuts_000001B8(...);
extern "C" s32 sub_DllNuts_000001C0(s32, s32, int);
extern "C" s32 sub_DllNuts_000001C8(s32, float);
extern "C" s32 sub_DllNuts_000001D0(void* obj);
extern "C" s32 sub_DllNuts_000001D8(int, int);
extern "C" s32 sub_DllNuts_000001E0(...);
extern "C" s32 sub_DllNuts_00000258(u32 size, void* heap);
extern "C" s32 sub_DllNuts_00000260(...);
extern "C" s32 sub_DllNuts_00000268(...);
extern "C" s32 sub_DllNuts_00000270(s32 *, int, void *);
extern "C" s32 sub_DllNuts_00000278(s32, int, s32 *);
extern "C" s32 sub_DllNuts_00000280(s32, int, int, s32 *);
extern "C" s32 sub_DllNuts_00000288(s32);
extern "C" s32 sub_DllNuts_00000290(s32 *);
extern "C" s32 sub_DllNuts_00000298(s32);
extern "C" s32 sub_DllNuts_000002A0(s32);
extern "C" s32 sub_DllNuts_000002A8(s32, void *, s32, s32);
extern "C" s32 sub_DllNuts_000002B0(s32, s32);
extern "C" s32 sub_DllNuts_000002B8(s32);
extern "C" s32 sub_DllNuts_000002C0(s32);

























extern s32 data_DllNuts_0000CFE4;
extern s32 data_DllNuts_0000D008;
extern s32 data_DllNuts_0000D024;
extern s32 data_DllNuts_0000D034;
extern s32 data_DllNuts_0000E694;
extern s32 data_DllNuts_00010D14;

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
extern "C" u8 *sub_DllNuts_000017F8(s32 arg0, s32 *arg1) {
    s32 *arg1_c = arg1;
    s32 var_r0_2;
    M2C_UNK32 sp4;
    s32 *spC;
    s8 sp10;
    s32 sp14;
    Unk_Rec12_DllNuts_000001A0 rec_18;
    M2C_UNK32 temp_s16;
    s32 *temp_r0;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    void *temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_3_c;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    void *temp_sl;
    s32 var_r0;
    s32 sp0;
    u8 *temp_r4;
    temp_r4 = (u8 *) (sub_DllNuts_00000190(arg0 + 4) - 4);
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllNuts_0000E694;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 **, 0x14) = arg1_c;
    M2C_FIELD((temp_r4 + 0x14), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = -1;
    M2C_FIELD((temp_r4 + 0x28), s32 *, 4) = 3;
    M2C_FIELD(temp_r4, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x31) = 0;
    sub_DllNuts_00000198(temp_r4 + 4, *arg1_c);
    temp_r0 = M2C_FIELD(temp_r4, s32 **, 0x14);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0xC);
    temp_r6 = M2C_FIELD(((s32 *)((u8 *)(temp_r0) + 0xC)), s32 *, 0xC);
    sub_DllNuts_000001A0((s32 *)&rec_18, M2C_FIELD(temp_r0, s32 *, 0), 0x10, 1);
    sp4 = 0;
    s32 temp_r5_in = temp_r5;
    sp0 = 1;
    temp_r0_2 = sub_DllNuts_000001A8(temp_r6, temp_r5_in, (s32 *)&rec_18, 5);
    M2C_FIELD(temp_r4, s32 *, 0x10) = temp_r0_2;
    sub_DllNuts_000001B0(temp_r6, temp_r0_2, 0x10000);
    sp0 = 6;
    spC = 0;
    sp10 = 0;
    sp14 = 0;
    M2C_FIELD(&sp4, M2C_UNK32 *, 0) = 6;
    M2C_FIELD(&sp4, s32 **, 4) = &data_DllNuts_00010D14;
    u8 * temp_r4_in = temp_r4;
    s32 r_ = sub_DllNuts_000001B8(temp_r6, M2C_FIELD(temp_r4_in, s32 *, 0x10), 6, &data_DllNuts_0000CFE4);
    temp_r0_3 = r_;
    M2C_FIELD(temp_r4_in, s32 *, 0xC) = temp_r0_3;
    sub_DllNuts_000001C0(r_, temp_r5_in, 0);
    sub_DllNuts_000001C8(M2C_FIELD(temp_r4_in, s32 *, 0xC), 2.0f);
    sub_DllNuts_000001D0((s32 *)&rec_18);
    s32 *ptr2 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    s32 *ptr3 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    sub_DllNuts_000001E0(M2C_FIELD(temp_r4_in, s32 *, 0xC), sub_DllNuts_000001D8(M2C_FIELD(ptr3, M2C_UNK32 *, 0x18), 1), M2C_FIELD(M2C_FIELD(temp_r4_in, s32 **, 0x14), s32 *, 0x1C));
    temp_r0_4 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    temp_r5_2 = M2C_FIELD(temp_r0_4, void **, 0);
    temp_r6_2 = M2C_FIELD(temp_r0_4, s32 *, 0x44);
    var_r0 = sub_DllNuts_00000258(0x3C, temp_r5_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllNuts_00000260(var_r0, temp_r5_2, &data_DllNuts_0000D008);
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x20) = var_r0;
    sub_DllNuts_00000268(var_r0, &data_DllNuts_0000D024, 0);
    sub_DllNuts_00000268(M2C_FIELD(temp_r4_in, s32 *, 0x20), &data_DllNuts_0000D034, 0);
    sub_DllNuts_00000270(&sp0, 0x80, temp_r5_2);
    sub_DllNuts_00000278(temp_r6_2, 0x18, &sp0);
    sub_DllNuts_00000280(M2C_FIELD(temp_r4_in, s32 *, 0x20), 0, 0, &sp0);
    sub_DllNuts_00000278(temp_r6_2, 0x19, &sp0);
    sub_DllNuts_00000280(M2C_FIELD(temp_r4_in, s32 *, 0x20), 1, 0, &sp0);
    sub_DllNuts_00000288(M2C_FIELD(temp_r4_in, s32 *, 0x20));
    sub_DllNuts_00000290(&sp0);
    temp_r0_5 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    temp_sl = M2C_FIELD(temp_r0_5, void **, 0);
    temp_fp = M2C_FIELD(temp_r0_5, s32 *, 4);
    temp_r6_3 = sub_DllNuts_00000298(M2C_FIELD(temp_r0_5, s32 *, 0x10));
    s32 *ptr1 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    temp_r5_3 = sub_DllNuts_000002A0(M2C_FIELD(ptr1, s32 *, 0x10));
    temp_r5_3_c = temp_r5_3;
    s32 *ptr0 = M2C_FIELD(temp_r4_in, s32 **, 0x14);
    temp_s16 = M2C_FIELD(ptr0, M2C_UNK32 *, 0x18);
    var_r0_2 = sub_DllNuts_00000258(0x28, temp_sl);
    if (var_r0_2 != 0) {
        s32 sp8;
        sp14 = 1;
        rec_18.m_4 = 0;
        rec_18.m_8 = 0;
        rec_18.m_0 = 1;
        sp4 = temp_s16;
        sp8 = 1;
        spC = &data_DllNuts_00010D14;
        sp0 = temp_r5_3_c;
        sp10 = 1;
        var_r0_2 = sub_DllNuts_000002A8(var_r0_2, temp_sl, temp_fp, temp_r6_3);
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x24) = var_r0_2;
    sub_DllNuts_000002B0(var_r0_2, M2C_FIELD(temp_r4_in, s32 *, 0x20));
    sub_DllNuts_000002B8(M2C_FIELD(temp_r4_in, s32 *, 0x24));
    sub_DllNuts_000002C0(M2C_FIELD(temp_r4_in, s32 *, 0x24));
    return temp_r4_in;
}
