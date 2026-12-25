//! 0x00182454 sub_main_00182454
#include "types.h"
extern int data_00616D84;
extern int data_00616D80;
extern int data_0061E3DC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_003016E0(int, int);
extern "C" void sub_main_00182454(undefined4 param_1,uint param_2)
{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  pbVar2 = *(byte * *)&data_0061E3DC;
  if ((*(int *)(data_00616D80 + 0xc) != 0) &&
     (*(uint *)(*(int *)(data_00616D80 + 0xc) + 0x40) == param_2)) {
    return;
  }
  if (param_2 != 0) {
    for (iVar4 = *(int *)(data_00616D80 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x44)) {
      if (param_2 <= *(uint *)(iVar4 + 0x40)) {
        if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x40) == param_2)) goto LAB_001825ec;
        break;
      }
    }
    if (data_00616D84 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(code *)data_00616D84)(0x10000,0x100,0,0x48);
      if (iVar4 != 0) {
        sub_main_003016E0(iVar4,0x48);
      }
    }
    *(uint *)(iVar4 + 0x40) = param_2;
    iVar1 = data_00616D80;
    iVar3 = *(int *)(data_00616D80 + 4);
    if (iVar3 == 0) {
      *(int *)(data_00616D80 + 4) = iVar4;
    }
    else if (param_2 < *(uint *)(iVar3 + 0x40)) {
      *(int *)(iVar4 + 0x44) = iVar3;
      *(int *)(iVar1 + 4) = iVar4;
    }
    else {
      for (iVar1 = *(int *)(iVar3 + 0x44); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x44)) {
        if (param_2 < *(uint *)(iVar1 + 0x40)) {
          *(int *)(iVar3 + 0x44) = iVar4;
          *(int *)(iVar4 + 0x44) = iVar1;
          if (iVar1 != 0) goto LAB_001825ec;
          break;
        }
        iVar3 = iVar1;
      }
      *(int *)(iVar3 + 0x44) = iVar4;
    }
LAB_001825ec:
    if (param_2 != 0) goto LAB_001825f8;
  }
  iVar4 = 0;
LAB_001825f8:
  *(int *)(data_00616D80 + 0xc) = iVar4;
  *(uint *)pbVar2 = *(uint *)pbVar2 | 1;
  return;
}

