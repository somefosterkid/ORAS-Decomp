//@flags: O2
//! 0x00191E78 sub_main_00191E78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B6AD4[];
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
extern "C" s32 sub_main_0017A828(...);
extern "C" s32 sub_main_0017A868(s32, s32, s32);
extern "C" s32 sub_main_00190FA4(s32, s32);
extern "C" s32 sub_main_00194D74(u8 *);
extern "C" uint sub_main_00191E78(uint param_1,uint *param_2,uint param_3)
{
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  param_1 = ~param_1;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    if (((uint)param_2 & 3) == 0) goto joined_r0x00191f54;
    param_1 = *(uint *)(data_005B6AD4 + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
    param_2 = (uint *)((int)param_2 + 1);
  }
LAB_00192194:
  puVar2 = param_2;
  if (param_3 < 0x80000000) {
    int iVar6;
    int iVar5;
    iVar5 = -param_3 + ((uint)((int)-param_3 >> 0x1f) >> 0x1e);
    iVar3 = iVar5 >> 2;
    iVar6 = -iVar3;
    if (iVar3 != 0 && -1 < iVar6) {
      puVar2 = param_2 + -1;
      if (iVar5 * 0x20000000 < 0) {
        param_1 = param_1 ^ *param_2;
        param_1 = *(uint *)(data_005B6AD4 + (param_1 >> 0x18) * 4) ^
                  *(uint *)(data_005B6AD4 + ((param_1 & 0xffffff) >> 0x10) * 4 + 0x400) ^
                  *(uint *)(data_005B6AD4 + (param_1 & 0xff) * 4 + 0xc00) ^
                  *(uint *)(data_005B6AD4 + ((param_1 & 0xffff) >> 8) * 4 + 0x800);
        puVar2 = param_2;
      }
      for (iVar6 = iVar6 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
        param_1 = param_1 ^ puVar2[1];
        puVar2 = puVar2 + 2;
        uVar4 = *(uint *)(data_005B6AD4 + (param_1 >> 0x18) * 4) ^
                *(uint *)(data_005B6AD4 + ((param_1 & 0xffffff) >> 0x10) * 4 + 0x400) ^
                *(uint *)(data_005B6AD4 + ((param_1 & 0xffff) >> 8) * 4 + 0x800) ^
                *(uint *)(data_005B6AD4 + (param_1 & 0xff) * 4 + 0xc00) ^ *puVar2;
        param_1 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
                  *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
                  *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^
                  *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800);
      }
      param_2 = param_2 + (int)param_3 / 4;
      param_3 = param_3 + ((int)(param_3 + ((uint)((int)param_3 >> 0x1f) >> 0x1e)) >> 2) * -4;
    }
  }
  else {
    do {
      param_2 = puVar2 + 1;
      param_3 = param_3 - 4;
      param_1 = param_1 ^ *puVar2;
      param_1 = *(uint *)(data_005B6AD4 + (param_1 & 0xff) * 4 + 0xc00) ^
                *(uint *)(data_005B6AD4 + ((param_1 & 0xffff) >> 8) * 4 + 0x800) ^
                *(uint *)(data_005B6AD4 + ((param_1 & 0xffffff) >> 0x10) * 4 + 0x400) ^
                *(uint *)(data_005B6AD4 + (param_1 >> 0x18) * 4);
      puVar2 = param_2;
    } while (3 < param_3);
  }
  if (param_3 != 0) {
    if (param_3 < 0x80000000) {
      if ((u32)((int)param_3) < (u32)2) {
        param_3 = 1;
      }
      else if ((int)param_3 < 1) goto LAB_001923bc;
      puVar2 = (uint *)((int)param_2 + -1);
      if ((param_3 & 1) != 0) {
        param_1 = *(uint *)(data_005B6AD4 + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
        puVar2 = param_2;
      }
      for (iVar3 = (int)param_3 >> 1; iVar3 != 0; iVar3 = iVar3 + -1) {
        byte *pbVar1;
        pbVar1 = (byte *)((int)puVar2 + 1);
        puVar2 = (uint *)((int)puVar2 + 2);
        uVar4 = *(uint *)(data_005B6AD4 + ((*pbVar1 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
        param_1 = *(uint *)(data_005B6AD4 + ((*(byte *)puVar2 ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
      }
    }
    else {
      do {
        param_3 = param_3 - 1;
        param_1 = *(uint *)(data_005B6AD4 + (((byte)*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
        param_2 = (uint *)((int)param_2 + 1);
      } while (param_3 != 0);
    }
  }
LAB_001923bc:
  return ~param_1;
joined_r0x00191f54:
  for (; 0x1f < param_3; param_3 = param_3 - 0x20) {
    uint *puVar10;
    uint *puVar8;
    uint *puVar9;
    uint *puVar7;
    param_1 = param_1 ^ *param_2;
    uVar4 = *(uint *)(data_005B6AD4 + ((param_1 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + (param_1 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((param_1 & 0xffff) >> 8) * 4 + 0x800) ^
            *(uint *)(data_005B6AD4 + (param_1 & 0xff) * 4 + 0xc00) ^ param_2[1];
    puVar2 = param_2 + 3;
    puVar7 = param_2 + 4;
    puVar8 = param_2 + 5;
    uVar4 = param_2[2] ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00);
    puVar9 = param_2 + 6;
    puVar10 = param_2 + 7;
    param_2 = param_2 + 8;
    uVar4 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^ *puVar2;
    uVar4 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^ *puVar7;
    uVar4 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^ *puVar8;
    uVar4 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^ *puVar9;
    uVar4 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
            *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^
            *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00) ^ *puVar10;
    param_1 = *(uint *)(data_005B6AD4 + (uVar4 >> 0x18) * 4) ^
              *(uint *)(data_005B6AD4 + ((uVar4 & 0xffffff) >> 0x10) * 4 + 0x400) ^
              *(uint *)(data_005B6AD4 + ((uVar4 & 0xffff) >> 8) * 4 + 0x800) ^
              *(uint *)(data_005B6AD4 + (uVar4 & 0xff) * 4 + 0xc00);
  }
  goto LAB_00192194;
}

