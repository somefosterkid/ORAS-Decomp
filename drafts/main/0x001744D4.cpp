//! 0x001744D4 sub_main_001744D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
//! 0x001744D4 sub_main_001744D4
extern "C" void sub_main_001744D4(int *param_1,int param_2,uint param_3)
{
  
  uint uVar2;
  
  int iVar1;
  
  if (0 != param_3) {
    do {
      uVar2 = 0x40 - param_1[0x11];
      if (param_3 < uVar2) {
        uVar2 = param_3;
      }
      uint a_98 = uVar2;
      int a_12 = param_2;
      sub_main_00183FA0(param_1 + param_1[0x11] + 4,a_12,a_98);
      param_2 = param_2 + uVar2;
      iVar1 = param_1[0x11];
      param_3 = param_3 - uVar2;
      param_1[0x11] = iVar1 + uVar2;
      if (0x40 <= iVar1 + uVar2) {
        (**(code **)(*param_1 + 0x1c))(param_1);
        param_1[0x11] = 0;
        iVar1 = param_1[0x12];
        param_1[0x12] = iVar1 + 1;
        if (iVar1 + 1 == 0) {
          param_1[0x13] = param_1[0x13] + 1;
        }
      }
    } while (param_3 != 0);
    return;
  }
  return;
}

