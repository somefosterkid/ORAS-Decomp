//@flags: thumb5
//! 0x00105F38 sub_main_00105F38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030559A(...);
extern "C" undefined8 sub_main_00105F38(int *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((param_3 != 0 &&
         ((param_1[6] != param_1[7] ||
          (iVar1 = (**(code **)(*param_1 + 0x20))(param_1), iVar1 != -1))))) {
    iVar1 = param_1[7] - param_1[6] >> 1;
    if (param_3 < iVar1) {
      iVar1 = param_3;
    }
    sub_main_0030559A(iVar2 * 2 + param_2,param_1[6],iVar1);
    param_3 = param_3 - iVar1;
    iVar2 = iVar2 + iVar1;
    param_1[6] = param_1[6] + iVar1 * 2;
  }
  return ((ulonglong)(param_1) << 32 | (ulonglong)(u32)(iVar2));
}

