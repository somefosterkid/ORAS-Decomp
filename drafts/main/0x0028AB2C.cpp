//! 0x0028AB2C sub_main_0028AB2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" void sub_main_00204C30(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" void sub_main_0028AB2C(u8 *param_1,int *param_2)
{
  int iVar2; int *iVar2_p;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_88 [108];
  
  piVar5 = (int *)**(int **)(param_1 + 0x1b8);
  while (piVar5 != (int *)*(int *)(param_1 + 0x1b8)) {
    sub_main_00205560(auStack_88,piVar5 + 3);
    sub_main_00204C30(auStack_88,piVar5[0x1d]);
    piVar3 = (int *)param_2[1];
    iVar6 = param_2[4];
    if (!(piVar3 == (int *)0x0)) {
      param_2[1] = *piVar3;
    }
    else {
      if (param_2[2] == param_2[3]) {
        if (*param_2 == 0) {
          uVar4 = 0x20;
        }
        else {
          uint uVar1;
          uVar1 = *(uint *)(*param_2 + 4);
          uVar4 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
          if (uVar4 < uVar1 + 0x20) {
            uVar4 = uVar1 + 0x20;
          }
        }
        piVar3 = (int *)sub_main_00184910(0xc);
        iVar2_p = sub_main_00184910(uVar4 * 0x70);
        ((int * *)piVar3)[2] = iVar2_p;
        *piVar3 = *param_2;
        piVar3[1] = uVar4;
        *param_2 = (int)piVar3;
        iVar2 = piVar3[2];
        param_2[2] = iVar2;
        param_2[3] = iVar2 + uVar4 * 0x70;
      }
      piVar3 = (int *)param_2[2];
      param_2[2] = (int)(piVar3 + 0x1c);
    }
    if (piVar3 + 2 != (int *)0x0) {
      sub_main_00205560(piVar3 + 2,auStack_88);
    }
    *piVar3 = iVar6;
    piVar3[1] = *(int *)(iVar6 + 4);
    **(int * * *)(iVar6 + 4) = piVar3;
    *(int **)(iVar6 + 4) = piVar3;
    piVar5 = (int *)*piVar5;
    param_2[5] = param_2[5] + 1;
    sub_main_00205618(auStack_88);
  }
  return;
}

