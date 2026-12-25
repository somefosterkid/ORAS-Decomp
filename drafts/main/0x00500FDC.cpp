//! 0x00500FDC sub_main_00500FDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_003031FE(...);
extern int data_0062F7B0;
extern u32 * data_0062F7B4;
extern u32 * data_00100000;
extern int data_005DCA5C;
extern "C" uint * sub_main_00500FDC(undefined4 param_1,undefined4 param_2)
{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*((u32 *)&data_0062F7B0) & 1) == 0) {
    uVar3 = sub_main_003031FE(((u32 *)&data_0062F7B0));
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 != 0) {
      *data_0062F7B4 = ((int)&data_005DCA5C);
      param_2 = ((int)&data_0062F7B0);
    }
  }
  puVar1 = (uint *)*((u32 *)&data_0062F7B4);
  if (((uint)puVar1 & 1) == 0) {
    iVar2 = sub_main_003031FE(((u32 *)&data_0062F7B4),param_2);
    puVar1 = (uint *)0x0;
    if (iVar2 != 0) {
      *data_00100000 = ((int)&data_005DCA5C);
      return ((u32 *)&data_0062F7B4);
    }
  }
  return puVar1;
}

