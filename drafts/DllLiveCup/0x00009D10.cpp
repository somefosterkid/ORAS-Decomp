//! DllLiveCup:0x00009D10 sub_DllLiveCup_00009D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000003F0(int, int, int);
extern "C" undefined1 sub_DllLiveCup_00009D10(u8 *param_1,int param_2)
{
  int iVar1;
  
  if (((*(int *)(param_1 + 132) == 0) ||
      (iVar1 = sub_DllLiveCup_000003F0(*(undefined4 *)(param_1 + -0x24),1,0x62), iVar1 == 0)) ||
     (*(char *)(param_1 + 8) == '\x01')) {
    return 1;
  }
  if (param_2 != 99) {
    if (param_2 != 0x68) {
      if (param_2 == 0x6f) {
        (**(code **)**(undefined4 **)(param_1 + 132))(*(undefined4 **)(param_1 + 132),1);
        return 0;
      }
      if (param_2 != 0x74) {
        return 1;
      }
      (**(code **)**(undefined4 **)(param_1 + 132))(*(undefined4 **)(param_1 + 132),2);
      return 0;
    }
    (**(code **)(**(int **)(param_1 + 132) + 132))(*(int **)(param_1 + 132));
  } else {
    (**(code **)**(undefined4 **)(param_1 + 132))(*(undefined4 **)(param_1 + 132),0);
  }
  return 0;
}

