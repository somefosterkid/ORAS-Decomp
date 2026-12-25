//@flags: O2
//! DllSequence:0x00005C68 sub_DllSequence_00005C68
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


extern "C" s32 sub_DllSequence_000001E8(...);
extern "C" s32 sub_DllSequence_00000370(...);
extern "C" u8 *sub_DllSequence_00000378(u8 *);
extern "C" s8 sub_DllSequence_00000380(...);
extern "C" u8 *sub_DllSequence_00005BA8(s32);





extern s32 sub_DllSequence_00000FC8;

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
extern "C" u8 *sub_DllSequence_00005C68(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0_2;
    s32 var_r0_3;
    s8 var_r0;
    u8 var_r1_0;
    u8 var_r1_2;
    s32 var_r1_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2_p;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r4;
    u8 *obj;

    { u8 * rc = sub_DllSequence_00005BA8(arg0 + 0x40); temp_r0 = rc; }
    obj = temp_r0 - 0x40;
    temp_r0_2 = temp_r0 + 0xF8;
    { s32 *g_f8 = &M2C_FIELD(temp_r0, s32 *, 0xF8); g_f8[0] = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    temp_r0_3 = temp_r0_2 + 0x1C;
    temp_r2_p = temp_r0_3 + 4;
    { s32 *g_4 = &M2C_FIELD(temp_r0_3, s32 *, 4); g_4[0] = (s32) (temp_r2_p);
    M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
    g_4[1] = (s32) (temp_r2_p);
    temp_r0_4 = (u8 *) (sub_DllSequence_000001E8(sub_DllSequence_00000370(obj + 0x188) + 0x68, &sub_DllSequence_00000FC8, 0xC, 0xA) - 0x1F0);
    temp_r2_2 = temp_r0_4 + 0x274;
    var_r1_0 = M2C_FIELD(arg1, u8 *, 0x3C);
    if (var_r1_0 != 0) {
        var_r1_0 = 1;
    }
    M2C_FIELD(temp_r0_4, u8 *, 0x270) = var_r1_0;
    var_r1_2 = M2C_FIELD(arg1, u8 *, 0x3C);
    if (var_r1_2 != 0) {
        var_r1_2 = 1;
    }
    M2C_FIELD(temp_r0_4, u8 *, 0x271) = var_r1_2;
    var_r1_3 = M2C_FIELD(arg1, u8 *, 0x3C);
    if (var_r1_3 != 0) {
        var_r1_3 = -0x28;
    }
    M2C_FIELD(temp_r2_2, s32 *, 0) = var_r1_3;
    M2C_FIELD(temp_r2_2, s32 *, 4) = 0;
    temp_r0_5 = sub_DllSequence_00000378(temp_r0_4 + 0x2E0);
    temp_r4 = temp_r0_5 - 0x2E0;
    M2C_FIELD(temp_r0_5, s32 *, -0x2E0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(temp_r4, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(temp_r4, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    if (arg2 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x40) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(temp_r4, s32 *, 0x44) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        M2C_FIELD(temp_r4, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 0x54) = (s32) M2C_FIELD(arg2, s32 *, 0x14);
        M2C_FIELD(temp_r4, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x18);
        M2C_FIELD(temp_r4, s32 *, 0x5C) = (s32) M2C_FIELD(arg2, s32 *, 0x1C);
        M2C_FIELD(temp_r4, s32 *, 0x60) = (s32) M2C_FIELD(arg2, s32 *, 0x20);
        M2C_FIELD(temp_r4, s32 *, 0x64) = (s32) M2C_FIELD(arg2, s32 *, 0x24);
        M2C_FIELD(temp_r4, s32 *, 0x68) = (s32) M2C_FIELD(arg2, s32 *, 0x28);
        M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) M2C_FIELD(arg2, s32 *, 0x2C);
        M2C_FIELD(temp_r4, s32 *, 0x70) = (s32) M2C_FIELD(arg2, s32 *, 0x30);
        M2C_FIELD(temp_r4, s32 *, 0x74) = (s32) M2C_FIELD(arg2, s32 *, 0x34);
        M2C_FIELD(temp_r4, s32 *, 0x78) = (s32) M2C_FIELD(arg2, s32 *, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x7C) = (s32) M2C_FIELD(arg2, s32 *, 0x3C);
        M2C_FIELD(temp_r4, s32 *, 0x80) = (s32) M2C_FIELD(arg2, s32 *, 0x40);
        M2C_FIELD(temp_r4, s32 *, 0x84) = (s32) M2C_FIELD(arg2, s32 *, 0x44);
        M2C_FIELD(temp_r4, s32 *, 0x88) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
        M2C_FIELD(temp_r4, s32 *, 0x8C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
        M2C_FIELD(temp_r4, s32 *, 0x90) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
        M2C_FIELD(temp_r4, u8 *, 0x94) = (u8) M2C_FIELD(arg2, u8 *, 0x54);
        M2C_FIELD(temp_r4, s32 *, 0x12C) = (s32) M2C_FIELD(arg2, s32 *, 0xEC);
    }
    M2C_FIELD(temp_r4, s8 *, 0x26D) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x26F) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x144) = -1;
    M2C_FIELD(temp_r4, s8 *, 0x148) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x160) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x164) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x170) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x174) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x178) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x180) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x184) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x26E) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x288) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x289) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x2FC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x28A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28C) = (s32) M2C_FIELD(arg3, s32 *, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x290) = (s32) M2C_FIELD(arg3, s32 *, 0x34);
    M2C_FIELD(temp_r4, s32 *, 0x294) = (s32) M2C_FIELD(arg3, s32 *, 0x30);
    M2C_FIELD(temp_r4, s32 *, 0x298) = (s32) M2C_FIELD(arg3, s32 *, 0x2C);
    M2C_FIELD(temp_r4, s32 *, 0x2B0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2B4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2B8) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x2C4) = arg3;
    M2C_FIELD(temp_r4, s32 *, 0x2BC) = 0;
    M2C_FIELD(temp_r4, f32 *, 0x2C8) = 0.1f;
    M2C_FIELD(temp_r4, f32 *, 0x2CC) = 0.0f;
    M2C_FIELD(temp_r4, s8 *, 0x2D0) = 0;
    var_r0 = sub_DllSequence_00000380(*M2C_FIELD(arg3, s32 **, 0x1C) + 0x12000 + 0x9A0);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x2D1) = var_r0;
    M2C_FIELD(temp_r4, s32 *, 0x2D4) = (s32) M2C_FIELD(M2C_FIELD((M2C_FIELD(temp_r4, u8 **, 0x2C4)), u8 **, 0x1C), s32 *, 0x24);
      { u8 *cfg_120 = M2C_FIELD((M2C_FIELD(temp_r4, u8 **, 0x2C4)), u8 **, 0x1C) + 0x120;
      M2C_FIELD(temp_r4, u16 *, 0x2EC) = (u16) M2C_FIELD(cfg_120, u16 *, 4); }
    M2C_FIELD(temp_r4, s32 *, 0x2D8) = 0;
    M2C_FIELD(temp_r4, f32 *, 0x2A4) = 0.0f;
    M2C_FIELD(temp_r4, f32 *, 0x2A8) = 0.0f;
    M2C_FIELD(temp_r4, f32 *, 0x2AC) = 0.0f;
    M2C_FIELD(temp_r4, s32 *, 0x2E8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2F0) = 0;
    if (arg2 == 0) {
        M2C_FIELD(temp_r4, u8 *, 0x2F4) = 0U;
        M2C_FIELD(temp_r4, u8 *, 0x96) = 0U;
    } else {
        M2C_FIELD(temp_r4, u8 *, 0x2F4) = (u8) M2C_FIELD(arg2, u8 *, 0x55);
        M2C_FIELD(temp_r4, u8 *, 0x96) = (u8) M2C_FIELD(arg2, u8 *, 0x56);
        M2C_FIELD(temp_r4, s32 *, 0x130) = (s32) M2C_FIELD(arg2, s32 *, 0xF0);
        M2C_FIELD(temp_r4, s32 *, 0x134) = (s32) M2C_FIELD(arg2, s32 *, 0xF4);
        var_r0_2 = 0;
        do {
            temp_r1 = arg2 + (var_r0_2 * 0x10);
            temp_r2_3 = temp_r4 + (var_r0_2 * 0x10);
            temp_r3 = M2C_FIELD(temp_r1, s32 *, 0x58);
            var_r0_2 += 1;
            M2C_FIELD(temp_r2_3, s32 *, 0x98) = temp_r3;
            M2C_FIELD(temp_r2_3, s32 *, 0x9C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x5C);
            M2C_FIELD(temp_r2_3, s32 *, 0xA0) = (s32) M2C_FIELD(temp_r1, s32 *, 0x60);
            M2C_FIELD(temp_r2_3, s32 *, 0xA4) = (s32) M2C_FIELD(temp_r1, s32 *, 0x64);
        } while (var_r0_2 < 6);
        var_r0_3 = 0;
        do {
            temp_r1_2 = arg2 + (var_r0_3 * 8);
            temp_r2_4 = temp_r4 + (var_r0_3 * 8);
            temp_r3_2 = M2C_FIELD(temp_r1_2, s32 *, 0xB8);
            var_r0_3 += 2;
            M2C_FIELD(temp_r2_4, s32 *, 0xF8) = temp_r3_2;
            M2C_FIELD(temp_r2_4, s32 *, 0xFC) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0xBC);
            M2C_FIELD(temp_r2_4, s32 *, 0x100) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0xC0);
            M2C_FIELD(temp_r2_4, s32 *, 0x104) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0xC4);
        } while (var_r0_3 < 6);
        M2C_FIELD(temp_r4, u8 *, 0x128) = (u8) M2C_FIELD(arg2, u8 *, 0xE8);
        M2C_FIELD(temp_r4, u8 *, 0x129) = (u8) M2C_FIELD(arg2, u8 *, 0xE9);
    }
    M2C_FIELD(temp_r4, s32 *, 0x300) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x304) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x305) = 0;
    return temp_r4; } }
}
