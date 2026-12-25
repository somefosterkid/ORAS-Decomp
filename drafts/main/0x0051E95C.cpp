//! 0x0051E95C sub_main_0051E95C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF2A0(...);
extern "C" int sub_main_001CF320(...);
extern "C" int sub_main_001CF57C(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" uint sub_main_001D1EB0(...);
extern "C" undefined8 sub_main_00300CDC(...);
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
extern int data_0051E894;
extern int data_0051E898;
extern int data_0051E89C;
extern "C" int sub_main_0051E95C(u8 *param_1,undefined4 param_2,uint param_3,undefined4 param_4, undefined4 param_5,undefined4 *param_6)
{
  undefined4 param_5_c = param_5;
  uint a0;
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar1 = ((int)0x271C);
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  iVar4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    return ((int)0x271C);
  }
  if (!((puVar2[2] & 1) == 0)) {
    a0 = puVar2[3];
    if (a0 == 0) {
LAB_0051e7bc:
      a0 = sub_main_001D1EB0(param_3);
      puVar2[3] = a0;
      if (a0 == 0) {
        return ((int)0x2715);
      }
    }
    else if ((uint)puVar2[4] < param_3) {
      sub_main_001D1DC8(a0);
      puVar2[3] = 0;
      puVar2[4] = 0;
      goto LAB_0051e7bc;
    }
    sub_main_00300CDC(a0,param_2,param_3);
    puVar2[4] = param_3;
  } else {
    iVar4 = sub_main_001CF320(*puVar2);
  }
  if (iVar4 == 0) {
    undefined1 auStack_48 [36];
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    *param_6 = data_0051E89C;
    puVar3 = auStack_48;
    iVar4 = iVar1;
    if (puVar2 != (undefined4 *)0x0) {
      undefined4 auStack_54 [3];
      if (!((puVar2[2] & 1) == 0)) {
        puVar3 = (undefined1 *)puVar2[3];
        if (puVar3 != (undefined1 *)0x0) {
          auStack_54[0] = puVar2[4];
LAB_0051e870:
          iVar1 = sub_main_001CF57C(puVar2[1],puVar3,auStack_54[0],param_4,param_5_c,param_6);
        }
      } else {
        auStack_54[0] = 0x20;
        if ((iVar4 = sub_main_001CF2A0(*puVar2,puVar3,auStack_54)) == 0) goto LAB_0051e870;
      }
    }
  }
  return iVar4;
}

