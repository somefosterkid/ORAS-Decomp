//! DllUSGymElec:0x00002374 sub_DllUSGymElec_00002374
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymElec_00000224(...);
extern "C" int sub_DllUSGymElec_0000022C(...);
extern "C" int sub_DllUSGymElec_00000234(...);
extern "C" int sub_DllUSGymElec_0000023C(...);
extern "C" void sub_DllUSGymElec_00002374(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == -0x18) {
    return;
  }
  iVar1 = sub_DllUSGymElec_00000224(*(undefined4 *)(param_1 + 8));
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  iVar1 = 0;
  do {
    iVar2 = *(int *)(param_1 + (param_2 + iVar1) * 4 + 0x18);
    if (iVar2 != 0) {
      sub_DllUSGymElec_0000022C(uVar3,iVar2,0);
      sub_DllUSGymElec_00000234(uVar3,iVar2,0);
      sub_DllUSGymElec_0000023C(iVar2,param_3);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}

