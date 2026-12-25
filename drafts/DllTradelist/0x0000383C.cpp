//@flags: O2
//! DllTradelist:0x0000383C sub_DllTradelist_0000383C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000248(int, int, int, int);
extern "C" int sub_DllTradelist_00000280(int, int);
extern "C" void sub_DllTradelist_0000601C(int param_1);
extern "C" void sub_DllTradelist_00006D9C(int param_1,undefined1 param_2);
extern u8 data_000038E8[];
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
extern "C" undefined4 sub_DllTradelist_0000383C(int param_1)
{
  int iVar1;
  int *piVar2;
    u8 *temp_r0;
  
  piVar2 = (int *)(param_1 + 0x2730);
  sub_DllTradelist_00000248(*piVar2,1,0x14e, 0x2A);
  *(int *)(*piVar2 + 0xe8) = param_1;
  sub_DllTradelist_00000280(*piVar2,1);
  *(undefined1 *)(*piVar2 + 0x12d4) = 1;
  sub_DllTradelist_00006D9C(*piVar2,0);
    temp_r0 = M2C_FIELD(param_1, u8 **, 0x2734);
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x12) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xDBC) = 0;
    M2C_FIELD(temp_r0, s8 *, 9) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xF) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x13) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x11) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xDBD) = 0;
  sub_DllTradelist_0000601C(*piVar2);
  *(undefined4 *)(param_1 + 0x2758) = 0;
  return 0x2f;
}

