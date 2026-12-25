//! 0x0020FC30 sub_main_0020FC30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D54E4[];
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_main_0052C8DC(...);
//! 0x0020FC30 sub_main_0020FC30
extern "C" void sub_main_0020FC30(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_18 [4];
  
  *param_1 = ((int)data_005D54E4);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),3,uVar1);
  iVar3 = 0;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_18,iVar3 + 0x58);
  int * param_1_t10 = param_1;
  iVar4 = param_1_t10[6];
  while (iVar4 != 0) {
    (**(code **)(*param_1 + 0xc))(param_1,*(undefined4 *)(*(int *)(param_1[5] + 8) + 0x14));
    iVar4 = param_1[6];
  }
  auStack_18[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_18);
  sub_main_0052C8DC(param_1);
  return;
}

