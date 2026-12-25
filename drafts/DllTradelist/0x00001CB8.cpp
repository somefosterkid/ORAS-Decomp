//@flags: fpreg
//! DllTradelist:0x00001CB8 sub_DllTradelist_00001CB8
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000280(...);
extern "C" int sub_DllTradelist_000002B8(...);
extern "C" int sub_DllTradelist_000002D0(...);
extern "C" int sub_DllTradelist_000002D8(...);
extern "C" int sub_DllTradelist_000002E0(...);
extern "C" void sub_DllTradelist_00007608(int param_1, int param_2, s32);
extern "C" int sub_DllTradelist_00007680(...);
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
extern s32 data_DllTradelist_0000C748;
extern "C" undefined4 sub_DllTradelist_00001CB8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  Vec3 vStack_20;
  
  if (*(char *)(param_1 + 0x2755) == '\0') {
    uVar1 = 0x17;
  }
  else {
    piVar3 = (int *)(param_1 + 0x2730);
    *(undefined1 *)(param_1 + 0x2755) = 0;
    *(undefined1 *)(*piVar3 + 0x12d4) = 1;
    iVar4 = *piVar3;
    sub_DllTradelist_00007608(iVar4,0, 0);
    M2C_FIELD(&vStack_20, f32 *, 0) = 0.0f;
    M2C_FIELD(&vStack_20, f32 *, 4) = -180.0f;
    M2C_FIELD(&vStack_20, f32 *, 8) = 0.0f;
    sub_DllTradelist_000002D0(iVar4,1,0x254,&vStack_20);
    sub_DllTradelist_000002D8(*(undefined4 *)(iVar4 + 0x12e4),0);
    sub_DllTradelist_000002E0(*(undefined4 *)(iVar4 + 0x10),0);
    sub_DllTradelist_00007680(iVar4,7,0);
    iVar4 = *piVar3;
    if (*(char *)(iVar4 + 0xf4) == '\0' || *(char *)(iVar4 + 0xf4) == '\x02') {
      iVar2 = 2;
    }
    else {
      iVar2 = 3;
    }
    iVar2 = *(int *)(*(int *)(iVar4 + 0xf0) * 0x14 + ((u8 *)&data_DllTradelist_0000C748) + iVar2 * 4);
    if (iVar2 < 0) {
      sub_DllTradelist_00000280(iVar4,1);
      return *(undefined4 *)(param_1 + 0xc);
    }
    sub_DllTradelist_000002B8(0x60001,0,0xffffffff, 0);
    *(int *)(param_1 + 0x2598) = iVar2;
    sub_DllTradelist_00000280(*piVar3,0);
    uVar1 = 0x18;
    *(undefined4 *)(param_1 + 0x2758) = 0;
  }
  return uVar1;
}

