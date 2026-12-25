//! 0x0042B518 sub_main_0042B518
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(void);
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_002B0ACC(int);
extern int data_005DFD84;
extern int data_00617970;
extern int data_0042B580;
extern int data_0042B584;
extern u8 data_005D672C[];
extern u8 data_005D6B90[];
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_00237944(...);
extern "C" ushort sub_main_0024127C(...);
extern "C" undefined4 * sub_main_0042B518(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = data_00617970;
  *param_1 = data_005DFD84;
  if (*(int *)(iVar1 + 0x5c) != 0) {
    sub_main_00139DA4();
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  iVar2 = param_1[0x40c];
  for (iVar1 = param_1[0x40b]; iVar1 != iVar2; iVar1 = iVar1 + 0x14) {
    sub_main_002B0ACC(iVar1 + 8);
  }
  sub_main_00160F18(*(int *)(iVar1 + -0xc));
  return param_1;
}

