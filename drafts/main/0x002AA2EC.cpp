//! 0x002AA2EC sub_main_002AA2EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001001E0(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00242638(...);
extern "C" undefined4 sub_main_004AE330(...);
extern int data_00612A40;
extern u8 data_002AA3E8[];
extern u8 data_002AA3EC[];
extern u32 data_002AA3F0[];
extern "C" void sub_main_002AA2EC(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00612A40,4,uVar1);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0xc0);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00612A40,4,uVar1);
  sub_main_001001E0(param_1 + 0x9ac,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x90),0x80);
  *(undefined2 *)(data_002AA3E8 + param_1) = 0;
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00612A40,4,uVar1);
  sub_main_001001E0(param_1 + 0xaac,*(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x98),0x80);
  *(undefined2 *)(data_002AA3EC + param_1) = 0;
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_00612A40,4,uVar1);
  sub_main_004AE330(*(int *)(iVar2 + 0x28) + 0x88,param_1 + 0x1ac,0x400);
  if ((code *)*data_002AA3F0 == (code *)0x0) {
    uStack_28 = 0;
  }
  else {
    uStack_28 = (*(code *)*data_002AA3F0)();
  }
  sub_main_00242638(auStack_20,param_1,param_1 + 0x1a4,&uStack_28);
  return;
}

