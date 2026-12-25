//@flags: noai
//! 0x0045ABD0 sub_main_0045ABD0
#include "types.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0058201C[];
extern "C" int sub_main_003CC010(uint param_1)
{
  int iVar1;
  
  if (!(param_1 < 0x55)) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((int)data_0058201C) + param_1 * 0x14;
  }
  return iVar1;
}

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
extern "C" s32 sub_main_0014E1A8(...);
extern "C" s16 sub_main_003CBD90(u16);
extern "C" u8 *sub_main_003CBFF4(...);





extern "C" void sub_main_0045ABD0(u8 * arg0, s32 arg2, u16 arg1) {
    int k29 = 0x500;
    s8 k87 = k29;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r7;
    if (((M2C_FIELD(arg0, u16 *, 0x32E) - 0xFF00) - 0xFF) != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    M2C_FIELD(arg0, u16 *, 0x32E) = arg1;
    u8 *temp_r8;
    temp_r8 = 0x500 + arg0;
    u8 * temp_r8_in = temp_r8;
    sub_main_0014E1A8(arg0 + k87 + 0x46, arg2 + 0x50);
    temp_r0 = sub_main_003CBFF4(M2C_FIELD(sub_main_003CC010(M2C_FIELD(arg0, u16 *, 0x32E)), u8 *, 3));
    var_r4 = 0;
    temp_r7 = temp_r0;
    {
        s16 *at_1 = &M2C_FIELD(arg0, s16 *, 0x330);
        *at_1 = 0xAD;
    }
    M2C_FIELD(temp_r8_in, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
    M2C_FIELD(temp_r8_in, u16 *, 4) = (u16) M2C_FIELD(temp_r7, u16 *, 4);
    M2C_FIELD(temp_r8_in, u8 *, 6) = (u8) M2C_FIELD(temp_r7, u8 *, 6);
    do {
        s32 arg3_0 = var_r4;
        temp_r5 = temp_r8_in + (var_r4 * 0xC);
        M2C_FIELD(temp_r5, s16 *, 0xC) = sub_main_003CBD90(arg3_0);
        temp_r0_2 = temp_r7 + (var_r4 * 6);
        var_r4 += 1;
        M2C_FIELD(temp_r5, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0_2, u16 *, 8);
        M2C_FIELD(temp_r5, u16 *, 0x10) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0xA);
        M2C_FIELD(temp_r5, u8 *, 0x12) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xC);
    } while ((u32) var_r4 < 5U);
}
