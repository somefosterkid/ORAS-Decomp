//@flags: fpreg
//! 0x0014CBFC sub_main_0014CBFC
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


extern "C" s32 sub_main_0013851C(...);
extern "C" s32 sub_main_00141274(...);
extern "C" s32 sub_main_0014CA74(...);
extern "C" s32 sub_main_0016E0C0(...);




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
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSkyTrip_00000428(int);
extern "C" int sub_DllSkyTrip_00000430(int);
extern "C" void sub_DllSkyTrip_00002134(int);
extern "C" void sub_main_0014CBFC(u8 *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u8 *temp_r6_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
  int iVar1;

    var_r5 = 0;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0x54) != -1) {
            sub_main_0013851C(M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(temp_r6, s32 *, 0x54) = -1;
        }
        var_r5 += 1;
    } while (var_r5 < 2U);
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        if (M2C_FIELD(temp_r6_2, s32 *, 0x34) != -1) {
            sub_main_0013851C(M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(temp_r6_2, s32 *, 0x34) = -1;
        }
        if ((M2C_FIELD(arg0, u8 *, 0) != 0) && (M2C_FIELD(temp_r6_2, s32 *, 0x44) != -1)) {
            sub_main_0013851C(M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(temp_r6_2, s32 *, 0x44) = -1;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 4U);
  iVar1 = 0;
    do {
        temp_r6_3 = arg0 + (var_r5_3 * 4);
        temp_r0 = M2C_FIELD(temp_r6_3, u32 *, 0x28);
        if (temp_r0 != -1U) {
            temp_r1 = M2C_FIELD(arg0, u8 **, 8);
            if (((u32) M2C_FIELD(temp_r1, u16 *, 4) > temp_r0) && (M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0) + (temp_r0 << 6)), u8 *, 4) != 0)) {
                sub_main_0014CA74();
            }
            M2C_FIELD(temp_r6_3, u32 *, 0x28) = -1U;
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 3U);
    var_r5_4 = 0;
    do {
        temp_r0_2 = M2C_FIELD((arg0 + (var_r5_4 * 4)), u32 *, 0x10);
        if (temp_r0_2 != -1U) {
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 4);
            if ((u32) M2C_FIELD(temp_r1_2, u32 *, 4) > temp_r0_2) {
                temp_r6_4 = (u8 *) (M2C_FIELD(temp_r1_2, s32 *, 0) + (temp_r0_2 * 0x2C));
                if (*temp_r6_4 != 0) {
                    sub_main_0016E0C0(1, temp_r6_4 + 4);
                    sub_main_00141274();
                    *temp_r6_4 = 0;
                }
            }
        }
        var_r5_4 += 1;
    } while (var_r5_4 < 6U);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) & ~0xF);
    M2C_FIELD(arg0, u8 *, 0) = 0U;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = -1;
    M2C_FIELD(arg0, s32 *, 0x88) = -1;
    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    M2C_FIELD((arg0 + 0x8C), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB0) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = -1;
    temp_r4 = arg0 + 0xA8;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    M2C_FIELD(temp_r4, s32 *, 0xC) = -1;
    M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = 0;
}
