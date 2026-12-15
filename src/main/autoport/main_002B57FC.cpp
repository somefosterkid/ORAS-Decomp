//! 0x002B59E8 sub_main_002B59E8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002B7778(...);
extern "C" int sub_main_002B7EA4(...);
extern "C" undefined4 sub_main_002B59E8(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  ushort sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = sub_main_002B7778(param_2,param_3);
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = sub_main_002B7EA4(param_3);
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      sVar1 = *(short *)(iVar2 + iVar4 * 2 + 2);
      if (sVar1 == 0) {
        return 0;
      }
      iVar3 = sub_main_002B7778(param_2,sVar1,sVar1);
      if (iVar3 == 0) {
        return 2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
  }
  return 0;
}

