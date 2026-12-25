//! 0x00500E20 sub_main_00500E20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_00100000();
extern "C" void sub_main_0054D1F8();
extern u8 data_005DCA5C[];
extern u8 data_0062B08C[];
extern u32 data_0050106C;
extern int data_0062C260;
//! 0x00500E20 sub_main_00500E20
extern "C" void sub_main_00500E20(void)
{
  int iVar1;
  int iVar2;
  
  data_0050106C = 0xbf0000;
  sub_main_0010018C(((int)data_005DCA5C),((int)data_0062B08C),4,0x18);
  int* p_data_0062C26050 = &data_0062C260;
  iVar1 = ((int)&sub_main_00100000);
  *(int *)(((int)&sub_main_0054D1F8) + 4) = ((int)&sub_main_00100000);
  *(int *)(iVar2 + 0xc) = iVar1 + -1;
  *(undefined4 *)(iVar2 + 0x14) = data_0062C260;
  return;
}

