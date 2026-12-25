//@flags: O2
//! 0x0053F890 sub_main_0053F890
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA924[];
extern "C" void sub_main_0053F890(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = ((int)data_005DA924);
  iVar1 = param_1[1];
  iVar4 = param_1[3];
  if (iVar1 != iVar4) {
    do {
      iVar2 = *(int *)(iVar1 + 0xc);
      iVar3 = *(int *)(iVar1 + 0x10);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xc) = iVar2;
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x10) = iVar3;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (param_1[1] == iVar1) {
        param_1[1] = iVar2;
      }
      if (param_1[2] == iVar1) {
        param_1[2] = iVar3;
      }
      param_1[4] = param_1[4] + -1;
      iVar1 = iVar2;
    } while (iVar2 != iVar4);
    return;
  }
  return;
}

