//@flags: fpregO2
//! 0x004B11C0 sub_main_004B11C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_005DAC48[];
extern "C" int sub_main_001471D8(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_004ACD60(...);
extern int data_0066AB78;
extern "C" void sub_main_004B11C0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_20 [4];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar1);
  iVar3 = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_20,iVar3 + 0x58);
  iVar4 = sub_main_001471D8();
  uVar5 = param_3 & ~*(uint *)(iVar4 + 0x10);
  if ((param_4 & ~*(uint *)(iVar4 + 0x14)) == 0 && uVar5 == 0) {
    sub_main_004ACD60(param_1,uVar5,param_3,param_4);
  }
  auStack_20[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_20);
  return;
}

