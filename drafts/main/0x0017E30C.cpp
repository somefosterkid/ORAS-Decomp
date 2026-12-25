//! 0x0017E30C sub_main_0017E30C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00117804(...);
extern "C" undefined4 sub_main_001320E0(...);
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
extern "C" int sub_main_0017E30C(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5 ,uint param_6,undefined4 param_7,int param_8)
{
    undefined4 param_4_c3 = param_4;
    u32 var_r0;
  undefined4 param_3_c = param_3;
  int param_5_c = param_5;
  undefined4 param_4_c2 = param_4_c3;
  undefined4 param_4_c = param_4_c2;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 auStack_28 [2];
  
  uVar4 = param_5_c - *param_2 & 0xfffffff8;
  if (param_8 == 0) {
    param_5_c = 0;
  }
  (*(code *)param_2[1])(param_4_c,uVar4);
  piVar3 = (int *)(uVar4 - 0x18);
  *piVar3 = param_2[2];
  uVar1 = param_2[3];
  *(int *)(uVar4 - 8) = param_5_c;
  *(uint *)(uVar4 - 0xc) = uVar4;
  *(uint *)(uVar4 - 0x14) = uVar1;
  *(undefined4 *)(uVar4 - 0x10) = param_3_c;
  if (param_6 < 0x21) {
    uVar1 = param_6 + 0x20;
  }
  auStack_28[0] = 0;
  if (0x20 < param_6) {
    if (param_6 + 0xaef62b00 < 0x28) {
      uVar1 = param_6 + 0xaef62b18;
    }
    else {
      uVar1 = param_6 + 0x93725b00;
      if (0x40 < uVar1) {
        uVar1 = 0xffffffff;
      }
    }
  }
  iVar2 = sub_main_00117804(auStack_28,sub_main_001320E0,piVar3,piVar3,uVar1,param_7);
  if (-1 < iVar2) {
    *param_1 = auStack_28[0];
    *(undefined1 *)(param_1 + 1) = 0;
        var_r0 = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
  }
  return iVar2;
}

