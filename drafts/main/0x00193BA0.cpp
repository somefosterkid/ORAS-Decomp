//! 0x00193BA0 sub_main_00193BA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003024B4(...);
extern int data_00193BE0;
extern int data_00193BE4;
extern "C" undefined * sub_main_00193BA0(undefined4 param_1,char *param_2)
{
  int iVar1;
  
  if (((param_2 != (char *)0x0) && (*param_2 != '\0')) &&
     (iVar1 = sub_main_003024B4(data_00193BE0 + 0x193c44), iVar1 != 0)) {
    return (undefined *)0x0;
  }
  return &data_00193BE0 + data_00193BE4;
}

