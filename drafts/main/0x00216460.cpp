//@flags: fpregO2
//! 0x00216460 sub_main_00216460
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00215C34(...);
extern u8 data_005DAC48[];
extern u32 data_006124F4[];
extern int data_0066AB78;
extern "C" void sub_main_00216460(undefined4 param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_18 [3];
  
  if (*data_006124F4 == '\0') {
    sub_main_00215C34(param_1);
    return;
  }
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
  sub_main_001736A0(auStack_18,iVar3 + 0x58);
  sub_main_00215C34(param_1,param_2);
  auStack_18[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_18);
  return;
}

