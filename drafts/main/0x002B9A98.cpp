//@flags: O2
//! 0x002B9A98 sub_main_002B9A98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B9A94[];
extern u8 data_005B9BAC[];
extern u8 data_005B9C00[];
extern u8 data_005B9AC4[];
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
extern "C" void sub_main_002B9A98(int param_1,int param_2,int param_3,int param_4)
{
    s32 var_r6;
  int param_4_c = param_4;
  ushort uVar1;
  u8 *iVar2;
  u8 uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  u8 *iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  bool bVar11;
  bool bVar12;
  undefined2 *puStack_28;
  
  iVar8 = 0;
    var_r6 = 0;
LAB_002b98c4:
  if (iVar8 == param_3 + -1) {
    *(undefined2 *)(param_1 + iVar8 * 2) = 0;
  }
  else {
    puVar10 = (ushort *)(param_4_c + iVar9 * 2);
    uVar1 = *puVar10;
    if ((u32)((uVar3 = (uint)uVar1) - 0xff41) <= (u32)0x19) {
      iVar9 = iVar9 + 1;
      *(ushort *)(param_1 + iVar8 * 2) = uVar1 + 0x120;
LAB_002b9904:
      *(sbyte *)(param_2 + iVar8) = 1;
      goto LAB_002b9994;
    }
    uVar5 = uVar3 - 0xff21;
    bVar12 = 0x19 <= uVar5;
    bVar11 = uVar5 == 0x19;
    if (0x19 < uVar5) {
      bVar12 = 9 <= uVar3 - 0xff10;
      bVar11 = uVar3 - 0xff10 == 9;
    }
    if (!bVar12 || bVar11) {
      iVar9 = iVar9 + 1;
      *(ushort *)(param_1 + iVar8 * 2) = uVar1 + 0x120;
      *(sbyte *)(param_2 + iVar8) = 1;
      goto LAB_002b9994;
    }
    if ((u32)(uVar3 - 0x3041) <= (u32)0x55) {
      psVar6 = (short *)(param_1 + iVar8 * 2);
      iVar4 = 0;
      *psVar6 = uVar1 + 0x60;
      do {
        if (*(ushort *)(iVar2 + iVar4 * 4) == *psVar6) {
          *psVar6 = *(ushort *)(iVar2 + iVar4 * 4 + 2);
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0xc);
LAB_002b9b18:
      iVar9 = iVar9 + 1;
      *(sbyte *)(param_2 + iVar8) = 1;
      goto LAB_002b9994;
    }
    if (uVar3 - 0x30a1 <= 0x59) goto code_r0x002b99ac;
    if ((u32)(uVar3 - 0xff66) <= (u32)0x39) {
      uVar1 = puVar10[1];
      switch (uVar1) {
      case 0xff9e:
          {
        iVar4 = 0;
        do {
          iVar7 = data_005B9BAC;
          if (*(ushort *)(data_005B9BAC + iVar4 * 4) == uVar3) goto LAB_002b9a7c;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x15);
          }
          break;
      case 0xff9f:
          {
        iVar4 = 0;
        do {
          iVar7 = data_005B9C00;
          if (*(ushort *)(data_005B9C00 + iVar4 * 4) == uVar3) goto LAB_002b9a7c;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
          }
          break;
      }
      psVar6 = (short *)(param_1 + iVar8 * 2);
      iVar4 = 0;
      do {
        if (*(ushort *)(data_005B9AC4 + iVar4 * 4) == uVar3) {
          *psVar6 = *(ushort *)(data_005B9AC4 + iVar4 * 4 + 2);
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= 0x39);
      iVar4 = 0;
      do {
        if (*(ushort *)(iVar2 + iVar4 * 4) == *psVar6) {
          *psVar6 = *(ushort *)(iVar2 + iVar4 * 4 + 2);
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0xc);
      goto LAB_002b9b18;
    }
    if (uVar3 != 0) {
      iVar9 = iVar9 + 1;
    }
    *(ushort *)(param_1 + iVar8 * 2) = uVar1;
    if (uVar3 != 0) goto LAB_002b9904;
  }
  return;
code_r0x002b99ac:
  puVar10 = (ushort *)(param_1 + iVar8 * 2);
  *puVar10 = uVar1;
  iVar4 = 0;
  do {
    if (*(ushort *)(iVar2 + iVar4 * 4) == *puVar10) {
      *puVar10 = *(ushort *)(iVar2 + iVar4 * 4 + 2);
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  *(sbyte *)(param_2 + iVar8) = 1;
  iVar9 = iVar9 + 1;
  iVar8 = iVar8 + 1;
  goto LAB_002b98c4;
LAB_002b9a7c:
  puStack_28 = (undefined2 *)(param_1 + iVar8 * 2);
  iVar9 = iVar9 + 2;
  *puStack_28 = *(undefined2 *)(iVar7 + iVar4 * 4 + 2);
  *(sbyte *)(param_2 + iVar8) = 2;
LAB_002b9994:
  iVar8 = iVar8 + 1;
  goto LAB_002b98c4;
}

