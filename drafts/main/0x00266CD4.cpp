//! 0x00266CD4 sub_main_00266CD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_004AED4C(...);
extern u32 data_00607D30[];
extern int data_00669490;
extern undefined4 data_005DAC48;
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
extern u32 data_00266EAC[];
extern "C" int sub_main_00266CD4(undefined4 param_1,int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
    s32 sp0;
  int iVar5; int *iVar5_p;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int auStack_40 [2];
  int auStack_38 [2];
  undefined4 auStack_30 [4];
  
  sub_main_001736A0(auStack_30,data_00669490);
  (**(code **)(*param_2 + 0xc))(auStack_38,param_2);
  iVar2 = sub_main_004AED4C(param_1,auStack_38);
  sub_main_0018627C(auStack_38);
  uVar1 = data_005DAC48;
  if (iVar2 == 0) {
    piVar3 = (int *)(**(code **)(*param_2 + 8))(param_2);
    (**(code **)(*piVar3 + 0xc))(auStack_38,piVar3);
    (**(code **)(*param_2 + 0xc))(auStack_40,param_2);
    iVar2 = sub_main_0017F378(auStack_38[1],auStack_40[1]);
    sub_main_0018627C(auStack_40);
    sub_main_0018627C(auStack_38);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    if (iVar2 != 0) {
      piVar6 = (int *)*data_00607D30;
      piVar3 = (int *)piVar6[1];
      iVar8 = piVar6[4];
      if (!(piVar3 == (int *)0x0)) {
        piVar6[1] = *piVar3;
      }
      else {
        if ((piVar3 = (int *)piVar6[2]) == (int *)piVar6[3]) {
          if (*piVar6 == 0) {
            uVar7 = 0x20;
          }
          else {
            uVar4 = *(uint *)(*piVar6 + 4);
            uVar7 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
            if (uVar7 < uVar4 + 0x20) {
              uVar7 = uVar4 + 0x20;
            }
          }
          piVar3 = (int *)sub_main_00184910(0xc);
          iVar5_p = sub_main_00184910(uVar7 * 0xc);
          ((int * *)piVar3)[2] = iVar5_p;
          *piVar3 = *piVar6;
          piVar3[1] = uVar7;
          *piVar6 = (int)piVar3;
          piVar3 = (int *)piVar3[2];
          piVar6[2] = (int)piVar3;
          piVar6[3] = (int)(piVar3 + uVar7 * 3);
        }
        piVar6[2] = (int)(piVar3 + 3);
      }
      if (piVar3 + 2 != (int *)0x0) {
        piVar3[2] = (int)param_2;
      }
      *piVar3 = iVar8;
      piVar3[1] = *(int *)(iVar8 + 4);
      **(int * * *)(iVar8 + 4) = piVar3;
      *(int **)(iVar8 + 4) = piVar3;
      piVar6[5] = piVar6[5] + 1;
    }
    auStack_30[0] = uVar1;
    sub_main_0017363C(auStack_30);
    return iVar2;
  }
  auStack_30[0] = data_005DAC48;
  sub_main_0017363C(auStack_30);
  return 0;
}

