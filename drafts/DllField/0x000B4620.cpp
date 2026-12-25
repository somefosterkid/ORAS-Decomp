//! DllField:0x000B4620 sub_DllField_000B4620
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000600(...);
extern "C" uint sub_DllField_00070880(...);
//! DllField:0x000B4620 sub_DllField_000B4620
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
extern "C" undefined4 sub_DllField_000B4620(byte *param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uVar2 = sub_DllField_00070880(param_1);

  if (uVar2 != 0) {
    return 0;
  }
  param_1[0x48] = *(byte *)(*(int *)(param_1 + 0x28) + 0xe);
  switch(*(undefined1 *)(*(int *)(param_1 + 0x28) + 0xe)) {
  case 5:
    iVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14) + 0x24));
    bVar1 = param_1[0x39];
    if (iVar3 == 0) {
      if (bVar1 == 0) {
        uVar4 = 0x18;
      }
      else {
        uVar4 = 0x19;
      }
      return uVar4;
    }
    if (bVar1 != 0) {
      return 0x14;
    }
    return 0x13;
  case 4:
    iVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14) + 0x24))
    ;
    bVar1 = param_1[0x39];
    if (iVar3 != 0) {
      if (bVar1 == 0) {
        uVar4 = 0x1d;
      }
      else {
        uVar4 = 0x1e;
      }
      return uVar4;
    }
    if (bVar1 != 0) {
      return 0x14;
    }
    return 0x13;
  case 2:
    iVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14) + 0x24))
    ;
    if (iVar3 == 0) {
      if (!(param_1[0x39] == 0)) {
        uVar4 = 0x16;
      } else {
        uVar4 = 0x15;
      }
      return uVar4;
    }
    if (param_1[0x39] == 0) {
      uVar4 = 0x1a;
    }
    else {
      uVar4 = 0x1c;
    }
    return uVar4;
  case 3:
    iVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14) + 0x24))
    ;
    if (!(iVar3 == 0)) {
      uVar4 = 0x1b;
    } else {
      uVar4 = 0x17;
    }
    return uVar4;
  case 1:
    return 0x1f;
  default:
    return 0x12;
  }
}
