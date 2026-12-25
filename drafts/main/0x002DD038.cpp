//@flags: O2
//! 0x002DD038 sub_main_002DD038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001001E0(...);
extern "C" void sub_main_002DDBB0(...);
extern int data_0068D84C;
extern u32 data_0062AC54;
extern int * data_00616DE0;
extern undefined4 data_00616DE8[];
extern "C" void sub_main_002DD038(s32 unused, undefined4 param_1, undefined4 param_2, u8 *param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack_28;
  int iStack_24;
  
  iVar4 = 0;
  if (*(int *)(data_0068D84C + 0x14) != 0) {
    iStack_28 = 0;
    if ((code *)data_0062AC54 != (code *)0x0) {
      uVar5 = (*(code *)data_0062AC54)
                        (&iStack_28,*(int *)(data_0068D84C + 8) + *(int *)(param_3 + 0x144),
                         *(undefined2 *)(param_3 + 0x148));
      iVar4 = (int)uVar5;
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      if (iVar4 != 0) {
        iVar1 = iStack_28;
      }
      if (iVar4 != 0 && iVar1 != 0) {
        sub_main_001001E0(param_3 + 0x150,iVar1,0x100);
        *(undefined2 *)(param_3 + 0x350) = 0;
      }
      else {
        *(undefined2 *)(param_3 + 0x150) = 0;
      }
    }
  }
  puVar3 = data_00616DE8;
  piVar2 = data_00616DE0;
  *(int *)(param_3 + 0x14c) = iVar4;
  iStack_28 = *piVar2;
  iStack_24 = piVar2[1];
  sub_main_002DDBB0(param_2,param_3,param_4,*puVar3);
  return;
}

