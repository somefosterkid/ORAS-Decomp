//! 0x001C9F74 sub_main_001C9F74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern int data_005B995C;
extern "C" undefined4 sub_main_001C9F74(undefined4 param_1,int *param_2,int param_3,uint param_4)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = -1;
  puVar4 = (undefined4 *)&data_005B995C;
  if ((param_4 & 2) == 0) {
    param_3 = param_3 << 5;
  }
  iVar6 = 0;
  do {
    iVar1 = puVar4[1];
    iVar5 = puVar4[2];
    if ((puVar4[3] & 2) == 0) {
      iVar1 = iVar1 * 0x20 + -0x1f;
      if (iVar5 == -1) goto LAB_001c9ffc;
      iVar5 = iVar5 << 5;
    }
    else if (iVar5 == -1) {
LAB_001c9ffc:
      iVar5 = 0x7fffffff;
    }
    bVar8 = SBORROW4(iVar5,param_3);
    iVar2 = iVar5 - param_3;
    if (param_3 <= iVar5) {
      bVar8 = SBORROW4(param_3,iVar1);
      iVar2 = param_3 - iVar1;
    }
    if (iVar2 < 0 == bVar8) {
      iVar1 = (*(code *)*puVar4)();
      iVar2 = (**(code **)(iVar1 + 8))();
      if (iVar2 != 0) goto LAB_001c9fdc;
      iVar7 = iVar6;
      if ((puVar4[3] & 1) == 0) {
        *param_2 = iVar1;
        goto LAB_001ca050;
      }
    }
    else {
LAB_001c9fdc:
      if (((puVar4[3] & 4) == 0) && (param_3 <= iVar5)) break;
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 4;
  } while (iVar6 < 0x11);
  if (iVar7 == -1) {
    uVar3 = 0x2716;
  }
  else {
    iVar7 = (**(code **)(&data_005B995C + iVar7 * 0x10))();
    *param_2 = iVar7;
LAB_001ca050:
    uVar3 = 0;
  }
  return uVar3;
}

