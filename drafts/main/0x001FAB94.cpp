//! 0x001FAB94 sub_main_001FAB94
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_001FB5F8(undefined4 *param_1);
extern "C" void sub_main_001FAB94(int *param_1)
{
  int iVar1;
  int iStack_10;
  
  iStack_10 = 0;
  iVar1 = sub_main_001FB5F8((undefined4 *)(&iStack_10));
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1fa9c8);
  }
  if (*param_1 != 0) {
    armintr_svc35();
    *param_1 = 0;
  }
  *param_1 = iStack_10;
  return;
}

