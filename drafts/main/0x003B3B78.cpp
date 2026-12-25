//! 0x003B3B78 sub_main_003B3B78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168DCC(int param_1);
extern "C" void sub_main_00168E3C(int param_1);
extern "C" int sub_main_00176E84(int param_1,int param_2);
#include "RemovedCall.h"
extern "C" void sub_main_003B3B78(u8 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (0xFF <= param_2) {
    param_2 = 0xff;
sub_removed(255);
  }
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  sub_main_00168E3C(iVar1);
  iVar2 = sub_main_00176E84(iVar1,1);
  *(char *)(iVar2 + 0x37) = (char)param_2;
  sub_main_00168DCC(iVar1);
  return;
}

