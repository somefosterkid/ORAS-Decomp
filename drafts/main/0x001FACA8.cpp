//! 0x001FACA8 sub_main_001FACA8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_001FB700(undefined4 *param_1);
extern "C" void sub_main_001FACA8(int *param_1)
{
  int iVar1;
  int iStack_10;
  
  iStack_10 = 0;
  iVar1 = sub_main_001FB700((undefined4 *)(&iStack_10));
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1faadc);
  }
  if (*param_1 != 0) {
    armintr_svc35();
    *param_1 = 0;
  }
  *param_1 = iStack_10;
  return;
}

