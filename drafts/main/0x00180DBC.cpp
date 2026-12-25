//! 0x00180DBC sub_main_00180DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00145D88(undefined4 *, int);
extern "C" void sub_main_00170414(undefined4 *);
extern int data_005DC704;
extern undefined4 data_00180E50;
extern undefined4 data_00180E54;
extern int data_00180E4C;
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" undefined4 * sub_main_00180DBC(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1_c = data_005DC704;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  sub_main_00145D88(param_1_c + 1,1);
    M2C_FIELD(param_1, s8 *, 0xC) = 0;
    M2C_FIELD(param_1, s8 *, 0xD) = 0;
    M2C_FIELD(param_1, s8 *, 0xE) = 0;
    M2C_FIELD(param_1, s8 *, 0xF) = 0;
    M2C_FIELD(param_1, s8 *, 0x10) = 0;
    M2C_FIELD(param_1, f32 *, 0x14) = 1.0f;
    M2C_FIELD(param_1, f32 *, 0x18) = 1.0f;
    M2C_FIELD(param_1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x20) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x24) = 0.0f;
    M2C_FIELD(param_1, s8 *, 0x2E) = 0;
    M2C_FIELD((param_1 + 0x14), s8 *, 0x18) = 0xFF;
    M2C_FIELD(param_1, f32 *, 0x28) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x30) = 0.0f;
    M2C_FIELD(param_1, s8 *, 0x34) = 0;
    M2C_FIELD(param_1, s8 *, 0x35) = 0;
    M2C_FIELD(param_1, f32 *, 0x38) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x3C) = 0.0f;
  sub_main_00170414(param_1_c + 1);
  return param_1_c;
}

