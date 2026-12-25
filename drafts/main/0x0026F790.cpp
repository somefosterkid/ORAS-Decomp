//! 0x0026F790 sub_main_0026F790
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00669AD0[];
extern u8 data_005D7A50[];
extern u8 data_005D7A50[];
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_0026F790(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int)data_005D7A50);
  *param_1 = ((int)data_005D7A50);
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(iVar1 + 8) + iVar2) = 0;
  }
  *param_1 = ((int)data_00669AD0);
  param_1[1] = 0;
  return;
}

