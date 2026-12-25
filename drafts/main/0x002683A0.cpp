//@flags: fpreg
//! 0x002683A0 sub_main_002683A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_0027D3F0(int, int);
extern u8 data_006124E0[];
extern u8 data_0059B290[];
extern "C" void sub_main_002683A0(u8 *param_1,undefined4 param_2,u8 *param_3,int param_4,uint param_5)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)param_5;
  if (*(int *)(param_1 + 0x18) != 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(data_006124E0 + 0xb8);
    }
    iVar1 = sub_main_0018BF44();
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xa0);
    }
    iVar2 = sub_main_0027D3F0(iVar2 + 0xa4,10);
    { u8 *sb0 = param_1 + 0x8; uVar9 = (undefined4)uVar10;
    if ((iVar2 == 0) || (*(char *)(sb0 + 0x11) != '\0')) {
      piVar8 = *(int **)(param_3 + 0x14);
      pcVar7 = *(code **)(data_0059B290 + 0x178);
      uVar6 = *(uint *)(data_0059B290 + 0x17c);
      for (piVar5 = (int *)*piVar8; piVar5 != piVar8; piVar5 = (int *)*piVar5) {
        piVar4 = (int *)((int)piVar5 + ((int)uVar6 >> 1) + 8);
        pcVar3 = pcVar7;
        if ((uVar6 & 1) != 0) {
          pcVar3 = *(code **)((u8 *)pcVar7 + *piVar4);
        }
        (*pcVar3)(piVar4);
        uVar9 = (undefined4)uVar10;
      }
      (**(code **)(**(int **)(sb0 + 0x18) + 8))
                (*(int **)(sb0 + 0x18),param_2,param_3,param_4,uVar9,2);
    } }
  }
  return;
}

