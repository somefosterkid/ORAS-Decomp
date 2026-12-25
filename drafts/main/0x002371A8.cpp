//! 0x002371A8 sub_main_002371A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170E9C(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_main_00179C84(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_0017CA64();
extern u8 data_005D9398[];
extern "C" void sub_main_002371A8(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_30 [3];
  undefined4 auStack_24 [4];
  
  uVar1 = ((undefined4)data_005D9398);
  iVar4 = 0;
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar2 = sub_main_0017F058();
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    sub_main_001736A0(auStack_24,iVar2 + 0x58);
    if (*(int *)(param_1 + 0xa4) == 0) {
      puVar3 = (undefined4 *)0x0;
      iVar2 = sub_main_0018490C(0x14);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)sub_main_00179C84(iVar2,0);
        *(undefined4 * *)puVar3 =((undefined4 *)&sub_main_0017CA64);
        ((u8 * *)puVar3)[4] = param_1;
      }
      *(undefined4 **)(param_1 + 0xa4) = puVar3;
    }
    auStack_24[0] = uVar1;
    sub_main_0017363C(auStack_24);
  }
  auStack_30[0] = *(undefined4 *)(param_1 + 0xa4);
  sub_main_00170E9C(param_2,((int)&sub_main_0017CA64),auStack_30,0);
  iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_24,iVar4 + 0x58);
  auStack_24[0] = uVar1;
  sub_main_0017363C(auStack_24);
  return;
}

