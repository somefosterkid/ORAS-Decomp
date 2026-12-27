//@flags: fpreg
//! 0x0040C82C sub_main_0040C82C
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


extern "C" s32 sub_main_0041749C(u8 *);
extern "C" s32 sub_main_004177B4(u8 *, u8);
extern "C" s32 sub_main_0041784C(u8 *, u8);
extern "C" s32 sub_main_00417864(u8 *, u8);
extern "C" s32 sub_main_00417880(u8 *, u8);
extern "C" s32 sub_main_00417904(u8 *, s32);
extern "C" s32 sub_main_0041793C(...);
extern "C" u8 *sub_main_004E5FE0(u8 **);
extern "C" u8 *sub_main_004E600C(u8 **);
extern "C" s32 sub_main_004E6268(u8 *, u8);
extern "C" s32 sub_main_004E627C(u8 *);











#include "InlineCopy.h"
#include "Unk_Bits2C.h"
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
extern "C" void sub_main_0040C82C(u8 **arg0, u8 *arg1, s32 arg2) {
  s32 arg2_l = arg2;
    arg2_l = arg2_l;
    u8 *arg1_s = arg1;
    int iVar1;
    undefined4 *puVar3;
    undefined4 uVar4;
    int var_r4;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 ** arg0_in = arg0;
    u8 * h2 = (u8 *)(arg1_s);
    {
        u8 * rc = M2C_FIELD(*arg0_in, u8 *(**)(...), 4)(arg0_in);
        temp_r0 = rc;
    }
    *(s64 *)((u8 *)(temp_r0) + 0x14) = *(s64 *)(h2 + 0x0);
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg1_s, s32 *, 8);
    {
        u8 ha = M2C_FIELD(arg1_s, u8 *, 0xD);
        sub_main_0041784C(temp_r0, ha);
    }
    sub_main_00417904(temp_r0, arg2_l);
    sub_main_004177B4(temp_r0, M2C_FIELD(arg1_s, u8 *, 0x20));
    sub_main_00417880(temp_r0, M2C_FIELD(arg1_s, u8 *, 0xE));
    sub_main_00417864(temp_r0, M2C_FIELD(arg1_s, u8 *, 0xC));
    var_r4 = 0;
    do {
        if (sub_main_004E6268(arg1_s, var_r4) != 0) {
            sub_main_0041793C(temp_r0, var_r4, sub_main_004E627C(arg1_s));
        } else {
            sub_main_0041749C(temp_r0);
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 4);
    puVar3 = (undefined4 *)sub_main_004E5FE0(arg0);
    if (puVar3 != (undefined4 *)0x0) {
        iVar1 = (**(code **)(*(int *)arg0 + 4))(arg0);
        uVar4 = *(undefined4 *)(iVar1 + 0x18);
        *puVar3 = *(undefined4 *)(iVar1 + 0x14);
        undefined4 h3 = uVar4;
        puVar3[1] = h3;
    }
    temp_r0_4 = sub_main_004E600C(arg0);
    u8 * arg1_in = arg1;
    temp_r4 = temp_r0_4 + 0x50;
    u8 *temp_r0_4_s50 = temp_r0_4 + 0x50;
    temp_r0_5 = temp_r0_4 + 0x74;
    M2C_FIELD(temp_r0_4_s50, s32 *, 0x0) = (s32) M2C_FIELD(arg1_s, s32 *, 0x24);
    temp_ip = temp_r0_4 + 0x36;
    temp_r1 = arg1_s + 0x36;
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg1_s, s32 *, 0x28);
    temp_r7 = temp_r0_4 + 0x36;
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) M2C_FIELD(arg1_s, s32 *, 0x2C);
    temp_r0_3 = temp_r7 + 0x50;
    temp_r2 = temp_r0_3;
    u8 * h0 = temp_r4;
    M2C_FIELD(h0, s32 *, 0xC) = (s32) M2C_FIELD(arg1_s, s32 *, 0x30);
    {
        u16 *at_6 = &M2C_FIELD(h0, u16 *, 0x10);
        *at_6 = (u16) M2C_FIELD((arg1_s + 0x0), u16 *, 0x10);
    }
    temp_r3 = arg1_in + 0x48;
    {
        s32 *at_6 = &M2C_FIELD(temp_r0_4, s32 *, 0x8);
        *at_6 = (s32) M2C_FIELD(arg1_in, s32 *, 0x36);
    }
    M2C_FIELD(temp_ip, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(temp_ip, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
    M2C_FIELD(temp_ip, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
    M2C_FIELD(temp_ip, u16 *, 0x10) = (u16) M2C_FIELD(temp_r1, u16 *, 0x10);
    M2C_FIELD(temp_r0_5, s32 *, 0) = (s32) M2C_FIELD(arg1_in, s32 *, 0x48);
    M2C_FIELD(temp_r0_5, s32 *, 4) = (s32) M2C_FIELD(arg1_in, s32 *, 0x4C);
    u8 * h8 = arg1_in;
    u8 *arg1_s50 = h8 + 0x50;
    {
        s32 *rt_3 = &M2C_FIELD(temp_r0_5, s32 *, 8);
        u32 h1 = M2C_FIELD(arg1_s50, s32 *, 0x0);
        rt_3[0] = (s32) h1;
        h1 = M2C_FIELD(temp_r3, s32 *, 0xC);
        u32 h7 = h1;
        rt_3[1] = (s32) h7;
    }
    M2C_FIELD(temp_r0_5, u16 *, 0x10) = (u16) M2C_FIELD(temp_r3, u16 *, 0x10);
    u8 * h5 = temp_r7 + 0x50;
    M2C_FIELD(h5, s32 *, 0x0) = (s32) M2C_FIELD(arg1_in, s32 *, 0x5A);
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) M2C_FIELD(arg1_in, s32 *, 0x5E);
    M2C_FIELD(temp_r2, s32 *, 8) = (s32) M2C_FIELD(arg1_in, s32 *, 0x62);
    M2C_FIELD(temp_r2, s32 *, 0xC) = (s32) M2C_FIELD(arg1_in, s32 *, 0x66);
    u32 h6 = M2C_FIELD((arg1_in + 0x0), u16 *, 0x10);
    M2C_FIELD(temp_r2, u16 *, 0x10) = (u16) h6;
}
