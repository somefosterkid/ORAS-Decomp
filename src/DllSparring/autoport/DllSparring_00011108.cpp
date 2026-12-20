//! DllSparring:0x00011108 sub_DllSparring_00011108
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparring_000003C8(...);
extern "C" void sub_DllSparring_00011108(u8 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    piVar1 = (int *)sub_DllSparring_000003C8(*(undefined4 *)(param_1 + 8));
    iVar2 = (**(code **)(*(u8 **)piVar1 + 0x68))(piVar1,param_2);
    *param_3 = *(undefined4 *)(iVar2 + 0xc);
    param_3[1] = *(undefined4 *)(iVar2 + 0x1c);
    param_3[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return;
}

