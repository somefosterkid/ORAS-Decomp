//! DllLiveCup:0x00009C30 sub_DllLiveCup_00009C30
// fuzzy twin of DllLiveCup:0x00002718 sub_DllLiveCup_00002718 (tools/g6/fuzzytwin.py, similarity 0.970)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000003F0(int, int, int);
extern "C" undefined1 sub_DllLiveCup_00009C30(u8 *param_1,int param_2)
{
  u16 iVar1;
  
  if (((*(int *)(param_1 + 4) != 0) &&
      (iVar1 = sub_DllLiveCup_000003F0(*(undefined4 *)(param_1 + 0x5c),1,0x55), iVar1 != 0)) &&
     (*(char *)(param_1 + 0x88) != '\x01')) {
    if (param_2 == 0x58) {
      (**(code **)**(undefined4 **)(param_1 + 0x84))(*(undefined4 **)(param_1 + 0x84),0);
    }
    else {
      if (param_2 != 0x5b) {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 0x84) + 4))(*(int **)(param_1 + 0x84));
    }
    return 0;
  }
  return 1;
}