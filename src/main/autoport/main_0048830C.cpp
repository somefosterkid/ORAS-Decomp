//@flags: fpreg
//! 0x0048830C sub_main_0048830C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0048830C sub_main_0048830C
extern "C" void sub_main_0048830C(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[0x59]) {
    do {
      iVar1 = 0;
      do {
        (**(code **)(*(u8 **)param_1 + 0x50))
                  (param_1,iVar2,iVar1,param_1 + iVar2 * 0x18 + iVar1 * 4 + 0xb1a);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x59]);
  }
  param_1[0xeb4] = 0;
  return;
}

