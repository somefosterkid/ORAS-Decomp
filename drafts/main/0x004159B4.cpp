//@flags: fpreg
//! 0x004159B4 sub_main_004159B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00413414(...);
extern "C" int sub_main_00415BA0(int, int, int, int, int, int);
extern u32 * data_0062F864;
//! 0x004159B4 sub_main_004159B4
extern "C" int sub_main_004159B4(int param_1)
{
  int iVar2;
  int param_1_c73 = param_1;
  int iVar1;
  
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar5_c;
  int param_1_l = param_1_c73;
  
  iVar1 = 0;
  undefined4 uVar3;
  if (param_1_l != 0) {
    if (param_1_l == 1) {
      uVar4 = sub_main_00413414(1,0);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      undefined8 uVar4_t30 = uVar4;
      iVar1 = sub_main_00415BA0(1,uVar3,(int)uVar4_t30,uVar3,0x3e000,0);
    }
    return iVar1;
  }
  uVar4 = sub_main_00413414(0,0);
  uVar5 = sub_main_00413414(0,1);
  uVar5_c = uVar5;
  uVar3 = (undefined4)((ulonglong)uVar5_c >> 0x20);
  undefined4 uVar3_t83 = uVar3;
  iVar1 = sub_main_00415BA0(0,uVar3_t83,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x2a000,0);
  iVar2 = (**(code **)(*(int *)*data_0062F864 + 0x10))((int *)*data_0062F864);
  if (iVar2 != 0) {
    undefined8 uVar5_t38 = uVar5_c;
    iVar2 = sub_main_00415BA0(0,1,(int)uVar5_t38,uVar3,0x14000,1);
    if (iVar2 < iVar1) {
      int iVar2_t19 = iVar2;
      int iVar2_t19_t22 = iVar2_t19;
      iVar1 = iVar2_t19_t22;
    }
  }
  return iVar1;
}

