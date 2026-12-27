//@flags: O2
//! 0x004BB64C sub_main_004BB64C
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


extern "C" s32 sub_main_00195D50(...);
extern "C" s32 sub_main_0031E8A0(u16 * *, s32 *, s32, int);
extern "C" s32 sub_main_004BBA4C(u8 *, u16 *);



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
extern "C" void sub_main_004BB64C(s32 arg0, u8 *arg1, u16 *arg2, s32 arg3, u8 *arg4) {
    s32 arg0_c = arg0;
    u8 sp14;
    s32 sp34;
    u8 *sp4;
    int sp4_s2;
    u16 *sp8;
    s32 spC;
    u16 *temp_sb;
    u16 *sp10;
    s32 var_r5;
    s32 var_sl;
    u16 *var_r4;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u8 *temp_r6;
    int iStack_68 [2];
    s32 kept = 0;
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    arg0_c = arg0;
    sp4_s2 = M2C_FIELD(arg4, s32 *, 8) + arg3;
    iStack_68[0] = spC;
    iStack_68[1] = sp4_s2;
    u16 * *sp10_at = &sp10;
    sub_main_0031E8A0(sp10_at, iStack_68, M2C_FIELD(arg4, s32 *, 0x2C), 4);
    temp_r1 = sp14 >> 1;
    M2C_FIELD(arg2, u16 **, 4) = sp10;
    M2C_FIELD(arg2, u32 *, 8) = temp_r1;
    for (var_r0 = 0; temp_r1 > var_r0; var_r0 += 1) {
    }
    sub_main_0031E8A0(sp10_at, iStack_68, M2C_FIELD(arg4, s32 *, 0x34), 4);
    temp_r1_2 = M2C_FIELD(sp10, u32 *, 4) >> 6;
    M2C_FIELD(arg2, u16 **, 0xC) = sp10;
    u16 * h2 = arg2;
    M2C_FIELD(h2, u32 *, 0x10) = temp_r1_2;
    var_r0_2 = 0;
    while (temp_r1_2 > var_r0_2) {
        var_r0_2 += 1;
    }
    sub_main_0031E8A0(sp10_at, iStack_68, M2C_FIELD(arg4, s32 *, 0x3C), 4);
    M2C_FIELD(h2, u16 **, 0x14) = sp10;
    s32 h0 = 0xAAAAAAAB;
    temp_r1_3 = (u32) MULTU_HI(h0, sp14) >> 5;
    var_r0_3 = 0;
    M2C_FIELD(h2, u32 *, 0x18) = temp_r1_3;
    for (; temp_r1_3 > var_r0_3; var_r0_3 += 1) {
    }
    u16 * h1 = h2;
    if (M2C_FIELD(arg1, u8 *, 1) == 2) {
        sub_main_0031E8A0(&sp8, iStack_68, M2C_FIELD(arg4, s32 *, 0x44), 4);
        M2C_FIELD(h1, u16 **, 0x1C) = sp8;
        temp_r1_4 = (u32) MULTU_HI(h0, M2C_FIELD(&sp8, u32 *, 4)) >> 3;
        var_r0_4 = 0;
        M2C_FIELD(h1, u32 *, 0x20) = temp_r1_4;
        for (; temp_r1_4 > var_r0_4; var_r0_4 += 1) {
        }
    }
    var_r4 = M2C_FIELD(h1, u16 **, 4);
    var_sl = 0;
    temp_sb = &var_r4[M2C_FIELD(h1, u32 *, 8)];
    var_r5 = 0;
    if (var_r4 != temp_sb) {
        do {
            temp_r6 = M2C_FIELD(arg1, u8 * *, 0x70) + (var_r5 * 0x64);
            *var_r4 = M2C_FIELD(temp_r6, u16 *, 4);
            u8 * val = temp_r6 + 0x2C;
            sub_main_00195D50((u16 *)((u8 *)(M2C_FIELD(h1, u16 **, 0x14)) + (var_r5 * 0x30)), val);
            var_r4 = (u16 *)((u8 *)(var_r4) + 2);
            var_r5 += 1;
            if (M2C_FIELD(temp_r6, s32 *, 0) & 0x70000) {
                var_sl = 1;
            }
        } while (var_r4 != temp_sb);
    }
    sub_main_004BBA4C(arg1, h1);
    M2C_FIELD(h1, u8 *, 1) = M2C_FIELD(arg1, u8 *, 1);
    if (var_sl != 0) {
        M2C_FIELD(h1, u8 *, 0) = (u8) (M2C_FIELD(h1, u8 *, 0) | 1);
    }
    {
        s32 *at = &M2C_FIELD(arg0, s32 *, 0);
        at[0] = iStack_68[0];
        at[1] = kept;
    }
}
