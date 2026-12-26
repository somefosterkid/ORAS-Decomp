//! 0x0047CF00 sub_main_0047CF00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005E1028[];
extern "C" int * sub_main_001235A8(u32 size, void* heap);
extern "C" int sub_main_0047D36C(...);
extern "C" u8 data_005F4548[];
extern "C" int sub_main_0047CF00(u8 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5, int param_6)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_5 != 0x80 && param_5 != 0x81) {
      return sub_main_0047D36C(param_1, param_2, param_4, param_4, data_005F4548, param_6);
    return iVar1;
  }
  iVar1 = 0;
  if (0 < *(short *)(param_1 + 8)) {
    iVar3 = *(int *)(param_1 + 0x10);
    do {
      if (*(int *)(iVar3 + iVar1 * 4) == 0) {
        int **slot = (int **)(iVar3 + iVar1 * 4);
        piVar2 = (int *)sub_main_001235A8(0x2c,param_2);
        if (piVar2 != (int *)0x0) {
          piVar2[1] = 0;
          *(undefined2 *)(piVar2 + 2) = 0xffff;
          *(undefined1 *)((int)piVar2 + 10) = 0;
          { undefined1 *at_2 = (undefined1 *)((int)piVar2 + 0xb); *at_2 = 0; }
          piVar2[3] = 0;
          piVar2[4] = 0;
          piVar2[5] = 0;
          piVar2[6] = -1;
          piVar2[7] = 0;
          piVar2[8] = -1;
          piVar2[9] = 0;
          piVar2[10] = 0;
          *(int * *)piVar2 = data_005E1028;
        }
        if (param_6 == 0) {
          param_6 = (**(code **)(*param_2 + 0x34))(param_2);
        }
        (**(code **)(*piVar2 + 0x2c))(piVar2,param_1,iVar1,param_2,param_3,param_6,param_3,param_5);
        (**(code **)(*piVar2 + 0x1c))(piVar2);
        *slot = piVar2;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(param_1 + 8));
  }
  return -1;
}

