//@flags: fpreg
//! 0x0042D58C sub_main_0042D58C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_0042B2B0(int, int *, undefined *);
extern int data_005DFE00;
extern undefined4 data_005E014C;
extern int data_0042D430;
extern int data_0042D44C;
extern int data_0042D450;
extern "C" undefined8 sub_main_0042D58C(undefined4 *param_1,int *param_2,undefined *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *puVar5;
  
  uVar3 = data_005E014C;
  *param_1 = data_005DFE00;
  param_1[0x10a] = uVar3;
  iVar2 = *param_2;
  iVar4 = param_2[1];
  param_1[0x107] = iVar2;
  param_1[0x108] = iVar4;
  iVar1 = data_0042D44C;
  puVar5 = (int *)(param_3);
  if (4 < iVar2) {
    puVar5 = ((int *)"...");
    iVar4 = 0x23;
  }
  if (param_1[0x107] == 1) {
    puVar5 = &data_0042D430;
    iVar4 = 0x24;
  }
  if (*(int *)(data_0042D44C + 8) == 0) {
    iVar2 = sub_main_001235A8(data_0042D450,param_2[1],puVar5);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = sub_main_0042B2B0(iVar2,param_2,param_3);
    }
    iVar4 = 0x80;
    *(undefined4 *)(iVar1 + 0x10) = 0x80;
    *(undefined4 *)(iVar1 + 8) = uVar3;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    *(int *)(data_0042D44C + 0xc) = *(int *)(data_0042D44C + 0xc) + 1;
  }
  param_1[0x107] = *(undefined4 *)(iVar1 + 0x58);
  return ((ulonglong)(iVar4) << 32 | (ulonglong)(u32)(param_1));
}

