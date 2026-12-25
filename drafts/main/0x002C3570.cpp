//@flags: O2
//! 0x002C3570 sub_main_002C3570
#include "types.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *, float);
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
extern "C" undefined4 * sub_main_002C3570(undefined4 *param_1, undefined4 param_2)
{
    M2C_FIELD(param_1, s32 *, 0) = param_2;
    M2C_FIELD(param_1, f32 *, 0x58) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x48) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x38) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x60) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x50) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x40) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x64) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x54) = 0.0f;
    M2C_FIELD(param_1, f32 *, 0x44) = 0.0f;
    M2C_FIELD(param_1, s32 *, 0x70) = 0;
    M2C_FIELD(param_1, s32 *, 0x74) = 0;
    M2C_FIELD((param_1 + 0x74), s32 *, 4) = -1;
  sub_main_00133150((Unk_sub_00133150_Arg0 *)(param_1 + 0x1c), 0.0f);
  *(undefined2 *)(param_1 + 1) = 1;
  *(ushort *)(param_1 + 0x1b) = *(ushort *)(param_1 + 0x1b) | 0x8000;
  return param_1;
}

