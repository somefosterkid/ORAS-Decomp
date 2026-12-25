//! 0x005195CC sub_main_005195CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CAD04(...);
extern "C" undefined4 sub_main_005195CC(u8 *param_1,int param_2,int param_3,uint *param_4)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 == 1) {
    if (param_3 == 2) {
      *(uint **)(iVar3 + 4) = param_4;
    }
    goto LAB_0051948c;
  }
  if (param_2 != 0x21) {
    if (param_2 != 0x24) goto LAB_0051948c;
    if (param_3 == 0x1002) {
      sub_main_001CAD04(iVar3 + 0x164,*param_4,param_4[1],iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 8) = 0;
      goto LAB_0051948c;
    }
    if (param_3 != 0x1003) goto LAB_0051948c;
    *(uint *)(iVar3 + 0xc) = *param_4 & 1;
  } else {
    if (param_3 == 0x10) {
      sub_main_001CAD04(iVar3 + 0x194,*param_4,param_4[1],iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 8) = 0;
      goto LAB_0051948c;
    }
    if (param_3 != 0x11) goto LAB_0051948c;
    sub_main_001CAD04(iVar3 + 0x1ac,*param_4,param_4[1],iVar3 + 0x10);
  }
  *(undefined4 *)(iVar3 + 8) = 0;
LAB_0051948c:
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*(code **)(*piVar1 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005194b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}

