//@flags: O2
//! 0x00171530 sub_main_00171530
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017CCB0(...);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018627C(...);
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
extern s32 data_00612A50;
extern "C" int sub_main_00171530(undefined4 param_1,int *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
    s32 sp8;
  int iVar4; int *iVar4_p;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;

    M2C_FIELD(*param_2, s32 (**)(s32 *), 0xC)(&sp8);
  iVar1 = sub_main_0017CCB0(param_1,auStack_28);
  sub_main_0018627C(auStack_28);
  if (!(iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))(param_2);
    (**(code **)(*piVar2 + 0xc))(auStack_28,piVar2);
    (**(code **)(*param_2 + 0xc))(auStack_30,param_2);
    iVar1 = sub_main_0017F378(uStack_24,uStack_2c);
    sub_main_0018627C(auStack_30);
    sub_main_0018627C(auStack_28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    if (iVar1 != 0) {
      piVar5 = *(int **)(((u8 *)"...") + 0x1c);
      piVar2 = (int *)piVar5[1];
      iVar7 = piVar5[4];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)piVar5[2];
        if (piVar2 == (int *)piVar5[3]) {
          if (*piVar5 == 0) {
            uVar6 = 0x20;
          }
          else {
            uVar3 = *(uint *)(*piVar5 + 4);
            uVar6 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
            if (uVar6 < uVar3 + 0x20) {
              uVar6 = uVar3 + 0x20;
            }
          }
          piVar2 = (int *)sub_main_00184910(0xc);
          iVar4_p = sub_main_00184910(uVar6 * 0xc);
          ((int * *)piVar2)[2] = iVar4_p;
          *piVar2 = *piVar5;
          piVar2[1] = uVar6;
          *piVar5 = (int)piVar2;
          piVar2 = (int *)piVar2[2];
          piVar5[2] = (int)piVar2;
          piVar5[3] = (int)(piVar2 + uVar6 * 3);
        }
        piVar5[2] = (int)(piVar2 + 3);
      }
      else {
        piVar5[1] = *piVar2;
      }
      if (piVar2 + 2 != (int *)0x0) {
        piVar2[2] = (int)param_2;
      }
      *piVar2 = iVar7;
      piVar2[1] = *(int *)(iVar7 + 4);
      **(int * * *)(iVar7 + 4) = piVar2;
      *(int **)(iVar7 + 4) = piVar2;
      piVar5[5] = piVar5[5] + 1;
    }
  }
  return iVar1;
}

