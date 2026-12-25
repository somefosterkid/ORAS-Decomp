//! 0x0022C668 sub_main_0022C668
// fuzzy twin of 0x0022C6CC sub_main_0022C6CC (tools/g6/fuzzytwin.py, similarity 0.933)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D60B8[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00171F48(...);
extern "C" int sub_main_00205C3C(...);
extern "C" int sub_main_0024FF08(...);
extern "C" int sub_main_0056E45C(...);
extern u8 data_00669ABC[];
extern int data_0022C538;
extern "C" void sub_main_0022C668(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)0xE3500000);
  *param_1 = ((int)data_00669ABC);
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar2 + 8) + iVar1 * 4) = 0;
  }
  sub_main_00160F18(param_1[0x47]);
  iVar2 = sub_main_0024FF08(param_1 + 0x3c);
  iVar2 = sub_main_00205C3C(iVar2 + -0x60);
  iVar2 = sub_main_0056E45C(iVar2 + -0x28);
  *(undefined4 *)(iVar2 + -0x68) = ((int)0xE5911004);
  *(undefined4 *)(iVar2 + -100) = 0;
  return;
}