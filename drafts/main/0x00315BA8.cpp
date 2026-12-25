//@flags: O2
//! 0x00315BA8 sub_main_00315BA8
#include "types.h"
#include "Unk_RelPtrCalls.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0031B448(undefined4 *, int, int, int);
extern "C" undefined4 *sub_main_0031C2E8(int, int, int, int *);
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
extern "C" int sub_main_00315BA8(int param_1,int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar7 = (int)((Unk_RelPtr *)(piVar1))->Get();
  if (iVar7 == 0) {
            iVar7 = 0;
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x28);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = iVar8 + iVar7 + 0x28;
    }
  }
  iVar7 = (**(code **)(*param_2 + 8))(param_2,0x68,4);
  if (iVar7 == 0) {
LAB_00315a9c:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)sub_main_0031C2E8(iVar7,iVar8,param_1,param_2);
    iVar7 = sub_main_0031B448(puVar2,1, 0, 0);
    if (iVar7 < 0) {
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2);
        (**(code **)(*(int *)puVar2[1] + 0xc))((int *)puVar2[1],puVar2);
      }
      goto LAB_00315a9c;
    }
    if (puVar2 != (undefined4 *)0x0) goto LAB_00315aa4;
  }
  iVar9 = -0x80000000;
LAB_00315aa4:
  if (iVar9 == 0) {
    *(undefined4 **)(param_1 + 0x268) = puVar2;
    iVar7 = 0;
    iVar8 = *(int *)(puVar2[2] + 0x10);
    if (0 < iVar8) {
      do {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x268) + 8) + 0x14);
        iVar6 = *piVar1;
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)piVar1 + iVar6;
        }
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          piVar1 = (int *)(iVar6 + iVar7 * 0x10 + 0x28);
          iVar6 = *piVar1;
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = iVar6 + (int)piVar1;
          }
        }
        iVar5 = *(int *)(iVar6 + 0x10);
        iVar3 = param_1;
        if (iVar5 != 9) {
          if (iVar5 == 10) {
            iVar3 = (**(code **)(**(int **)(param_1 + 600) + 0x10))(*(int **)(param_1 + 600));
          }
          else if (iVar5 == 0xb) {
            iVar3 = (**(code **)(**(int **)(param_1 + 0x260) + 0x10))(*(int **)(param_1 + 0x260));
          }
          else {
            iVar3 = 0;
          }
        }
        *(int *)(*(int *)(*(int *)(param_1 + 0x268) + 0x34) + iVar7 * 4) = iVar3;
        iVar5 = *(int *)(iVar6 + 0x10);
        bVar10 = iVar5 == 9;
        if (bVar10) {
          iVar5 = *(int *)(iVar6 + 0x14);
        }
        if (bVar10 && iVar5 == 0) {
          *(int *)(*(int *)(*(int *)(param_1 + 0x268) + 0x44) + iVar7 * 4) = param_1 + 0x4c;
        }
        else {
          *(int *)(*(int *)(*(int *)(param_1 + 0x268) + 0x44) + iVar7 * 4) =
               iVar3 + *(int *)(iVar6 + 8);
        }
        iVar3 = 0;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x268) + 0x24) + iVar7 * 4) = 0;
        iVar5 = *(int *)(iVar6 + 0x10);
        if (iVar5 == 9) {
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar3 = param_1 + 0x270;
          }
        }
        else {
          iVar4 = 0;
          if (iVar5 == 10) {
            piVar1 = (int *)(*(int *)(param_1 + 0x26c) + 0xbc);
            iVar3 = *piVar1;
            if (iVar3 != 0) {
              iVar4 = iVar3 + (int)piVar1;
            }
          }
          else {
            if (iVar5 != 0xb) goto LAB_00315bf8;
            piVar1 = (int *)(*(int *)(param_1 + 0x26c) + 0xc0);
            iVar3 = *piVar1;
            if (iVar3 != 0) {
              iVar4 = (int)piVar1 + iVar3;
            }
          }
          iVar3 = iVar4 + *(int *)(iVar6 + 8);
        }
LAB_00315bf8:
        *(int *)(*(int *)(*(int *)(param_1 + 0x268) + 0x54) + iVar7 * 4) = iVar3;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
    **(undefined4 **)(*(int *)(param_1 + 0x28) + 0xc) = *(undefined4 *)(param_1 + 0x268);
  }
  return iVar9;
}

