//! 0x00456D74 sub_main_00456D74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003989B0(int param_1,int param_2,undefined2 param_3);
extern "C" int sub_main_004CD168(int param_1);
extern int data_00000002;
extern "C" void sub_main_00456D74(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar1 = DataAbort;
  if (data_00000002 == '\0') {
    iVar2 = sub_main_004CD168(DataAbort,0,param_3,param_2);
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        sub_main_003989B0(piVar1,iVar5);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
      return;
    }
  }
  else if (data_00000002 == '\x01') {
    iVar2 = (**(code **)(*DataAbort + 0x6c))(DataAbort);
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = (int)(short)iVar5;
        pcVar4 = *(code **)(*piVar1 + 0x70);
        while ((iVar3 = (*pcVar4)(piVar1,iVar3), iVar3 != 0 &&
               (uVar6 = sub_main_004CD168(), iVar3 = (int)((ulonglong)uVar6 >> 0x20), 0 < (int)uVar6
               ))) {
          *(undefined2 *)(iVar5 + 2) = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  return;
}

